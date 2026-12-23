
#include<iostream>
using namespace std;

class Complex
{
    int real, img;

public:
    Complex(int r = 0, int i = 0)
    {
        real = r;
        img = i;
    }

    Complex operator-()
    {
        return Complex(-real, -img);
    }

    Complex operator+(Complex c)
    {
        return Complex(real + c.real, img + c.img);
    }

    void display()
    {
        cout << real << " + " << img << "i" << endl;
    }
};

int main()
{
    Complex c1(6, 2), c2(2, 4), c3, c4;

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    c3 = -c1;

    cout << "After Unary Operator (-): ";
    c3.display();

    c4 = c1 + c2;

    cout << "After Binary Operator (+): ";
    c4.display();

    return 0;
}
