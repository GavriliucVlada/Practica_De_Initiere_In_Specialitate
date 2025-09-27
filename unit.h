#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <algorithm>


using namespace std;

struct Jucarie {
    string denumire;
    float pret;
    int cantitate;
    string categorie;
    string ID_producator;
};

struct Producator {
    string ID_producator;
    string denumire;
    string tara;
};

void afisareInformatiiJucarii() {
    ifstream fisierJucarii("Toys.txt");
    string linie;

    while (getline(fisierJucarii, linie)) {
        cout << linie << endl;
    }

    fisierJucarii.close();
}

void afisareInformatiiProducatori() {
    ifstream fisierProducatori("Manufacturer.txt");
    string linie;

    while (getline(fisierProducatori, linie)) {
        cout << linie << endl;
    }

    fisierProducatori.close();
}

void inregistrareJucarieNoua() {
    ofstream fisierJucarii("Toys.txt", ios::app);

    Jucarie jucarie;
    cout << "Denumire jucarie: ";
    getline(cin, jucarie.denumire);
    cout << "Pret: ";
    cin >> jucarie.pret;
    cout << "Cantitate: ";
    cin >> jucarie.cantitate;
    cin.ignore();
    cout << "Categorie: ";
    getline(cin, jucarie.categorie);
    cout << "ID producator: ";
    getline(cin, jucarie.ID_producator);

    fisierJucarii << jucarie.denumire << " " << jucarie.pret << " " << jucarie.cantitate << " " << jucarie.categorie << " " << jucarie.ID_producator << endl;

    fisierJucarii.close();
}

void inregistrareProducatorNou() {
    ofstream fisierProducatori("Manufacturer.txt", ios::app);

    Producator producator;
    cout << "ID producator: ";
    getline(cin, producator.ID_producator);
    cout << "Denumire producator: ";
    getline(cin, producator.denumire);
    cout << "Tara: ";
    getline(cin, producator.tara);

    fisierProducatori << producator.ID_producator << " " << producator.denumire << " " << producator.tara << endl;

    fisierProducatori.close();
}

void excludereInformatiiJucarie() {
    string denumireJucarie;
    cout << "Introduceti denumirea jucariei de exclus: ";
    getline(cin, denumireJucarie);

    ifstream fisierJucarii("Toys.txt");
    vector<string> liniiNoi;
    string linie;

    while (getline(fisierJucarii, linie)) {
        stringstream ss(linie);
        string denumire;
        ss >> denumire;
        if (denumire != denumireJucarie) {
            liniiNoi.push_back(linie);
        }
    }

    fisierJucarii.close();

    ofstream fisierNou("Toys.txt");
    for (const auto& linieNoua : liniiNoi) {
        fisierNou << linieNoua << endl;
    }

    fisierNou.close();

    cout << "Informatiile despre jucaria " << denumireJucarie << " au fost excluse." << endl;
}

   void excludereInformatiiProducator() {
    string denumireProducator;
    cout << "Introduceti denumirea producatorului de exclus: ";
    getline(cin, denumireProducator);

    ifstream fisierProducator("Manufacturer.txt");
    vector<string> liniiNoi;
    string linie;

    while (getline(fisierProducator, linie)) {
        stringstream ss(linie);
        string denumire;
        ss >> denumire;
        if (denumire != denumireProducator) {
            liniiNoi.push_back(linie);
        }
    }

    fisierProducator.close();

    ofstream fisierNou("Manufacturer.txt");
    for (const auto& linieNoua : liniiNoi) {
        fisierNou << linieNoua << endl;
    }

    fisierNou.close();

    cout << "Informatiile despre producatorul " << denumireProducator << " au fost excluse." << endl;
}



void actualizareDateJucarie() {
    string denumireJucarie;
    cout << "Introduceti denumirea jucariei de actualizat: ";
    getline(cin, denumireJucarie);

    ifstream fisierJucarii("Toys.txt");
    vector<string> liniiNoi;
    string linie;

    while (getline(fisierJucarii, linie)) {
        stringstream ss(linie);
        string denumire;
        ss >> denumire;
        if (denumire == denumireJucarie) {
            Jucarie jucarie;
            jucarie.denumire = denumire;
            ss >> jucarie.pret;
            ss >> jucarie.cantitate;
            ss >> jucarie.categorie;
            ss >> jucarie.ID_producator;

            cout << "Ce doriti sa modificati pentru jucaria " << denumireJucarie << "?" << endl;
            cout << "1. Pret" << endl;
            cout << "2. Cantitate" << endl;
            cout << "3. Categorie" << endl;
            cout << "4. ID producator" << endl;
            cout << "0. Anulare" << endl;

            int optiune;
            cout << "Optiune: ";
            cin >> optiune;
            cin.ignore();

            switch (optiune) {
                case 1: {
                    cout << "Pret nou: ";
                    cin >> jucarie.pret;
                    break;
                }
                case 2: {
                    cout << "Cantitate noua: ";
                    cin >> jucarie.cantitate;
                    break;
                }
                case 3: {
                    cout << "Categorie noua: ";
                    getline(cin, jucarie.categorie);
                    break;
                }
                case 4: {
                    cout << "ID producator nou: ";
                    getline(cin, jucarie.ID_producator);
                    break;
                }
                case 0: {
                    cout << "Actualizarea jucariei " << denumireJucarie << " a fost anulata." << endl;
                    return;
                }
                default: {
                    cout << "Optiune invalida!" << endl;
                    return;
                }
            }

            stringstream ssNou;
            ssNou << jucarie.denumire << " " << jucarie.pret << " " << jucarie.cantitate << " " << jucarie.categorie << " " << jucarie.ID_producator;
            liniiNoi.push_back(ssNou.str());
        } else {
            liniiNoi.push_back(linie);
        }
    }

    fisierJucarii.close();

    ofstream fisierNou("Toys.txt");
    for (const auto& linieNoua : liniiNoi) {
        fisierNou << linieNoua << endl;
    }

    fisierNou.close();

    cout << "Informatiile despre jucaria " << denumireJucarie << " au fost actualizate." << endl;
}

void actualizareDateProducator() {
    string denumireProducator;
    cout << "Introduceti denumirea producatorului de actualizat: ";
    getline(cin, denumireProducator);

    ifstream fisierProducatori("Manufacturer.txt");
    if (!fisierProducatori.is_open()) {
        cout << "Eroare la deschiderea fisierului Manufacturer.txt." << endl;
        return;
    }

    vector<string> liniiNoi;
    string linie;
    Producator producator;
    bool gasit = false;

    while (getline(fisierProducatori, linie)) {
        stringstream ss(linie);
        ss >> producator.ID_producator;
        ss >> producator.denumire;
        ss >> producator.tara;

        if (producator.denumire == denumireProducator) {
            gasit = true;

            cout << "Ce doriti sa modificati pentru producatorul " << denumireProducator << "?" << endl;
            cout << "1. ID" << endl;
            cout << "2. Tara" << endl;

            int optiune;
            cout << "Optiune: ";
            cin >> optiune;
            cin.ignore();

            switch (optiune) {
                case 1: {
                    cout << "ID: ";
                    cin >> producator.ID_producator;
                    break;
                }
                case 2: {
                    cout << "Tara: ";
                    getline(cin, producator.tara);
                    break;
                }
                default: {
                    cout << "Optiune invalida." << endl;
                    return;
                }
            }
        }

        stringstream ssNou;
        ssNou << producator.ID_producator << " " << producator.denumire << " " << producator.tara;
        liniiNoi.push_back(ssNou.str());
    }

    fisierProducatori.close();

    if (!gasit) {
        cout << "Producatorul " << denumireProducator << " nu a fost gasit." << endl;
        return;
    }

    ofstream fisierNou("Manufacturer.txt");
    if (!fisierNou.is_open()) {
        cout << "Eroare la deschiderea fisierului Manufacturer.txt pentru scriere." << endl;
        return;
    }

    for (const auto& linieNoua : liniiNoi) {
        fisierNou << linieNoua << endl;
    }

    fisierNou.close();

    cout << "Informatiile despre producatorul " << denumireProducator << " au fost actualizate." << endl;
}


void creareFisierTotal() {
    ifstream fisierJucarii("Toys.txt");
    ifstream fisierProducatori("Manufacturer.txt");
    ofstream fisierTotal("Total.txt");

    vector<Jucarie> jucarii;
    vector<Producator> producatori;

    string linie;

    while (getline(fisierJucarii, linie)) {
        stringstream ss(linie);
        Jucarie jucarie;
        ss >> jucarie.denumire >> jucarie.pret >> jucarie.cantitate >> jucarie.categorie >> jucarie.ID_producator;
        jucarii.push_back(jucarie);
    }

    while (getline(fisierProducatori, linie)) {
        stringstream ss(linie);
        Producator producator;
        ss >> producator.ID_producator >> producator.denumire >> producator.tara;
        producatori.push_back(producator);
    }

    for (const Producator& producator : producatori) {
        int cantitateTotala = 0;

        for (const Jucarie& jucarie : jucarii) {
            if (jucarie.ID_producator == producator.ID_producator) {
                cantitateTotala += jucarie.cantitate;
            }
        }

        fisierTotal << producator.denumire << " " << cantitateTotala << endl;
    }

    fisierJucarii.close();
    fisierProducatori.close();
    fisierTotal.close();

    // Read and display the contents of Total.txt
    ifstream fisierTotalCitire("Total.txt");

    while (getline(fisierTotalCitire, linie)) {
        cout << linie << endl;
    }

    fisierTotalCitire.close();
}

void afisareJucariiBebelusiAlfabetic() {
    ifstream fisierJucarii("Toys.txt");
    string linie;
    vector<Jucarie> jucariiBebelusi;

    while (getline(fisierJucarii, linie)) {
        stringstream ss(linie);
        Jucarie jucarie;
        ss >> jucarie.denumire >> jucarie.pret >> jucarie.cantitate >> jucarie.categorie >> jucarie.ID_producator;

        if (jucarie.categorie == "pentru_bebelusi") {
            jucariiBebelusi.push_back(jucarie);
        }
    }

    sort(jucariiBebelusi.begin(), jucariiBebelusi.end(), [](const Jucarie& j1, const Jucarie& j2) {
        return j1.denumire < j2.denumire;
    });

    for (const auto& jucarie : jucariiBebelusi) {
        cout << jucarie.denumire << " " << jucarie.pret << " " << jucarie.cantitate << " " << jucarie.categorie << " " << jucarie.ID_producator << endl;
    }

    fisierJucarii.close();
}

void afisareMinMaxPretJucarii() {
    ifstream fisierJucarii("Toys.txt");
    string linie;
    float pretMinim = numeric_limits<float>::max();
    float pretMaxim = numeric_limits<float>::lowest();

    while (getline(fisierJucarii, linie)) {
        stringstream ss(linie);
        Jucarie jucarie;
        ss >> jucarie.denumire >> jucarie.pret >> jucarie.cantitate >> jucarie.categorie >> jucarie.ID_producator;

        if (jucarie.pret < pretMinim) {
            pretMinim = jucarie.pret;
        }

        if (jucarie.pret > pretMaxim) {
            pretMaxim = jucarie.pret;
        }
    }

    if (pretMinim != numeric_limits<float>::max()) {
        cout << "Pretul celei mai ieftine jucarii: " << pretMinim << endl;
    } else {
        cout << "Nu exista jucarii inregistrate." << endl;
    }

    if (pretMaxim != numeric_limits<float>::lowest()) {
        cout << "Pretul celei mai scumpe jucarii: " << pretMaxim << endl;
    } else {
        cout << "Nu exista jucarii inregistrate." << endl;
    }

    fisierJucarii.close();
}

int calculPretMediuCategorie(const vector<Jucarie>& jucarii, const string& categorie) {
    float sumaPreturilor = 0;
    int numarJucarii = 0;

    for (const Jucarie& jucarie : jucarii) {
        if (jucarie.categorie == categorie) {
            sumaPreturilor += jucarie.pret;
            numarJucarii++;
        }
    }

    if (numarJucarii > 0) {
        return sumaPreturilor / numarJucarii;
    } else {
        return 0;
    }
}

void afisarePretMediuCategorie() {
    ifstream fisierJucarii("Toys.txt");
    string linie;
    vector<Jucarie> jucarii;

    while (getline(fisierJucarii, linie)) {
        stringstream ss(linie);
        Jucarie jucarie;
        ss >> jucarie.denumire >> jucarie.pret >> jucarie.cantitate >> jucarie.categorie >> jucarie.ID_producator;
        jucarii.push_back(jucarie);
    }

    fisierJucarii.close();

    cout << "Categorie: ";
    string categorie;
    getline(cin, categorie);

    float pretMediu = calculPretMediuCategorie(jucarii, categorie);
    if (pretMediu > 0) {
        cout << "Pretul mediu al jucariilor din categoria \"" << categorie << "\": " << pretMediu << endl;
    } else {
        cout << "Nu exista jucarii inregistrate pentru categoria \"" << categorie << "\"." << endl;
    }
}
