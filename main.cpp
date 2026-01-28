#include <iostream>
using namespace std;

// <-------------------C++ Methods------------------>
// !--Def--! Methods are functions that belongs to the class.
// Two types of Methods: Inside-class and Outside-class

// Inside
class Person {
    public:
        string name;
        void printName(string name) {
            cout << name << endl;
        }
};
// int main() {
//     Person Anvar;
//     Anvar.printName("Anvar");
//     return 0;
// }

// !----Outside-----!
// class Student {
//     public:
//         string name;
//         int age;
//         void printDetail(string name, int age);
// };
// void Student::printDetail(string name, int age) {
//     cout << name << endl;
//     cout << age << endl;
// }

// int main() {
//     Student student1;
//     student1.printDetail("John", 10);
//     return 0;
// }


// 23.01.2025
// Constructors
// Constructors are methods that its name is same as class.
// It ic called automatically when you create an object
    // class Car {
    //     public:
    //     string name;
    //     int year;
    //     Car() {
    //         cout<<"It's a car!";
    //     }
    //     Car(string n, int y) {
    //         name=n;
    //         year=y;
    //     }
    // };
    // int main() {
    //     Car car1;
    //     cout<<endl;
    //     Car car2("Mustang", 1964);
    //     cout<<car2.name<<", "<<car2.year<<endl;
    //     return 0;
    // }

// !------Access specifiers-------!
// public - members are accessible from outside the class
// private - members cannot be accessed (or viewed) from outside the class
// protected - members cannot be accessed from outside the class, however,
                                 //they can be accessed in inherited classes.


// class MyClass {
//     public:
//     int x = 25;
//     private:
//     int y = 10;
// };
// int main() {
//     MyClass obj1;
//     cout<<obj1.x<<endl;
//     cout<<obj1.y<<endl;
//     return 0;
// }


// !--------Encapsulation---------!
class Employee {
    private:
        int salary;
    public:
        void setSalary(int s) {
            salary = s;
        }
        int getSalary() {
            return salary;
        }

};
// int main() {
//     Employee emp1;
//     emp1.setSalary(100);
//     cout<<emp1.getSalary()<<endl;
//     cout<<emp1.salary<<endl;
//     return 0;
// }


// -----5 Difficult Exercises-------- //
// 1. SecureBankAccount
            // class Bank {
            // private:
            //     string ownerName;
            //     int balance = 0;
            //     int pinCode;
            // public:
            //     Bank(string s="UNKNOWN", int balance1=0, int pin=0)
            //     : ownerName(s), balance(balance1), pinCode(pin) {}
            //
            //     void setPin(int pin) {
            //         pinCode = pin;
            //     }
            //     void deposit(int dep) {
            //         if (dep<=0){
            //             cout<<"Deposit should be valid"<<endl;
            //         }else balance += dep;
            //     }
            //     void withdraw(int pinEnter,int withdraw) {
            //         if (pinEnter == pinCode) {
            //             if(withdraw<=0 || withdraw>balance) {
            //                 cout<<"Withdraw should be valid"<<endl;
            //             }
            //             else {
            //                 balance -= withdraw;
            //             }
            //         }else {
            //             cout<<"Invalid Password"<<endl;
            //         }
            //
            //     }
            //     void getBalance(int pin) const {
            //         if(pin == pinCode) {
            //             cout<<"Your Balance: "<<balance<<endl;
            //         }else {
            //             cout<<"Invalid Password"<<endl;
            //         }
            //     }
            // };
            // int main() {
            //     Bank a("Asadbek", 100, 7634);
            //     a.getBalance(7634);
            //     a.withdraw(7634, 50);
            //     a.getBalance(7634);
            //
            //     return 0;
            // }

// 2.Password Manager
        // class Password {
        // private:
        //     string password;
        // public:
        //     void setPassword(string p) {
        //         bool hasDigit = false;
        //         for (char c : p) {
        //             if (isdigit(c)) {
        //                 hasDigit = true;
        //                 break;
        //             }
        //         }
        //         if (p.length() < 8) {
        //             cout<<"Password should be at least 8 characters"<<endl;
        //         }else {
        //             if (!hasDigit) {
        //                 cout<<"Password should contain at least 1 digit"<<endl;
        //             }else {
        //                 password = p;
        //                 cout << "Password set successfully";
        //             }
        //         }
        //
        //     }
        //     bool checkPassword(string p) {
        //         return password == p;
        //     }
        //
        // };
        // int main() {
        //     Password p;
        //     p.setPassword("Asadbek1A");
        //     cout<<boolalpha<<p.checkPassword("Asadbek11");
        //     return 0;
        // }


// 3. StudentRecord
        // class Student {
        // private:
        //     string name;
        //     int grades[5] = {0};
        // public:
        //     Student(string n = "John Doe"):name(n) {}
        //     void setGrade(int index, int value) {
        //         if (index >= 0 && index < 5) {
        //             if (value<0 || value>100) {
        //                 cout<<"Grade should be 0-100";
        //             }else grades[index] = value;
        //         }else {
        //             cout << "Invalid index" << endl;
        //         }
        //     }
        //     float getAverage() const {
        //         float sum = 0;
        //         for (int i = 0; i < 5; i++) {
        //             sum += grades[i];
        //         }
        //         return sum / 5;
        //     }
        //     bool isPassed() const {
        //         return getAverage() >= 60;
        //     }
        // };
        //
        // int main() {
        //     Student s1;
        //     s1.setGrade(0, 77);
        //     s1.setGrade(1, 93);
        //     s1.setGrade(2, 82);
        //     s1.setGrade(3, 90);
        //     s1.setGrade(4, 49);
        //     cout<<s1.getAverage()<<endl;
        //     return 0;
        // }


// 5. ATM system
        // class ATM {
        //     private:
        //         int cardNumber;
        //         int pin;
        //         int balance = 0;
        //         bool isBlocked = false;
        //         int attemps = 0;
        //         bool loggedIn = false;
        // public:
        //     ATM(int card, int p, int b) {
        //         cardNumber = card;
        //         pin = p;
        //         balance = b;
        //     }
        //     bool login(int inputPin) {
        //         if (isBlocked) return false;
        //         if (inputPin == pin) {
        //             loggedIn = true;
        //             attemps = 0;
        //             return true;
        //         }
        //         attemps++;
        //         if (attemps>=3) {
        //             isBlocked = true;
        //         }
        //         return false;
        //     }
        //     bool withdraw(int amount) {
        //         if (!loggedIn || isBlocked) return false;
        //         if (amount > balance|| amount<=0) return false;
        //         balance -= amount;
        //         return true;
        //     }
        //     bool deposit(int amount) {
        //         if (!loggedIn || isBlocked) return false;
        //         if (amount <= 0) return false;
        //         balance += amount;
        //         return true;
        //     }
        //     int getBalance() {
        //         if (!loggedIn || isBlocked) return false;
        //         return balance;
        //     }
        //     bool isAccountBlocked() {
        //         return isBlocked;
        //     }
        // };
        //
        // int main() {
        //     ATM atm(12345, 1111, 1000);
        //     if (atm.login(1111))
        //         cout << "Login success\n";
        //     else
        //         cout <<  "Login failed\n";
        //     cout<<boolalpha<<atm.deposit(100)<<endl;
        //     cout << "Balance: " << atm.getBalance() << endl;
        //
        //     return 0;
        // }