#include <iostream>
#include <string>

class Student {
private:
	std::string name;
public:
	Student() {
		name = "";
	}
	Student(string n) {
		name = n;
	}
	void getName() {

	}
};

class Roster {
private:
	Student* students;
	int max_seats;
	int count;
public:
	Roster() {
		std::cout << "Enter the amount of students: ";
		std::cin >> max_seats;
		students = new Student [max_seats];
		count = 0;
	}
	Roster(const Roster& otherStudent) {
		students = new Student[otherStudent.max_seats];
		for (int i = 0; i < otherStudent.max_seats; i++) {
			students[i] = otherStudent.students[i];
		}
			max_seats = otherStudent.max_seats;
			count = otherStudent.count;
	}
	~Roster() {
		delete [] students;
	}
	void addStudent(std::string name) {
		students[count] = Student(name);
		count++;
	}
	std::string getName() {

	}
	void print() {
		std::cout << "-- List of enrolled students --" << std::endl;
		for (int i = 0; i < count; i++) {
			std::cout << students[i].getName() << " ";
		}
	}
	void search();
};

int main() {
	Student student1;
	Roster cs1Fall;
	cs1Fall.print();
	cs1Fall.addStudent("Josh");
	cs1Fall.print();

	Roster cs1Spring(cs1Fall);
	cs1Spring.addStudent("Luiz");
	cs1Spring.print();

	return 0;
}