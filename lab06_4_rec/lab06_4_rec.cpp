#include <iostream>
#include <iomanip>
#include <Windows.h>
using namespace std;


void fillArrayRec(double* a, int i, int n);          
void printArrayRec(double* a, int i, int n);         

double productPositiveRec(double* a, int i, int n);  // добуток додатних 
int indexMinRec(double* a, int i, int n, int min_i); // пошук мінімального 
double sumBeforeMinRec(double* a, int i, int min_i); // сума до мінімального

void sortGroupRec(double* a, int* idx, int i, int j_end); // сортування групи
void sortEvenOddRec(double* a, int n);              //  виклик двох груп

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "n = ";
    cin >> n;

    double* a = new double[n];

    cout << "Введіть " << n << " елементів:\n";
    fillArrayRec(a, 0, n);

    cout << "\nПочатковий масив:\n";
    printArrayRec(a, 0, n);

    double product = productPositiveRec(a, 0, n);
    int min_i = indexMinRec(a, 1, n, 0);
    double sumMin = sumBeforeMinRec(a, 0, min_i);

    cout << "\nДобуток додатних = " << product << endl;
    cout << "Сума елементів до мінімального = " << sumMin << endl;

    sortEvenOddRec(a, n);

    cout << "\nМодифікований масив:\n";
    printArrayRec(a, 0, n);

    delete[] a;
    return 0;
}


void fillArrayRec(double* a, int i, int n)
{
    if (i == n) return;
    cin >> a[i];
    fillArrayRec(a, i + 1, n);
}

void printArrayRec(double* a, int i, int n)
{
    if (i == n)
    {
        cout << endl;
        return;
    }
    cout << setw(8) << fixed << setprecision(2) << a[i];
    printArrayRec(a, i + 1, n);
}

double productPositiveRec(double* a, int i, int n)
{
    if (i == n) return 1;
    double rest = productPositiveRec(a, i + 1, n);

    if (a[i] > 0) return a[i] * rest;
    return rest;
}

int indexMinRec(double* a, int i, int n, int min_i)
{
    if (i == n) return min_i;

    if (a[i] < a[min_i])
        min_i = i;

    return indexMinRec(a, i + 1, n, min_i);
}

double sumBeforeMinRec(double* a, int i, int min_i)
{
    if (i == min_i) return 0;
    return a[i] + sumBeforeMinRec(a, i + 1, min_i);
}

void sortGroupRec(double* a, int* idx, int i, int j_end)
{
    if (i == j_end) return;

    for (int j = i + 1; j <= j_end; j++)
        if (a[idx[j]] < a[idx[i]])
            swap(a[idx[j]], a[idx[i]]);

    sortGroupRec(a, idx, i + 1, j_end);
}

void sortEvenOddRec(double* a, int n)
{
    int evenCount = (n + 1) / 2;
    int oddCount = n / 2;

    int* evenIdx = new int[evenCount];
    int* oddIdx = new int[oddCount];

    int e = 0, o = 0;
    for (int i = 0; i < n; i++)
        if (i % 2 == 0) evenIdx[e++] = i;
        else            oddIdx[o++] = i;

    sortGroupRec(a, evenIdx, 0, evenCount - 1);
    sortGroupRec(a, oddIdx, 0, oddCount - 1);

    delete[] evenIdx;
    delete[] oddIdx;
}
