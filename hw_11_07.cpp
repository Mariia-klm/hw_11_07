#include <iostream>
using namespace std;


bool exists(int* arr, int size, int value) {
    for (int i = 0; i < size; i++)
        if (arr[i] == value)
            return true;
    return false;
}


int main() {
    
    system("chcp 1251>null");


    int M, N;
    cout << "Введіть розмір масиву A: ";
    cin >> M;
    cout << "Введіть розмір масиву B: ";
    cin >> N;

    int* A = new int[M];
    int* B = new int[N];

    cout << "Введіть елементи A:\n";
    for (int i = 0; i < M; i++) cin >> A[i];

    cout << "Введіть елементи B:\n";
    for (int i = 0; i < N; i++) cin >> B[i];

    int* C = new int[M + N];
    int sizeC = 0;

   /* Exercise 1*/

   /* for (int i = 0; i < M; i++) {
        if (!exists(B, N, A[i]) && !exists(C, sizeC, A[i])) {
            C[sizeC++] = A[i];
        }
    }

    cout << "Елементи A, яких немає в B: ";
    for (int i = 0; i < sizeC; i++)
        cout << C[i] << " ";
    cout << endl;*/
    
    /*Exercise 2*/

    /*for (int i = 0; i < M; i++) {
        if (!exists(B, N, A[i]) && !exists(C, sizeC, A[i]))
            C[sizeC++] = A[i];
    }

    for (int i = 0; i < N; i++) {
        if (!exists(A, M, B[i]) && !exists(C, sizeC, B[i]))
            C[sizeC++] = B[i];
    }

    cout << "Унікальні елементи (тільки для одного з масивів): ";
    for (int i = 0; i < sizeC; i++)
        cout << C[i] << " ";
    cout << endl;*/

    /*Exercise 3*/

    /*for (int i = 0; i < M; i++)
        if (!exists(C, sizeC, A[i]))
            C[sizeC++] = A[i];

    for (int i = 0; i < N; i++)
        if (!exists(C, sizeC, B[i]))
            C[sizeC++] = B[i];

    cout << "Об’єднання двох масивів (без повторень): ";
    for (int i = 0; i < sizeC; i++)
        cout << C[i] << " ";
    cout << endl;*/

    delete[] A;
    delete[] B;
    delete[] C;
    
    return 0;
}
