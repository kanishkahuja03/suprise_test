#include <iostream>
#include <string>
#include <vector>
#include <stack>

using namespace std;

class Rectangle{
    public:
    double length;
    double width;

    double area(double &l, double &w){
        double Area = l*w;
        return Area;
    }

    double perimeter(double &l, double &w){
        double Perimeter = 2*(l + w);
        return Perimeter;
    }
};

class Circle{
    public:
    double radius;

    double area(double &r){
        double Area = 3.14*(r*r);
        return Area;
    }

    double perimeter(double &r){
        double Perimeter = 2*(3.14)*(r);
        return Perimeter;
    }
};

class Triangle{
    public:
    double base;
    double height;

    double area(double &b, double &h){
        double Area = 0.5*b*h;
        return Area;
    }

    double perimeter(double &b, double &h){
        double Perimeter = 2*(b + h);
        return Perimeter;
    }
};

class Shape{
    public:
    string s;
    double area;
    double perimeter;
};

// stack<Shape> storeShape(Shape S){
//     stack<Shape> sS;



//     return sS;
// }


void displayShapes(stack<Shape> &sS){
    cout << "Name     |     Area     |     Perimeter     " << endl;
    cout << "--------------------------------------------" << endl;
    string s = sS.top().s;
    double Area = sS.top().area;
    double Perimeter = sS.top().perimeter;
    cout << s << "          " << Area << "          " << Perimeter << endl;
}




int main(){

    stack<Shape> mainStore;
    int i = 1;

    while(i>0){
        cout << "Enter 1 to Add Shape" << endl;
        cout << "Enter 2 to Display Shapes" << endl;
        cout << "Enter 3 to Sort by Area" << endl;
        cout << "Enter 4 to Search by Perimeter" << endl;
        cout << "Enter 5 to Delete Shape" << endl;
        cout << "Enter 6 to Undo last Delete" << endl;
        cout << "Enter 7 to Exit" << endl;

        int n;
        cin>>n;

        switch(n){

            case 1:{
                cout << "Choose Shape Type: " << endl;
                cout << "Enter 1 for Circle " << endl;
                cout << "Enter 2 for Rectangle " << endl;
                cout << "Enter 3 for Triangle " << endl;

                int n1;
                cin>>n1;

                switch(n1){

                    case 1:{
                        cout << "Enter Radius: " << endl;
                        double r;
                        cin>>r;

                        Circle c;
                        c.radius = r;
                        double Area = c.area(r);
                        double Perimeter = c.perimeter(r);

                        Shape C;
                        C.s = "Circle";
                        C.area = Area;
                        C.perimeter = Perimeter;

                        mainStore.push(C);
                        cout << "Circle added successfully" << endl;
                        //displayShapes(mainStore);
                        i++;
                        break;
                    }

                    case 2:{
                        cout << "Enter Length: " << endl;
                        double l;
                        cin>>l;
                        cout << "Enter width: " << endl;
                        double w;
                        cin>>w;

                        Rectangle r;
                        r.length = l;
                        r.width = w;
                        double Area = r.area(l,w);
                        double Perimeter = r.perimeter(l,w);

                        Shape R;
                        R.s = "Rectangle";
                        R.area = Area;
                        R.perimeter = Perimeter;

                        mainStore.push(R);
                        cout << "Rectangle added successfully" << endl;
                        // displayShapes(mainStore);
                        i++;
                        break;
                    }

                    case 3:{
                        cout << "Enter Base: " << endl;
                        double b;
                        cin>>b;
                        cout << "Enter height: " << endl;
                        double h;
                        cin>>h;

                        Triangle t;
                        t.base = b;
                        t.height = h;
                        double Area = t.area(b,h);
                        double Perimeter = t.perimeter(b,h);

                        Shape T;
                        T.s = "Triangle";
                        T.area = Area;
                        T.perimeter = Perimeter;

                        mainStore.push(T);
                        cout << "Rectangle added successfully" << endl;
                        // displayShapes(mainStore);
                        i++;
                        break;
                    }
                }

            }

            case 2:{
                
            }

            case 7:{
                i=-1;
            }
        }
    }



    return 0;
}