#include <iostream>
#include <iomanip>
using namespace std;

// Function to convert Fahrenheit to Celsius
double celsius(double fahrenheit)
{
    return (5.0 / 9.0) * (fahrenheit - 32);
}

int main()
{
    cout << "Fahrenheit\tCelsius" << endl;
    cout << "------------------------" << endl;

    // Display temperatures from 0 to 100, counting by 5
    for (int F = 0; F <= 100; F += 5)
    {
        cout << F << "\t\t";
        cout << fixed << setprecision(2) << celsius(F) << endl;
    }

    return 0;
}