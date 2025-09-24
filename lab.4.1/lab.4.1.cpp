// lab.4.1.cpp
// Панасюк Софія Дмитрівна
// Лабораторна робота № 4.1
// Цикли
// Варіант 0.18
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int k;
    double S;
    const int N = 15; // Upper limit of the sum is fixed at 15

    cout << "Enter the starting value 'k': ";
    cin >> k;

    // --- Using a while loop ---
    S = 0;
    int i = k;
    while (i <= N)
    {
        S += cos(1.0 * i) / (1.0 + pow(sin(1.0 * i), 2));
        i++;
    }
    cout << "Sum using while loop: " << S << endl;

    // --- Using a do-while loop ---
    S = 0;
    i = k;
    if (k <= N) { // Check to ensure the loop runs at least once
        do {
            S += cos(1.0 * i) / (1.0 + pow(sin(1.0 * i), 2));
            i++;
        } while (i <= N);
    }
    cout << "Sum using do-while loop: " << S << endl;

    // --- Using a for loop (ascending) ---
    S = 0;
    for (i = k; i <= N; i++)
    {
        S += cos(1.0 * i) / (1.0 + pow(sin(1.0 * i), 2));
    }
    cout << "Sum using for loop (ascending): " << S << endl;

    // --- Using a for loop (descending) ---
    S = 0;
    for (i = N; i >= k; i--)
    {
        S += cos(1.0 * i) / (1.0 + pow(sin(1.0 * i), 2));
    }
    cout << "Sum using for loop (descending): " << S << endl;

    return 0;
}