#include "MyList.h"
#include <algorithm>

int main()
{
    //7 3 9 2
    /*MyList::Node<int> first(7); //info = 7, next = null

    MyList::Node<int> second(3);// info = 3, next = null
    first.next = &second;

    MyList::Node<int> third(9); //info = 9, next = null
    second.next = &third;

    MyList::Node<int> fourth(2);//info = 2, next = null
    third.next = &fourth;


    //Ξαυ³δ ροθρκσ
    MyList::Node<int>* p = &first;
    while (p != nullptr) {
        p->showNode();
        p= p->next;
    }*/

    MyList::List<int> nums; //head = tail = nullptr;
    nums.push_back(7); // head = tail = &7
    nums.push_back(3); // head = &7, tail = &3
    nums.push_back(9); // head = &7, tail = &9
    nums.push_back(2); // head = &7, tail = &2
    nums.shoInfo();


    cout << "\n==========================================================\n";
    MyList::DNode<int>* p = nums.search(2);
    if (p != nullptr) {
        cout << "Found: " << p << endl;
    }
    else {
        cout << "Not found!" << endl;
    }
    cout << "\n==========================================================\n";

    nums.push_front(20);
    nums.shoInfo();

    cout << "\n==========================================================\n";

    nums.insertAfter(7, 100);
    nums.shoInfo();
    cout << "\n==========================================================\n";
    nums.insertBefore(7, 1481);
    nums.shoInfo();
    cout << "\n==========================================================\n";
    nums.erase(1481);
    nums.shoInfo();

}