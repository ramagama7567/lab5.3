// Lab_05_3.cpp
// Ксенжик Сергій
// Лабораторна робота № 5.3
// Варіант 11

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double f(const double x);

int main()
{
    double tp, tk, t, z;
    int n;

    cout << "tp = "; cin >> tp;
    cout << "tk = "; cin >> tk;
    cout << "n = "; cin >> n;

    double dt = (tk - tp) / n;

    cout << fixed;
    cout << "-------------------------------" << endl;
    cout << "|" << setw(7) << "t"
        << " |" << setw(15) << "f(2t) + f^2(t^2+1)"
        << "  |" << endl;
    cout << "-------------------------------" << endl;

    t = tp;
    while (t <= tk + dt / 2)
    {
        z = f(2 * t) + pow(f(t * t + 1), 2);

        cout << "|" << setw(7) << setprecision(2) << t << "   |"
            << setw(15) << setprecision(6) << z << "   |" << endl;

        t += dt;
    }

    cout << "-------------------------------" << endl;
    return 0;
}

double f(const double x)
{
    if (fabs(x) >= 1)
    {
        return (sin(2 * x) + 1) / (sin(x) + pow(cos(x), 2));
    }
    else
    {
        double S = 0;
        double a = pow(x, 2) / 1.0;
        S = a;

        for (int n = 1; n <= 7; n++)
        {
            double R = (pow(x, 4) / ((2 * n) * (2 * n + 1)));
            a *= R;
            S += a;
        }

        return S;
    }
}
