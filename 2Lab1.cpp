#include <iostream>
#include <string>

using namespace std;

class Student
{
private:
    string firstName;
    string lastName;
    string direction;
    int group;
protected:
    int course;
    int variant;
public:
    Student() {                         // Конструктор по умолчанию
        firstName = "Иван";
        lastName = "Иванов";
        direction = "ПМИ";
        course = 1;
        group = 1;
        variant = 1;
    }

    Student(string first, string last, string d, int course_num, int group_num, int variant_num) {     //Конструктор полного заполнения
        firstName = first;
        lastName = last;
        direction = d;
        course = course_num;
        group = group_num;
        variant = variant_num;
    }

    Student(const Student& other) {                             // Конструктор копирования
        firstName = other.firstName;
        lastName = other.lastName;
        direction = other.direction;
        course = other.course;
        group = other.group;
        variant = other.variant;
    }

    ~Student() {                                                // Деструктор
        cout << "Студент удален" << endl;
    }

    string getFirstName() const { return firstName; }             // Геттеры(получение значений полей)
    string getLastName() const { return lastName; }
    string getDirection() const { return direction; }
    int getCourse() const { return course; }
    int getGroup() const { return group; }
    int getVariant() const { return variant; }

    void setVariant(int variant_number) {                       // Сеттеры(для установки значений)
        if (variant_number > 0) {
            variant = variant_number;
        }
        else {
            cout << "Неправильный ввод варианта" << endl;
        }
    }

    void setCourse(int course_number) {
        if (course_number >= 1 && course_number <= 4) {
            course = course_number;
        }
        else {
            cout << "Неправильный ввод курса" << endl;
            cout << endl;
        }
    }

    void print() const {                                                //Вывод инфо о студенте
        cout << "Имя: " << firstName << " " << lastName << endl;
        cout << "Направление: " << direction << endl;
        cout << "Курс: " << course << endl;
        cout << "Группа: " << group << endl;
        cout << "Вариант: " << variant << endl;
    }

    void moveCourse() {
        if (course < 4) {
            course++;
        }
        else {
            cout << "Студент уже на последнем курсе" << endl;
        }
    }
};

int main()
{
    Student student1;
    student1.print();
    cout << endl;

    Student student2("Илья", "Воробьев", "ИИАД", 1, 2, 5);
    student2.print();
    cout << endl;

    Student student3(student2);
    student3.print();
    cout << endl;

    cout << "Имя студента 2: " << student2.getFirstName() << endl;
    cout << endl;

    student2.setVariant(10);
    student2.setCourse(100);
    student2.print();
    cout << endl;

    student2.moveCourse();
    student2.moveCourse();
    student2.print();
    cout << endl;


    return 0;

}
