#include <iostream> 
#include <cmath> 
#include <iomanip>  

using namespace std;

double g(const double x);

int main()
{
    double zp, zk, p;
    int n;

    cout << "zp = "; cin >> zp;
    cout << "zk = "; cin >> zk;
    cout << "n  = "; cin >> n;

    double dz = (zk - zp) / n;
    double z = zp;

    cout << "\n================================\n";
    cout << "  Table of P(z) values   \n";
    cout << "================================\n";
    cout << setw(15) << "z" << " | " << setw(20) << "P(z)" << endl;
    cout << "----------------|-----------------------\n";

    // Додаємо похибку для гарантованого включення zk
    while (z <= zk + 0.000001)
    {
        p = g(2 * z) + pow(g(2 * z + pow(z, 2)), 2) + g(1.5);


        cout << setw(15) << fixed << setprecision(5) << z << " | "
            << setw(20) << fixed << setprecision(10) << p << endl;

        z += dz;
    }

    cout << "----------------|-----------------------\n";

    return 0;
}

double g(const double x)
{
    if (abs(x) >= 1)
        return (sin(x) / (cos(x + 2)));
    else
    {
        double S = 0;
        int n_sum = 0;
        double a = 1;
        S = a;

        double x_squared = x * x;
        do
        {
            n_sum++;
            double R = x_squared / n_sum;
            a *= R;
            S += a;
       
        } while (n_sum < 7);

        return S;
    }
}