
#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x*x*x - x - 2;
}

int main() {
    double a, b, m;
    int iterations = 0;
    double error = 0.0001;

    cout << "Enter initial values a and b: ";
    cin >> a >> b;

    if (f(a) * f(b) >= 0) {
        cout << "Bisection method cannot be applied.\n";
        return 0;
    }

    cout << "\nIterations\t a\t\t b\t\t m\t\t f(m)\n";

    do {
        m = (a + b) / 2;

        cout << iterations + 1 << "\t\t"
             << a << "\t"
             << b << "\t"
             << m << "\t"
             << f(m) << endl;

        if (f(a) * f(m) < 0)
            b = m;
        else
            a = m;

        iterations++;
    } while (fabs(f(m)) > error);

    cout << "\nRoot is approximately: " << m << endl;

    return 0;
}
