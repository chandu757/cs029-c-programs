#include<iostream>
using namespace std;
class a
{
	public:
	void displaya()
	{
		cout<<"this is class a(base class-single inheritance)"<<endl;
	}
};
class b:public a
{
	public:
	void displayb()
	{
		cout<<"this is class b(derived from a-single inheritance)"<<endl;
	}
};
class x
{ public:
	void displayx(){
		cout<<"this is x(base class for multiple inheritance)"<<endl;
	}
};
class y
{ public:
	void displayy(){
		cout<<"this is class y (base class for multiple inheritance "<<endl;
	}
};
class z:public x,public y
{ public:
	void displayz(){
		cout<<"this is class z(derived from x and y-multiple inheritance"<<endl;
	}
};
class parent
{ public:
	void displayparent(){
		cout<<"this is parent class (multi-level inheritance)"<<endl;
	}
};
class child:public parent
{ public:
	void displaychild(){
		cout<<"this is child class(derived from parent)"<<endl;
	}
};
class grandchild:public child
{ public:
	void displaygrandchild(){
		cout<<"this is grandchild class (derived from child-multi-level)"<<endl;
	}
};
class base
{ public:
	void displaybase(){
		cout<<"this is base class (hierarchical inheritance)"<<endl;
	}
};
class derived1:public base
{ public:
	void displayderived1(){
		cout<<"this is derived1 (from base)"<<endl;
	}
};
class derived2 :public base
{
public:
	void displayderived2(){
		cout<<"this is derived2 (from base)"<<endl;
	}
};
class m
{
	public:
	void displaym(){
		cout<<"this is class m(base of hybrid inheritance)"<<endl;
		
	}
};
class n:public m
{
	public:
	void displayn()
	{
		cout<<"this is class n (derived from m)"<<endl;
	}
};
class o{
	public:
		void displayo(){
			cout<<"this is class o (independent base for hybrid inheritance)"<<endl;
		}
};
class p:public n,public o
{ public:
	void displayp(){
		cout<<"this is class p (derived from both n and o-hybrid)"<<endl;
	}
};
int main()
{
	cout<<"\n--single inheritance--"<<endl;
	b B;
	B.displaya();
	B.displayb();
	cout<<"\n--multiple inheritance--"<<endl;
	z Z;
	Z.displayx();
	Z.displayy();
	Z.displayz();
	cout<<"\n--multi-level inheritance--"<<endl;
	grandchild gc;
	gc.displayparent();
	gc.displaychild();
	gc.displaygrandchild();
	cout<<"\n--hierarchical inheritance--"<<endl;
	derived1 d1;
	derived2 d2;
	d1.displaybase();
	d1.displayderived1();
	d2.displaybase();
	d2.displayderived2();
	
	cout<<"\n--hybrid inheritance--"<<endl;
	p P;
	P.displaym();
	P.displayn();
	P.displayo();
	P.displayp();
	return 0;
}
