#include <iostream>
using namespace std;

double calculateArea(double side)
{
    return side * side;
}

double calculateArea(double length, double width)
{
    return length * width;
}

int main()
{
    double s, l, w;

    cout << "Enter side of square: ";
    cin >> s;

    cout << "Enter length and width: ";
    cin >> l >> w;

    double squareArea = calculateArea(s);
    double rectangleArea = calculateArea(l, w);

    cout << "Area of Square: " << squareArea << endl;
    cout << "Area of Rectangle: " << rectangleArea << endl;

    return 0;
}
