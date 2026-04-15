#include <iostream>
#include "x.h"
#include "y.h"

using namespace std;

int main() {
    X x;
    Y y;

    cout << x.info() << std::endl;
    cout << y.info() << std::endl;

    return 0;
}

