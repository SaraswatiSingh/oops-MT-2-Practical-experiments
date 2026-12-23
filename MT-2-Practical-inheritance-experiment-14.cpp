#include <iostream>
using namespace std;

class Animal
{
public:
    void eat()
    {
        cout << "Animal is eating" << endl;
    }
};

class Dog : public Animal
{
public:
    void bark()
    {
        cout << "Dog is barking" << endl;
    }
};

class Puppy : public Dog
{
public:
    void weep()
    {
        cout << "Puppy is weeping" << endl;
    }
};

int main()
{
    Dog d;
    Puppy p;

    cout << "Single Inheritance:" << endl;
    d.eat();
    d.bark();

    cout << "\nMultilevel Inheritance:" << endl;
    p.eat();
    p.bark();
    p.weep();

    return 0;
}