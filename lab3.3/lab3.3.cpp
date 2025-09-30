// Lab_03_3.cpp 
// Дацьків Оксана 
// Лабораторна робота № 3.3 
// Розгалуження, задане графіком функції. 
// Варіант 6 

#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double x;  // вхідний аргумент 
    double R;  // вхідний параметр 
    double y;  // результат обчислення виразу 

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    // розгалуження в повній формі 
    if (x <= -5)
        y = -3;
    else
       if (x <= -R)
            y = 3 / (5 - R) * (x + R); 
        else
            if (x < R)
                y = sqrt(R * R - x * x);
            else
                if (x <= 8)
                    y = R/(8 - R) * (x - R);
                else
                    y = R;

    cout << endl;
    cout << "y = " << y << endl;

    cin.get();
    return 0;
}