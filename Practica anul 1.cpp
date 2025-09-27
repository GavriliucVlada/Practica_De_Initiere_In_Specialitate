#include <iostream>
#include "unit.h"

using namespace std;

int main()
{
    int optiune;

    do {
        cout << "-------------------------------------------------------------------" << endl;
        cout << "1. Afisare informatii jucarii" << endl;
        cout << "2. Afisare informatii producatori" << endl;
        cout << "3. Inregistrare jucarie noua" << endl;
        cout << "4. Inregistrare producator nou" << endl;
        cout << "5. Excludere informatii jucarie" << endl;
        cout << "6. Excludere informatii producator" << endl;
        cout << "7. Actualizare date jucarie" << endl;
        cout << "8. Actualizare date producator" << endl;
        cout << "9. Creare fisier Total.txt" << endl;
        cout << "10. Afisare jucarii pentru bebelusi" << endl;
        cout << "11. Afisare jucarie cea mai ieftina si cea mai scumpa" << endl;
        cout << "12. Afisare pret mediu jucarii dintr-o categorie" << endl;
        cout << "0. Iesire" << endl;
        cout << "--------------------------------------------------------------------" << endl;
        cout << "Optiune: ";
        cin >> optiune;
        cin.ignore();

        switch (optiune) {
        case 1: {
            afisareInformatiiJucarii();
            break;
        }
        case 2: {
            afisareInformatiiProducatori();
            break;
        }
        case 3: {
            inregistrareJucarieNoua();
            break;
        }
        case 4: {
            inregistrareProducatorNou();
            break;
        }
        case 5: {
            excludereInformatiiJucarie();
            break;
        }
        case 6: {
            excludereInformatiiProducator();
            break;
        }
        case 7: {
            actualizareDateJucarie();
            break;
        }
        case 8: {
            actualizareDateProducator();
            break;
        }
        case 9: {
            creareFisierTotal();
            break;
        }
        case 10: {
            afisareJucariiBebelusiAlfabetic();
            break;
        }
        case 11: {
            afisareMinMaxPretJucarii();
            break;
        }
        case 12: {
            afisarePretMediuCategorie();
            break;
        }
        case 0: {
            cout << "Programul se inchide." << endl;
            break;
        }
        default: {
            cout << "Optiune invalida!" << endl;
            break;
        }
        }
    } while (optiune != 0);

    return 0;
}
