#pragma once
#include <iostream>
#include <cstring>

class String
{
    size_t length_;
    char* str_;
    static size_t object_count_; 

public:

    String() : String(80) {}

   
    String(size_t size)
        : length_{ size }
        , str_{ new char[length_ + 1] }
    {
        str_[0] = '\0'; 
        ++object_count_;
    }

   
    String(const char* str)
        : String(strlen(str))
    {
        strcpy_s(str_, length_ + 1, str);
    }

  
    ~String()
    {
        delete[] str_;
        --object_count_;
    }

    
    void input()
    {
        std::cout << "Введіть рядок (до " << length_ << " символів): ";
        std::cin.getline(str_, length_ + 1);
    }

   
    void print() const
    {
        std::cout << str_ << std::endl;
    }

    const char* getStr() const { return str_; }

    static size_t getObjectCount() { return object_count_; }
};

size_t String::object_count_ = 0;
