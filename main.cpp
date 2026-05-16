#include <iostream>
#include "ini.h"

using namespace std;


int main () {
	ini a, b;
	a = b = 10;
	
	cout << ++a << " " << b++ << " " << a.size();
}
