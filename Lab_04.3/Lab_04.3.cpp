#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    double a, b, c;
    double X_start;
    double X_end;
    double dX;

    double x;
    double F;

    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "c = ";
    cin >> c;

    cout << "X_start = ";
    cin >> X_start;
    cout << "X_end = ";
    cin >> X_end;
    cout << "dX = ";
    cin >> dX;

    cout << endl;

    cout << "----------------------------" << endl;
    cout << "|     X     |      F     |" << endl;
    cout << "----------------------------" << endl;

    x = X_start;
    while (x <= X_end)
    {
        if (x < 0 && b != 0) {
            F = a * pow(x, 2) + b;
        }
        else
            if (x > 0 && b == 0) {
                F = (x - a) / (x - c);
            }
            else {
                F = x / c;
            }

        cout << "| " << setw(9) << x << " | ";
        cout << setw(10) << F << " |" << endl;

        x += dX;
    }

    cout << "----------------------------" << endl;

    return 0;
}