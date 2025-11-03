#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class Student
{
	string name;
	string surname;
	int age;
public:
	Student(string n, string s, int a)
	{
		name = n;
		surname = s;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "Surname: " << surname << "\tAge: " << age << endl;
	}
	void Input()
	{
		cout << "Enter Name: ";
		cin >> name;

		cout << "Enter Surname: ";
		cin >> surname;

		cout << "Enter Age: ";
		cin >> age;
	}

	void SaveFile(const string& filename)
	{
		ofstream fout(filename, ios::out); 
		if (!fout)
		{
			cerr << "Error opening file for writing!\n";
			return;
		}
		fout << name << endl;
		fout << surname << endl;
		fout << age << endl;
		fout.close();
		cout << "Data saved to file successfully.\n";
	}

	
	void LoadFile(const string& filename)
	{
		ifstream fin(filename, ios::in);
		if (!fin)
		{
			cerr << "Error opening file for reading!\n";
			return;
		}
		getline(fin, name);
		getline(fin, surname);
		fin >> age;
		fin.close();
		cout << "Data loaded from file successfully.\n";
	}
};

int main()
{
	Student obj1("Ivan", "Ivanov", 19);

	Student obj1("Ivan", "Ivanov", 19);
	obj1.Print();

	obj1.SaveFile("student.txt");



}