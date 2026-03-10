#pragma once

#include <stdint.h>

namespace SK {

template <typename T> class LinkableList {
private:
    inline static T* head = nullptr;
    inline static T* tail = nullptr;

    T* next = nullptr;
    T* prev = nullptr;

public:
    LinkableList() {
        if (head == nullptr) {
            head = tail = static_cast<T*>(this);
        } else {
            tail->next = static_cast<T*>(this);
            this->prev = tail;
            tail = static_cast<T*>(this);
        }
    }

    virtual ~LinkableList() {
        if (prev != nullptr)
            prev->next = next;
        else
            head = next;

        if (next != nullptr)
            next->prev = prev;
        else
            tail = prev;
    }

    static T* getHead() { return head; }

    T* getNext() const { return next; }
    T* getPrev() const { return prev; }
};
}