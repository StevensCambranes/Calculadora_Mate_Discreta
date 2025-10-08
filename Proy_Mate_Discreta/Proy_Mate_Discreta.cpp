// libreria
#include <iostream>

using namespace std;

//=================================Salida
void Salida() {
    system("color 02");
    cout << "\n\tGracias por usar este programa ;)\n\n";
    exit(0);
}
//=================================Salida

//=================================MenuCombinaciones
void MenuCombinaciones() {
    system("cls");
    int opc = 0; // iniciar variable en 0
    do {
        cout << "\t============================================================\t" << endl;
        cout << "\t|1) Combinaciones SIN repeticion                           |\t" << endl;
        cout << "\t|2) Combinaciones CON repeticion                           |\t" << endl;
        cout << "\t|3) Menu Principal                                         |\t" << endl;
        cout << "\t============================================================\t" << endl;
        cout << "\tIngrese la opcion que desee utilizar: "; cin >> opc;

        system("cls");

        switch (opc) {
        case 1: CombinacionesSinRepeticion(); break;
        case 2: CombinacionesConRepeticion();  break;
        case 3: MenuPrincipal(); break;
        default:cout << "\n\tIngresa un valor valido!\n\n"; break;
        }

    } while (opc != 3);
}
//=================================MenuCombinaciones

//=================================Combinaciones SIN repeticion
void CombinacionesSinRepeticion() {

}
//=================================Combinaciones SIN repeticion

//=================================Combinaciones CON repeticion
void CombinacionesConRepeticion() {

}
//=================================Combinaciones CON repeticion

//=================================MenuPermutaciones
void MenuPermutaciones() {
    system("cls");
    int opc = 0; // iniciar variable en 0
    do {
        cout << "\t============================================================\t" << endl;
        cout << "\t|1) Permutaciones SIN repeticion                           |\t" << endl;
        cout << "\t|2) Permutaciones CON repeticion                           |\t" << endl;
        cout << "\t|3) Menu Principal                                         |\t" << endl;
        cout << "\t============================================================\t" << endl;
        cout << "\tIngrese la opcion que desee utilizar: "; cin >> opc;

        system("cls");

        switch (opc) {
        case 1: CombinacionesSinRepeticion(); break;
        case 2: CombinacionesConRepeticion();  break;
        case 3: MenuPrincipal(); break;
        default:cout << "\n\tIngresa un valor valido!\n\n"; break;
        }

    } while (opc != 3);
}
//=================================MenuPermutaciones

//=================================Permutaciones SIN repeticion
void PermutacionesSinRepeticion() {

}
//=================================Permutaciones SIN repeticion

//=================================Permutaciones CON repeticion
void PermutacionesConRepeticion() {

}
//=================================Permutaciones CON repeticion

//=================================MenuPrincipal
void MenuPrincipal() {
    system("cls");
    int opc = 0; // iniciar variable en 0
    do {
        cout << "\t==================================================\t" << endl;
        cout << "\t|1) Permutaciones                                |\t" << endl;
        cout << "\t|2) Combinaciones                                |\t" << endl;
        cout << "\t|3) Cerrar Programa                              |\t" << endl;
        cout << "\t==================================================\t" << endl;
        cout << "\tIngrese la opcion que desee utilizar: "; cin >> opc;

        system("cls");

        switch (opc) {
        case 1: MenuPermutaciones(); break;
        case 2: MenuCombinaciones();  break;
        case 3: Salida(); break;
        default:cout << "\n\tIngresa un valor valido!\n\n"; break;
        }

    } while (opc != 3);
}
//=================================MenuPrincipal

//=================================main
int main()
{
    MenuPrincipal();
}
//=================================main