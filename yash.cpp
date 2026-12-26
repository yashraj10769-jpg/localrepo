
#include <iostream>
#include <string>
using namespace std;
class function{
 public:
 void show( int x){
    cout<<x<<endl;
 }
void show( char ch){
    cout<<ch<<endl;
}
};

// class Person {
// public:
//     string name;
//     int age;

//     // Non-parameterized constructor
//     Person() {
//         name = "Unknown";
//         age = 0;
//         cout << "Non-parameterized constructor called" << endl;
//     }

//     // Parameterized constructor
//     Person(string name, int age) {
//         this->name = name;
//         this->age = age;
//         cout << "Parameterized constructor called" << endl;
//     }

//     // void getinfo() {
//     //     cout << "Name: " << name << endl;
//     //     cout << "Age: " << age << endl;
//     // }
// };

int main() {

 function f1;
 f1.show('a');
    return 0;
}
