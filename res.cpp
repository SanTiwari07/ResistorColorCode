#include <iostream>
using namespace std;
int colorToNumber(string color)
{
    if (color == "black")
        return 0;
    else if (color == "brown")
        return 1;
    else if (color == "red")
        return 2;
    else if (color == "orange")
        return 3;
    else if (color == "yellow")
        return 4;
    else if (color == "green")
        return 5;
    else if (color == "blue")
        return 6;
    else if (color == "violet")
        return 7;
    else if (color == "gray")
        return 8;
    else if (color == "white")
        return 9;
    else
        return -1;
}
float Tol(string color)
{
    if (color == "brown")
        return 1.0;
    else if (color == "red")
        return 2.0;
    else if (color == "green")
        return 0.5;
    else if (color == "blue")
        return 0.25;
    else if (color == "violet")
        return 0.1;
    else if (color == "gray")
        return 0.05;
    else if (color == "gold")
        return 5.0;
    else if (color == "silver")
        return 10.0;
    else
        return 20.0;
}
int ppm(string color)
{
    if (color == "brown")
        return 100;
    if (color == "red")
        return 50;
    if (color == "orange")
        return 15;
    if (color == "yellow")
        return 25;
    if (color == "blue")
        return 10;
    if (color == "violet")
        return 5;

    return -1;
}
class band_6
{
public:
    string b1, b2, b3, b4, b5, b6;
    int num1, num5, num6;
    float num4, num2, num3;
    float value;
    void band_5_data()
    {

        cout << "Enter Band 1 colour: ";
        cin >> b1;
        cout << "Enter Band 2 colour: ";
        cin >> b2;
        cout << "Enter Band 3 colour: ";
        cin >> b3;
        cout << "Enter Band 4 colour: ";
        cin >> b4;
        cout << "Enter Band 5 colour: ";
        cin >> b5;
        cout << "Enter Band 6 colour: ";
        cin >> b6;
    }

    void plotter_5()
    {
        num1 = colorToNumber(b1);
        num2 = colorToNumber(b2);
        num3 = colorToNumber(b3);
        num4 = colorToNumber(b4);
        num5 = Tol(b5);
        num6 = ppm(b6);
        value = num1 + (num2 / 10) + (num3 / 100);
    }

    void result_printer()
    {
        cout << "Value of Resistor is " << value << " x 10^" << num4 + 2 << " ohms , tolerance is " << num5 << " %" << " and PPM is " << num6 << endl;
    }
};
class band_5
{
public:
    string b1, b2, b3, b4, b5;
    int num1, num5;
    float num4, num2, num3;
    float value;
    void band_5_data()
    {

        cout << "Enter Band 1 colour: ";
        cin >> b1;
        cout << "Enter Band 2 colour: ";
        cin >> b2;
        cout << "Enter Band 3 colour: ";
        cin >> b3;
        cout << "Enter Band 4 colour: ";
        cin >> b4;
        cout << "Enter Band 5 colour: ";
        cin >> b5;
    }

    void plotter_5()
    {
        num1 = colorToNumber(b1);
        num2 = colorToNumber(b2);
        num3 = colorToNumber(b3);
        num4 = colorToNumber(b4);
        num5 = Tol(b5);
        value = num1 + (num2 / 10) + (num3 / 100);
    }

    void result_printer()
    {
        cout << "Value of Resistor is " << value << " x 10^" << num4 + 2 << " ohms and tolerance is " << num5 << " %";
    }
};
class band_4
{
public:
    string b1, b2, b3, b4;
    int num1, num3;
    float num4, num2;
    float value;
    void band_4_data()
    {

        cout << "Enter Band 1 colour: ";
        cin >> b1;
        cout << "Enter Band 2 colour: ";
        cin >> b2;
        cout << "Enter Band 3 colour: ";
        cin >> b3;
        cout << "Enter Band 4 colour: ";
        cin >> b4;
    }

    void plotter()
    {
        num1 = colorToNumber(b1);
        num2 = colorToNumber(b2);
        num3 = colorToNumber(b3);
        num4 = Tol(b4);
        value = num1 + (num2 / 10);
    }

    void result_printer()
    {
        cout << "Value of Resistor is " << value << " x 10^" << num3 + 1 << " ohms and tolerance is " << num4 << " %\n";
    }
};
int main()
{
    cout << "Enter:\n1. 4 Band Resistor\n2. 5 Band Resistor\n3. 6 Band Resistor\n\nEnter choice: ";
    int choice;
    cin >> choice;
    switch (choice)
    {
    case 1:
    {
        band_4 ba4;
        ba4.band_4_data();
        ba4.plotter();
        ba4.result_printer();
        break;
    }
    case 2:
    {
        band_5 ba5;
        ba5.band_5_data();
        ba5.plotter_5();
        ba5.result_printer();
        break;
    }
    case 3:
    {
        band_6 ba6;
        ba6.band_5_data();
        ba6.plotter_5();
        ba6.result_printer();
        break;
    }
    default:
        cout << "Invalid choice!" << endl;
    }

    return 0;
}
