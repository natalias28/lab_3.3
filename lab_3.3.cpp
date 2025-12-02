// Lab_03_3.cpp
// Сиглова Наталія
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 23

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x;
    double y;
    double R;
    double p = atan(1.0) * 4;
    cout << "x = "; cin >> x;
    cout << "R = "; cin >> R;
    //  розгалуження в повній формі

    if (x <= -7 - R)
        y = R;
    else
        if (x > -7 - R && x <= -7 + R)
            y = -sqrt(pow(R, 2) - pow(x + 7, 2));
        else
            if (x > -7 + R && x <= -4)
                y = R;
            else
                if (x > -4 && x <= 0)
                    y = -(x - R) / 4;
                else
                    if (x > 0 && x <= p) {
                        y = sin(x);
                    }
                    else
                        y = tan((45 * p) / 180) * x - p;
    cout << endl;
    cout << "y = " << y << endl;

    cin.get();
    return 0;
}
