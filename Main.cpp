/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:38:43
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

class Point3D  // 三维坐标类
{
public:
    Point3D();                                 // 缺省构造函数
    Point3D(double X, double Y, double Z);     // 带参数的构造函数
    Point3D(const Point3D& Right);             // 拷贝构造函数
    ~Point3D();                                // 析构函数
    Point3D& operator=(const Point3D& Right);  // 赋值运算符函数
    void ShowPoint();                          // 自定义的显示函数

private:
    double X, Y, Z;
};

Point3D::Point3D()
    : X(0)
    , Y(0)
    , Z(0)
{
    cout << "Default constructor!" << endl;
}

Point3D::Point3D(double X, double Y, double Z)
{
    cout << "General constructor!" << endl;
    this->X = X;
    this->Y = Y;
    this->Z = Z;
}

Point3D::~Point3D()
{
    cout << "Destructor: ~Point3D(), x=" << X << endl;
}

Point3D::Point3D(const Point3D& Right)  // Copy constructor
{
    cout << "Copy constructor!" << endl;
    X = Right.X;
    Y = Right.Y;
    Z = Right.Z;
}

Point3D& Point3D::operator=(const Point3D& Right)
{
    cout << "operator= function!" << endl;

    // 在operator=中检查是否"自己赋值给自己"
    if (this == &Right)
    {
        return *this;
    }

    X = Right.X;
    Y = Right.Y;
    Z = Right.Z;

    return *this;
}

void Point3D::ShowPoint()
{
    cout << X << ", " << Y << ", " << Z << endl;
    return;
}

int main()
{
    Point3D A(10, 11, 12);  // 调用带参数构造函数
    cout << "Point3D a: ";
    A.ShowPoint();

    Point3D B(A);  // 调用拷贝构造函数
    cout << "Point3D b: ";
    B.ShowPoint();

    Point3D C = A;  // 调用拷贝构造函数
    cout << "Point3D c: ";
    C.ShowPoint();
    return 0;
}