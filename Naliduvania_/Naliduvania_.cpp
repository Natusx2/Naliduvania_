#include <iostream>
using namespace std;

/*
class Enemy
{
protected:
	string name;
	int health;
	float strenght;
	int speed;
	const static int maxHealth = 100;
public:
	Enemy() :name("no name"), health(0), strenght(0), speed(0){}
	Enemy(string n, float s, int sp) :name(n), health(0), strenght(0), speed(0){}
	void Print()const
	{
		cout << "Name: " << name << endl;
		cout << "Health: " << health << endl;
		cout << "Strenght: " << strenght << endl;
		cout << "Speed: " << speed << endl;
	}
	void DecreaseHealth(int value)
	{
		if (health - value < 0)
			health = 0;
		else
			health -= value;
	}
	bool IsAlive()const
	{
		return health > 0;
	}


};

class Dragon : public Enemy
{
	float armor;
public:
	Dragon() :armor(0), Enemy(){}
	Dragon(string n, float s, float sp, float a) : armor(a), Enemy(n, s, sp){}
	float Attack()
	{
		cout << "Attacking with strenght " << strenght << endl;
		return strenght;
	}
	void Kick(int damage)
	{
		cout << "Getting damage " << damage << endl;
		DecreaseHealth(damage - armor);
		cout << "Health after kick: " << health << "%" << endl;
	}
	void Print()
	{
		cout << "-------------------DRAGON------------------" << endl;
		Enemy::Print();
		cout << "Armor: " << armor << endl;
	}


};

int main()
{
	Enemy e;
	Dragon d("Rudy",10,35,3);
	d.Print();
	



}


class Student
{
protected:
	int age;
	string name;
	int group_id;
public:
	Student():age(0),name("no name"),group_id(0){}
	Student(int a, string n, int g):age(a),name(n),group_id(g){}
	void Print()
	{
		cout << "Age: " << age << endl;
		cout << "Name: " << name << endl;
		cout << "GroupId: " << group_id << endl;
	}
};

class Aspirant : public Student
{
private:
	string FinalProjectTopic;
public:
	Aspirant(): FinalProjectTopic("NoTopic"), Student(){}
	Aspirant(int a, string n, int g, string fpt):FinalProjectTopic(fpt), Student(a, n, g){}
	void Print()
	{
		Student::Print();
		cout << "Final Project Topic: " << FinalProjectTopic << endl;

	}
};

int main()
{
	Aspirant a;
	a.Print();
	Aspirant a2(19, "Ivan", 12, "Electroliz");
	a2.Print();
};
*/
class Pasport
{
protected:
	string FIO;
	int age;
	string HomeCountry;
public:
	Pasport():FIO("no FIO"), age(0), HomeCountry("No home"){}
	Pasport(string f, int a, string hc):FIO(f), age(a), HomeCountry(hc){}
	void Print()
	{
		cout << "FIO: " << FIO << endl;
		cout << "Age: " << age << endl;
		cout << "Home country: " << HomeCountry << endl;
	}

};

class ForeignPasport : public Pasport
{
private:
	int id;
	string visa[5];
public:
	ForeignPasport():id(0), Pasport(){}
	ForeignPasport(string f, int a, string hc, int i, initializer_list<string> l):Pasport(f, a, hc)
	{
		int i = 0;
		for (string v:l)
		{
			visa[i] = v;
			i++;
		}
	}
	void Print()
	{
		Pasport::Print();
		cout << "Id: " << id << endl;
		cout << "Visa: " << visa << endl;
	}
};

int main()
{
	Pasport p("Komanor Ivan Mobert", 19, "USA");
	p.Print();
	ForeignPasport fp("Komanor Ivan Mobert", 20, "German", 2345, {"USA","Ukrain","Morocco","China"});
	fp.Print();
	


};