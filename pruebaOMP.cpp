// pruebaOMP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <omp.h>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int N = 1000;
    int A[N], B[N], R[N];

    // Pedimos la cantidad de hilos
    int nHilos;
    cout << "Cuantos hilos quieres trabajar: ";
    cin >> nHilos;

#ifdef _OPENMP
    omp_set_num_threads(nHilos);
#endif

    // Llenamos A y B con valores aleatorios
    srand((unsigned)time(NULL));
    for (int i = 0; i < N; i++)
    {
        A[i] = rand() % 100;
        B[i] = rand() % 100;
    }

    // FOR paralelo: cada hilo suma una parte del arreglo
#pragma omp parallel for
    for (int i = 0; i < N; i++)
    {
        R[i] = A[i] + B[i];
    }

    // Imprimimos solo una parte para comprobar (primeros 10)
    cout << "\nPrimeros 10 elementos:\n";
    cout << "i\tA\tB\tR\n";
    for (int i = 0; i < 10; i++)
    {
        cout << i << "\t" << A[i] << "\t" << B[i] << "\t" << R[i] << "\n";
    }

    return 0;
}




// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
