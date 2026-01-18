#include <iostream>
using namespace std;

void fillMatrix(double M[][10], int n, int seed) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            M[i][j] = (i * n + j + seed) * 0.4 - 5;
        }
    }
}

void printMatrix(double M[][10], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << M[i][j] << "\t";
        }
        cout << endl;
    }
}

double matrixNorm(double M[][10], int n) {
    double maxVal = M[0][0];
    if (maxVal < 0) maxVal = -maxVal;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            double val = M[i][j];
            if (val < 0) val = -val;
            if (val > maxVal) {
                maxVal = val;
            }
        }
    }
    return maxVal;
}

int minMatrix(double norms[], int count) {
    int index = 0;
    for (int i = 1; i < count; i++) {
        if (norms[i] < norms[index]) {
            index = i;
        }
    }
    return index;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "Введите порядок матриц n (2 < n < 10): ";
    cin >> n;

    double A[10][10], B[10][10], C[10][10];
    double norms[3];

    fillMatrix(A, n, 1);
    fillMatrix(B, n, 7);
    fillMatrix(C, n, 13);

    cout << "\nМатрица A:\n";
    printMatrix(A, n);
    cout << "\nМатрица B:\n";
    printMatrix(B, n);
    cout << "\nМатрица C:\n";
    printMatrix(C, n);

    norms[0] = matrixNorm(A, n);
    norms[1] = matrixNorm(B, n);
    norms[2] = matrixNorm(C, n);

    cout << "\nНорма A = " << norms[0];
    cout << "\nНорма B = " << norms[1];
    cout << "\nНорма C = " << norms[2] << endl;

    int minIndex = minMatrix(norms, 3);

    cout << "\nМатрица с наименьшей нормой:\n";
    if (minIndex == 0) printMatrix(A, n);
    else if (minIndex == 1) printMatrix(B, n);
    else printMatrix(C, n);

    return 0;
}