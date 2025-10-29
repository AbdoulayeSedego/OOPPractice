#include <iostream>
#include <string>
#include <vector>

using namespace std;

// class Person
class Person {
protected:
    string name;
    int age;

public:
    Person(const string& n = "Unknown", const int a = 0) {
        name = n;
        age = a;
    }
    virtual ~Person() {} // Virtual destructor
    virtual void introduce() {
        cout << "Hello, I am " << name << " and I am "<< age << endl;
    }

};

//Student class, inherit from Person class
class Student : public Person {
private:
    string major;
public:
    Student(const string& n, const int a, const string &m) : Person(n, a) {
        major = m;
    }
    void introduce() override {
        cout << "I am a student and my name is " << name << ", my major is " << major << " and I am "<< age <<endl;
    }
    void study() {
        cout << name << " is studying "<< major << endl;
    }
};

//Teacher class inherit from Person class
class Teacher : public Person {
private:
    string subject;
public:
    Teacher(const string& n, const int a, const string &s) : Person(n, a) {
        subject = s;
    }
    void introduce() override {
        cout <<"I am Professor "<< name <<" and I teach "<< subject <<endl;
    }

    void teach() {
        cout << name << " is teaching "<< subject <<endl;
    }
};

//Athlete class inherit from Person class
class Athlete  : public Person {
private:
    string sport;
public:
    Athlete(const string& n = "Kabore" , const int a = 25, const string &s= "Soccer") : Person(n, a) {
        sport = s;
    }
    void introduce() override {
        cout << "I am "<< name << "," << age << " year old, and I play "<< sport <<endl;
    }

    void train() {
        cout << name <<" is practicing "<<sport<<endl;
    }

};



int main() {
    Person person("Joe", 35);
    Student personStudent("Le Milliadaire", 20, "Computer Science");
    Teacher personTeacher("Mike", 45, "Programming");
    Athlete personAthlete1;
    Athlete personAthlete2("Zack", 27, "Basketball");


    person.introduce();
    personStudent.introduce();
    personTeacher.introduce();

    personStudent.study();
    personTeacher.teach();

    vector<Person*> people = {&person, &personStudent, &personAthlete1, &personAthlete2};
    for (Person* personPtr : people) {
        personPtr->introduce();
    }

    personAthlete2.train();


    return  0;
}