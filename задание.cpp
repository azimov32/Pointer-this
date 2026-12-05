#include <iostream>
#include <cstring>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

class Person {
private:
    char* id;
    char* surname;
    char* name;
    char* patronymic;
    Date birthDate;

    static int count;

public:
    Person(const char* id, const char* surname,
        const char* name, const char* patronymic,
        int day, int month, int year) {

        this->id = new char[strlen(id) + 1];
        strcpy(this->id, id);

        this->surname = new char[strlen(surname) + 1];
        strcpy(this->surname, surname);

        this->name = new char[strlen(name) + 1];
        strcpy(this->name, name);

        this->patronymic = new char[strlen(patronymic) + 1];
        strcpy(this->patronymic, patronymic);

        birthDate.day = day;
        birthDate.month = month;
        birthDate.year = year;

        count++;
    }

    Person() : Person("000000", "Unknown",
        "Unknown", "Unknown",
        1, 1, 2000) {
    }

    ~Person() {
        delete[] id;
        delete[] surname;
        delete[] name;
        delete[] patronymic;

        count--;
    }

    static int getCount() {
        return count;
    }

    const char* getId() const {
        return id;
    }

    const char* getSurname() const {
        return surname;
    }

    const char* getName() const {
        return name;
    }

    const char* getPatronymic() const {
        return patronymic;
    }

    Date getBirthDate() const {
        return birthDate;
    }

    Person& setId(const char* value) {
        delete[] id;
        id = new char[strlen(value) + 1];
        strcpy(id, value);
        return *this;
    }

    Person& setSurname(const char* value) {
        delete[] surname;
        surname = new char[strlen(value) + 1];
        strcpy(surname, value);
        return *this;
    }

    Person& setName(const char* value) {
        delete[] name;
        name = new char[strlen(value) + 1];
        strcpy(name, value);
        return *this;
    }

    Person& setPatronymic(const char* value) {
        delete[] patronymic;
        patronymic = new char[strlen(value) + 1];
        strcpy(patronymic, value);
        return *this;
    }

    Person& setBirthDate(int day, int month, int year) {
        birthDate.day = day;
        birthDate.month = month;
        birthDate.year = year;
        return *this;
    }

    void print() const {
        cout << "ID: " << id << endl;
        cout << "Surname: " << surname << endl;
        cout << "Name: " << name << endl;
        cout << "Patronymic: " << patronymic << endl;

        cout << "Birth date: "
            << birthDate.day << "."
            << birthDate.month << "."
            << birthDate.year << endl;

        cout << "------------------------" << endl;
    }
};

int Person::count = 0;

int main() {
    Person person1(
        "123456789",
        "Ivanov",
        "Ivan",
        "Ivanovich",
        15, 5, 2005
    );

    Person person2;

    person2.setId("987654321")
        .setSurname("Petrov")
        .setName("Petr")
        .setPatronymic("Petrovich")
        .setBirthDate(20, 8, 2006);

    cout << "Person 1:" << endl;
    person1.print();

    cout << "Person 2:" << endl;
    person2.print();

    cout << "Number of objects: "
        << Person::getCount() << endl;

    return 0;
}
