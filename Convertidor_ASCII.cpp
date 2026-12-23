#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
    bool continuar = true;

    while (continuar) {
        int mE, vN1;
        char vC;

        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        SetConsoleTextAttribute(hConsole, 2);
        cout << "                                               Seleccione una opcion:\n" << endl;
        SetConsoleTextAttribute(hConsole, 1);
        cout << "1. Convertir caracter a su equivalente numerico en ASCII." << endl;
        cout << "2. Convertir numero en ASCII a su caracter equivalente." << endl;
        SetConsoleTextAttribute(hConsole, 4);
        cin >> mE;
        system("cls"); //Para limpiar la pantalla

        if (mE == 1) {
            SetConsoleTextAttribute(hConsole, 7);
            cout << "Ingrese un caracter: ";
            cin >> vC;
            vN1 = (int)vC; // Convertir el carácter a su equivalente numérico en ASCII
            cout << "El numero en ASCII equivalente es: " << vN1 << endl;
        }
        else if (mE == 2) {
            SetConsoleTextAttribute(hConsole, 7);
            cout << "Ingrese un numero en ASCII: ";
            cin >> vN1;
            vC = (char)vN1; // Convertir el número en ASCII a su equivalente carácter
            cout << "El caracter equivalente es: " << vC << endl;
        }
        else {
            SetConsoleTextAttribute(hConsole, 2);
            cout << "Intente de nuevo." << endl;
        }

        // Esperar a que el usuario presione Enter para continuar
        cout << "\nPresione Enter para continuar...";
        getchar(); // Esperar a que el usuario presione una tecla

        // Preguntar al usuario si desea continuar ejecutando el programa
        cout << "\nPresione s para volver al menu. (s/n): ";
        char respuesta;
        cin >> respuesta;
        if (respuesta != 's' && respuesta != 'S') {
            continuar = false; // Establecer continuar en false para salir del ciclo
        }
        system("cls"); // Para limpiar la pantalla antes del siguiente ciclo
    }

    return 0;
}
