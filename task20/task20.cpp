#include <iostream>
#include <string>
class Student
{
protected:
	std::string m_name;
	std::string m_group;
	int m_age;
public:

	Student(std::string name, std::string group, int age) : m_name{name}, m_group{ group }, m_age{age} {}

	friend std::ostream& operator<<(std::ostream& os, const Student& student)
	{
		os << "Student info:\n"
			<< "Name: " << student.m_name << std::endl
			<< "Age: " << student.m_age << std::endl
			<< "Group: " << student.m_group << std::endl;

		return os;
	}

};

class Aspirant : public Student
{
	std::string m_PhDWork;
public:
	Aspirant(std::string name, std::string group, int age, std::string PhDWork) : Student(name, group, age), m_PhDWork{ PhDWork } {}
	friend std::ostream& operator<<(std::ostream& os, const Aspirant& student)
	{
		os << "Student info:\n"
			<< "Name: " << student.m_name << std::endl
			<< "Age: " << student.m_age << std::endl
			<< "Group: " << student.m_group << std::endl
			<< "PhD work: " << student.m_PhDWork << std::endl;

		return os;
	}
};
int main()
{
	Aspirant aspirant("Anonim", "P47", 20, "IT project");
	std::cout << aspirant;

}
