#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

class Applier {
public:
    string name;
    int age;
};

class Company {

public:
    vector<Applier*> appliers;

    void hireUp(Applier* a) {
        appliers.push_back(a);
    }

    void showAllCV() {

        for (int i = 0; i < appliers.size(); i++) {
            cout << appliers[i]->name << endl;
            cout << appliers[i]->age << endl;
        }
    }

    void writeToFile(string filename) {

        ofstream file(filename);

        for (int i = 0; i < appliers.size(); i++) {

            file << appliers[i]->name << endl;
            file << appliers[i]->age << endl;
        }

        file.close();
    }
};

int main() {

    Applier* a1 = new Applier();
    a1->name = "Senan";
    a1->age = 20;

    Company c;

    c.hireUp(a1);

    c.writeToFile("test.txt");

    c.showAllCV();

    return 0;
}
