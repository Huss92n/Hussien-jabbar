#include <iostream>
using namespace std;

class Fruit {
private:
    string name;
    string color;
public:
    void setName(string n) {
        name = n;
    }
    void setColor(string c) {
        color = c;
    }
    string getName() {
        return name;
    }
    string getColor() {
        return color;
    }
    void display() {
        cout << "Fruit Name: " << name << endl;
        cout << "Color: " << color << endl;
    }
};

int main() {
    Fruit banana;
    banana.setName("Banana");
    banana.setColor("Yellow");

    banana.display();
    return 0;
}
