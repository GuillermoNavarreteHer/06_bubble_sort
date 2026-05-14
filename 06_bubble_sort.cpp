// ============================================================
// Práctica 06 - Ordenamiento Burbuja (Bubble Sort)
// Tema: Algoritmos de ordenamiento
// ============================================================
#include <iostream>
using namespace std;

// Función para imprimir el arreglo
void imprimirArreglo(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << ", ";
    }
    cout << endl;
}

// Ordenamiento burbuja
void bubbleSort(int arr[], int n) {
    int pasadas = 0;
    for (int i = 0; i < n - 1; i++) {
        bool huboIntercambio = false;

        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Intercambio
                int temp  = arr[j];
                arr[j]    = arr[j + 1];
                arr[j + 1] = temp;
                huboIntercambio = true;
            }
        }

        pasadas++;
        cout << "Pasada " << pasadas << ": ";
        imprimirArreglo(arr, n);

        // Optimización: si no hubo intercambios, ya está ordenado
        if (!huboIntercambio) break;
    }
}

int main() {
    int n;

    cout << "=== ORDENAMIENTO BURBUJA ===" << endl;
    cout << "¿Cuántos números? ";
    cin >> n;

    int arr[100];
    for (int i = 0; i < n; i++) {
        cout << "Número [" << i + 1 << "]: ";
        cin >> arr[i];
    }

    cout << "\nArreglo original: ";
    imprimirArreglo(arr, n);
    cout << "\nProceso de ordenamiento:" << endl;

    bubbleSort(arr, n);

    cout << "\nArreglo ordenado: ";
    imprimirArreglo(arr, n);

    return 0;
}
