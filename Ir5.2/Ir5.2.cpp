#include <iostream>
#include <vector>
#include <cmath>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "Введіть кількість елементів послідовності : ";
    cin >> n;

    if (n < 2) {
        cout << "Кількість елементів має бути не менше 2!" << endl;
        return 1;
    }

    vector<long long> sequence(n + 1);

    // Початкові умови
    sequence[0] = 1;  // a₀ = 1
    sequence[1] = 2;  // a₁ = 2

    // Обчислення наступних елементів
    for (int i = 2; i <= n; i++) {
        sequence[i] = pow(3 * sequence[i - 1] + 2 * sequence[i - 2], 2) + 1;
    }

    // Вивід результатів
    cout << "\nПерші " << n << " елементів послідовності:" << endl;
    for (int i = 0; i <= n; i++) {
        cout << "a" << i << " = " << sequence[i] << endl;
    }

    return 0;
}