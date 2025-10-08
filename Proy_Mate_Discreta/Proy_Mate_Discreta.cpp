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

//=================================Factorial
void Factorial() {
    for (int fact = 1; fact <= 10; fact++) {
        cout << "Esto es intento de factorial: " << fact << endl;
    }
}
//=================================Factorial

//=================================MenuCombinaciones
void MenuCombinaciones() {
    system("cls");
    cout << "\n\tEste es el Menu de Combinaciones\n";
}
//=================================MenuCombinaciones

//=================================MenuPermutaciones
void MenuPermutaciones() {
    system("cls");
    cout << "\n\tEste es el Menu de Permutaciones\n";
    Factorial();
}
//=================================MenuPermutaciones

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