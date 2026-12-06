#include <cstdlib>
#include <iostream>
#include <string>
#include <ctime>


using namespace std;


class Person {
private:
    string name;
    int height;
    int age;
    int depth;

    void gowrong() {
        int chance = depth * 10;
        if (rand() % 100 < chance) {
            cout << "Error: somthing went wrong!" << endl;
            int r = rand() % 3;
            if (r == 0) {
                name = name + "yy";
            }
            else if (r == 1) {
                height = height + 6;
            }
            else {
                age = age + 8;
            }

        }
    }

public:
    Person(string n, int h, int a) {
        name = n;
        height = h;
        age = a;
        depth = 0;
    }


    void copyfrom(const Person& x) {
        name = x.name;
        height = x.height;
        age = x.age;
        depth = x.depth + 1;
        gowrong();
    }

    Person(const Person& x) {
        copyfrom(x);
    }

    void operator=(const Person& x) {
        copyfrom(x);
    }

    void print() {
        cout << name << " " << height << "''"  << " " << age << ", depth: " << depth << endl;
    }
};





int main()
{
    srand(time(0));
    Person p1 = Person("Saad", 72, 19);
    Person p2 = p1;
    Person p3 = p2;
    Person p4 = p3;
    Person p5 = p4;

    p1.print();
    p2.print();
    p3.print();
    p4.print();
    p5.print();
}

