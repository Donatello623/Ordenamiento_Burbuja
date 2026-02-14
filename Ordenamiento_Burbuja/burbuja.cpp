#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

// 🔹 Función burbuja
void burbuja(int a[], unsigned long n) {
    for (unsigned long i = 0; i < n - 1; i++) {
        for (unsigned long j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
            }
        }
    }
}

// 🔹 Mostrar arreglo
void mostrarArreglo(int a[], unsigned long n) {
    cout << "{ ";
    for (unsigned long i = 0; i < n; i++) {
        cout << a[i];
        if (i < n - 1)
            cout << ", ";
    }
    cout << " }" << endl;
}

int main() {

    srand(time(NULL));

    unsigned long n;

    cout << "Ingrese cantidad de elementos: ";
    cin >> n;

    // Crear arreglo dinámico
    int* arreglo = new int[n];

    // Llenar con números aleatorios (0 a 99)
    for (unsigned long i = 0; i < n; i++) {
        arreglo[i] = rand() % 100;
    }

    cout << "\nArreglo original:\n";
    mostrarArreglo(arreglo, n);

    // Medir tiempo
    clock_t inicio = clock();

    burbuja(arreglo, n);

    clock_t fin = clock();

    double tiempo = (double)(fin - inicio) / CLOCKS_PER_SEC;

    cout << "\nArreglo ordenado:\n";
    mostrarArreglo(arreglo, n);

    cout << fixed << setprecision(6);
    cout << "\nTiempo empleado: " << tiempo << " segundos\n";

    delete[] arreglo;

    return 0;
}