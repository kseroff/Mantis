#include <sstream>
#include <iostream>
using namespace std;
struct test1
{
	unsigned short c : 15;
	unsigned short d : 1;
};
union test2 {
	unsigned short ch;
	test1 y;
};


int main()
{
	unsigned short a, b, x;
	cin >> a >> b;
	bool of=0, sf=0, zf=0, cf=0;
	//zf
	if ((a+b) == 0) zf = true;
	//sf
	test2 m;
	m.ch = a+b;
	unsigned short u = (unsigned)m.y.d;
	cout << u;
	if(u) sf=true;
    //of


	return 0;
}

