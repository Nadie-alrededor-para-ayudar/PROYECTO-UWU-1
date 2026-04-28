#include <iostream>
using namespace std;

#define TAM 10

int main() {
    int arreglo[TAM];
    int i;
    int contadorPrimos;
    int num;
    int esPrimo;
    int j;
    int numero;
    int contador;

    // Cargar el arreglo usando una estructura repetitiva
    cout << "Ingrese 10 elementos para el arreglo:" << endl;
    for(i = 0; i < TAM; i++) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> arreglo[i];
    }

    // Mostrar los elementos del arreglo
    cout << "Elementos del arreglo: ";
    for(i = 0; i < TAM; i++) {
        cout << arreglo[i] << " ";
    }
    cout << endl;

    // Calcular la cantidad de números primos
    contadorPrimos = 0;
    for(i = 0; i < TAM; i++) {
        num = arreglo[i];
        esPrimo = 1;
        if(num <= 1) esPrimo = 0;
        else {
            for(j = 2; j * j <= num; j++) {
                if(num % j == 0) {
                    esPrimo = 0;
                }
            }
        }
        if(esPrimo == 1) contadorPrimos++;
    }
    cout << "Cantidad de números primos: " << contadorPrimos << endl;

    // Mostrar los elementos en sentido inverso
    cout << "Elementos del arreglo en sentido inverso: ";
    for(i = TAM - 1; i >= 0; i--) {
        cout << arreglo[i] << " ";
    }
    cout << endl;

    // Ingresar un entero y contar ocurrencias
    cout << "Ingrese un entero para buscar en el arreglo: ";
    cin >> numero;
    contador = 0;
    for(i = 0; i < TAM; i++) {
        if(arreglo[i] == numero) {
            contador++;
        }
    }
    cout << "El número " << numero << " aparece " << contador << " veces en el arreglo." << endl;

    return 0;
}