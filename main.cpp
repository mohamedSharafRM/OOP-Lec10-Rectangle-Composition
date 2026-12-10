#include <iostream>

using namespace std;

class Point
{
    int x; 
    int y;

    public :
    Point()
    {
        x = y = 0;
    }

    Point(int m)
    {
        x = y = m;
    }

    Point(int m , int n)
    {
        x = m;
        y = n;
    }

    //! SETTERS 
    void SetX(int m)
    {
        x = m;
    } 

    void SetY(int n)
    {
        y = n;
    }

    //! GETTERS
    int GetX()
    {
        return x;
    }
    
    int GetY()
    {
        return y;
    }
};

class Rectangle_c
{
    Point p1 , p2;
    int length , width;

    public:
    Rectangle_c()
    {
        length = width = 0;
    }

    Rectangle_c(int x1 , int y1 , int x2 , int y2) : p1(x1 , y1) , p2(x2 , y2)
    {
        // p1.SetX(x1);
        // p1.SetY(y1);

        // p2.SetX(x2);
        // p2.SetY(y2);

        length = abs(x2 - x1);
        width  = abs(y2 - y1); 
    }
};

int main()
{
    Rectangle_c rect(5 , 9 , 11 , 18);

    return 0;
}