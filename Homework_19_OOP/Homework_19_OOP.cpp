// OOP
#include <iostream>
using namespace std;

class Drob
{
private:
    int ch;
    int zn;

    int Modul(int a)
    {
        if (a < 0) return -a;
        else return a;
    }

    int findNOD(int a, int b) // наибольший общий делитель
    {
        if (b == 0) return a;
        return findNOD(b, a % b);
    }

    void Reduce()
    {
        int c = findNOD(Modul(ch), Modul(zn));
        ch /= c;
        zn /= c;

        if (zn < 0)
        {
            ch = -ch;
            zn = -zn;
        }
    }
public:
    void Init(int _ch, int _zn)
    {
        ch = _ch;
        
        if (_zn == 0)
        {
            cout << "ZN = 0!" << endl;
            zn = 1;
        }
        else
        {
            zn = _zn;
        }
        Reduce();
    }

    void Input()
    {
        cout << "Ch: ";
        cin >> ch;
        do
        {
            cout << "Zn: ";
            cin >> zn;
            if (zn == 0)
            {
                cout << "ZN == 0!" << endl;
            }
        } while (zn == 0);
        Reduce();
    }

    void SetCh(int _ch)
    {
        ch = _ch;
    }

    void SetZn(int _zn)
    {
        if (_zn == 0)
        {
            cout << "ZN = 0!" << endl;
            zn = 1;
        }
        else
        {
            zn = _zn;
        }
    }

    int GetCh()
    {
        return ch;
    }

    int GetZn()
    {
        return zn;
    }
    
    void Print()
    {
        cout << ch << "/" << zn << endl;
    }

    Drob Sum(Drob other)
    {
        Drob res;

        res.ch = ch * other.zn + other.ch * zn;
        res.zn = zn * other.zn;
        res.Reduce();
        return res;
    }

    Drob Sub(Drob other)
    {
        Drob res;

        res.ch = ch * other.zn - other.ch * zn;
        res.zn = zn * other.zn;
        res.Reduce();
        return res;
    }

    Drob Mult(Drob other)
    {
        Drob res;

        res.ch = ch * other.ch;
        res.zn = zn * other.zn;
        res.Reduce();
        return res;
    }

    Drob Div(Drob other)
    {
        Drob res;

        if (other.ch == 0)
        {
            cout << "Zero division!" << endl;
            res.ch = 0;
            res.zn = 1;
            return res;
        }

        res.ch = ch * other.zn;
        res.zn = zn* other.ch;

        res.Reduce();
        return res;
    }
};

int main()
{
    Drob a, b;

    // 1
    //a.Input();
    //b.Input();

    // 2
    //a.Init(2, 6);
    //b.Init(1, 5);

    // 3
    a.SetCh(2);
    a.SetZn(4);
    b.SetCh(2);
    b.SetZn(6);

    cout << "a = ";
    a.Print();
    cout << "b = ";
    b.Print();

    Drob c = a.Sum(b);
    cout << "a + b = ";
    c.Print();

    Drob d = a.Sub(b);
    cout << "a - b = ";
    d.Print();

    Drob e = a.Mult(b);
    cout << "a * b = ";
    e.Print();

    Drob f = a.Div(b);
    cout << "a / b = ";
    f.Print();
}