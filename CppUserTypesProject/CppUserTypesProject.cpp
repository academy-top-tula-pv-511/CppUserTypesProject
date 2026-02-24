#include <iostream>

struct Person
{
    char name[20]{};
    int age{};

    Person* parent{};
};




struct Student
{
    char name[12];
    int age;
    float label;
};

void StudentPrint(Student student);

int main()
{
    //int n;
    //Student bob;

    //n = 123;
    //bob.age = 28;
    //strcpy_s(bob.name, 6, "Bobby");
    //bob.label = 10.7;

    //std::cout << sizeof(Person) << "\n";
    ////StudentPrint(bob);

    //Student joe;
    //joe = bob;

    //Student students[3];

    //strcpy_s(students[0].name, 6, "Tommy");
    //students[0].age = 29;
    //students[0].label = 9.3;

    //strcpy_s(students[1].name, 6, "Sammy");
    //students[1].age = 23;
    //students[1].label = 11.8;

    //strcpy_s(students[2].name, 6, "Lenny");
    //students[2].age = 31;
    //students[2].label = 10.1;

    //for (int i{}; i < 3; i++)
    //    StudentPrint(students[i]);
    Person p1{ "Bobby", 29 };
    strcpy_s(p1.name, 6, "Tommy");
    

    Person p2;
    p2 = p1;
}

void StudentPrint(Student student)
{
    std::cout << "Name: " << student.name
        << ", Age: " << student.age
        << ", Label: " << student.label << "\n";
    
}
