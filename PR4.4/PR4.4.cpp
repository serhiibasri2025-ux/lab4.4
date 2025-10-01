#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double R, xp, xk, dx, x, y;

    cout << "R = "; cin >> R;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "----------------------------------------------" << endl;
    cout << "|" << setw(10) << "x" << " |"
        << setw(15) << "y" << " |" << endl;
    cout << "----------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -8) {
            y = -2;   
        }
        else if (x > -8 && x <= -R) {
            y = (2.0 / (8 - R)) * (x + 8) - 2;  
        }
        else if (x > -R && x <= R) {
            y = -sqrt(R * R - x * x);   
        }
        else if (x > R && x <= 5) {
            y = (2.0 / (5 - R)) * (x - R);   
        }
        else {
            y = 3;   
        }

        cout << "|" << setw(10) << setprecision(2) << x
            << " |" << setw(15) << setprecision(4) << y << " |" << endl;

        x += dx;
    }

    cout << "----------------------------------------------" << endl;

    return 0;
}

