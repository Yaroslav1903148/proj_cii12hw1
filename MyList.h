#include <iostream>
using std::cout;
using std::endl;


namespace MyList {
    template  <typename T>
    class DNode {
    public:
        T info;
        DNode* next;
        DNode* prev;

        DNode(T value) {
            info = value;
            next = prev = nullptr;
        }
        void showNode()const {
            cout << "INFO: " << info
                << "\t PREV: " << prev
                << "\t NEXT: " << next << endl;
        }
    };

    template <typename  U>
    class List {
        DNode<U>* head;
        DNode<U>* tail;
    public:
        List() {
            head = tail = nullptr;
        }
        ~List() {
            DNode<U>* p = head;
            DNode<U>* pDel = head;

            while (p != nullptr) {
                pDel = p;
                p = p->next;

                cout << "Delete: " << pDel->info << endl;
                delete pDel;
            }
        }

        void push_back(U value) {
            //1 - Створюємо вузол
            DNode<U>* el = new DNode<U>(value);
            //2 Чи створили перший вузол
            if (head == nullptr) {
                head = el;
                tail = el;
            }
            else {// 2, 3, ... інші вузли
                //Звʼязуємо вузли
                tail->next = el;
                el->prev = tail;
                //Оновлюємо хвіст
                tail = el;
            }
        }

        void shoInfo()const {
            DNode<U>* p = head;

            if (p == nullptr) cout << "List is empty!\n";
            else {
                while (p != nullptr) {
                    p->showNode();
                    p = p->next;
                }
            }
        }

        void reverseShow()const {
            DNode<U>* p = tail;

            if (p == nullptr) cout << "List is empty!\n";
            else {
                while (p != nullptr) {
                    p->showNode();
                    p = p->prev;
                }
            }
        }

        DNode<U>* search(U value) {
            DNode<U>* p = head;


            if (p == nullptr) {
                cout << "List is empty!\n";
                return nullptr;
            }
            while (p != nullptr) {
                if (p->info == value) {
                    return p;
                }
                p = p->next;
            }
            return nullptr;
        }

        void push_front(U value) {
            DNode<U>* p = head;
            DNode<U>* newN = new DNode<U>(value);
            newN->next = head;
            head->prev = newN;
            head = newN;


        }
        void insertAfter(U after, U value) {
            DNode<U>* newN = new DNode<U>(value);
            DNode<U>* f = search(after);

            newN->next = f->next;
            newN->prev = f;

            if (f->next != nullptr) {
                f->next->prev = newN;
            }
            f->next = newN;
            if (f == tail) {
                tail = newN;
            }


        }
        void insertBefore(U before, U value) {
            DNode<U>* newN = new DNode<U>(value);
            DNode<U>* f = search(before);

            newN->next = f;
            newN->prev = f->prev;

            if (f->prev) {
                f->prev->next = newN;
            }
            else {
                head = newN;

            }

            f->prev = newN;
        }
        void erase(U value) {
            DNode<U>* p = head;
            DNode<U>* prev = head;
            do {
                if (p->info == value) {
                    if (p != head) {
                        prev->next = p->next;
                        delete p; break;
                    }
                    else if (p == head) {
                        head = p->next;
                        delete p; break;
                    }
                }
                prev = p;
                p = p->next;
            } while (p != NULL);

        }
    };
}

