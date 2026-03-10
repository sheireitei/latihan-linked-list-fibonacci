#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {

    int n;

    cout << "Masukkan jumlah Fibonacci: ";
    cin >> n;

    if (n <= 0) {
        cout << "Input harus lebih dari 0" << endl;
        return 0;
    }

    cout << "Deret Fibonacci: ";

    for (int i = 0; i < n; i++) {
        cout << fibonacci(i) << " ";
    }

    cout << endl;

    return 0;
}