#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    void getdata()
    {
        cout << "Enter real and imaginary parts: ";
        cin >> real >> imag;
    }

    void display()
    {
        cout << real << " + " << imag << "i" << endl;
    }

    void operator -()
    {
        real = -real;
        imag = -imag;
    }
};

int main()
{
    Complex c;

    c.getdata();

    cout << "Original Complex Number: ";
    c.display();

    -c;

    cout << "After Unary Minus: ";
    c.display();

    return 0;
}