#include <iostream>
using namespace std;

int iloczyn(int x, int y) {

    int licz_k = 0;
    int licz_z = 0;
    if (y == 1)
        return x;

    int k = y / 2;
    int z = iloczyn(x, k);

    if (y % 2 == 0) {
        int wynik = z + z;
        cout << "x=" << x << " y=" << y
            << "  k=" << k << "  z=" << z
            << "  wynik=" << wynik << endl;
        return wynik;
    }
    else {
        int wynik = x + z + z;
        cout << "x=" << x << " y=" << y
            << "  k=" << k << "  z=" << z
            << "  wynik=" << wynik << endl;
        return wynik;
    }
}

int iloczyn_iter(int x, int y) {
    int wynik = 0;

    while (y > 0) {
        if (y % 2 == 1)          // jeśli y nieparzyste
            wynik += x;

        x = x + x;
        y = y / 2;
    }

    return wynik;
}

int main() {
    int a, b;
    cin >> a >> b;
    cout << iloczyn(a, b) << endl;
    cout << iloczyn_iter(a, b) << endl;
}
