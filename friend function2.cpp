#include <iostream>
using namespace std;
class tri;
class rectangle {
    int width;
    int height;
public:
    void set_values(int a, int b) {
        width = a;
        height = b;
    }
    friend  int sum(rectangle l, tri r);
};


class tri {
    int w;
    int h;

public:
    void value(int c, int d) {
        w = c;
        h = d;

    }
    friend  int sum(rectangle l, tri r);
   
};

int sum(rectangle l, tri r) {
    return l.width + r.w;
}


int main()
{
    rectangle e;
    e.set_values(2, 3);
    tri e2;
    e2.value(5, 6);

    cout << sum(e,e2);

}

