#include "logic.h"
int main() {
	cout << (equals(-12,1) ? "yes" : "no") << endl;
	cout << (equals(1234567, 28) ? "yes" : "no") << endl;
	cout << (equals(1234, 4321) ? "yes" : "no") << endl;
	cout << (equals(112342, -1) ? "yes" : "no") << endl;
	return 0;
}