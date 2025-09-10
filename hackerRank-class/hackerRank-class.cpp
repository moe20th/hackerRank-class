#include <iostream>
#include <sstream>
#include <string>
using namespace std;
class Student {
public:
    int age;
    int standard;
    string first_name;
    string last_name;
public:
    void set_age(int num) {
        age = num;
    }
    void set_standard(int num) {
        standard = num;
    }
    void set_first_name(string name) {
        first_name= name;
    }
    void set_last_name(string name) {
        last_name= name;
    }

    int get_age() {
        return age;
    }
    int get_standard() {
        return standard;
    }
    string get_first_name() {
        return first_name;
    }
    string get_last_name() {
        return last_name;
    }
    string to_string() {
        //both ways work
    //    string str = std::to_string(age) + "," + first_name + "," + last_name + "," +std:: to_string(standard);
    //return str;
        //or
        stringstream ss;
        ss << age << "," << first_name << "," << last_name << "," << standard;
        return ss.str();
    }
};

int main() {
    int age, standard;
    string first_name, last_name;

    cin >> age >> first_name >> last_name >> standard;

    Student st;
    st.set_age(age);
    st.set_standard(standard);
    st.set_first_name(first_name);
    st.set_last_name(last_name);

    cout << st.get_age() << "\n";
    cout << st.get_last_name() << ", " << st.get_first_name() << "\n";
    cout << st.get_standard() << "\n";
    cout << "\n";
    cout << st.to_string();


    return 0;
}