/******************************
* Линейные алгоритмы          *
* Вариант 1                   *
* Витвинова Альвина           *
******************************/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    const double g = 9.81;
    const double pi = acos(-1.0);

    double length;
    double alpha;
    double angle;
    double sinHalfAngle;

    double period1;
    double period2;
    double period3;

    cin >> length >> alpha;

    angle = alpha * pi / 180.0;

    period1 = 2 * pi * sqrt(length / g);

    period2 = 2 * pi * sqrt(
        length / g * (1 + angle * angle / 16)
    );

    sinHalfAngle = sin(angle / 2);

    period3 = 2 * pi * sqrt(
        length / g * (1 + 1.0 / 4 * sinHalfAngle * sinHalfAngle
            + 9.0 / 64 * sinHalfAngle * sinHalfAngle * sinHalfAngle * sinHalfAngle)
    );

    cout << fixed << setprecision(6);
    cout << period1 << endl;
    cout << period2 << endl;
    cout << period3 << endl;

    return 0;
}