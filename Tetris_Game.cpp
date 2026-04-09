#include <iostream>
#include <string>

std::wstring tetramino[7]; // global var 



int main(){
    tetramino[0].append(L"..X.");
    tetramino[0].append(L"..X.");
    tetramino[0].append(L"..X.");
    tetramino[0].append(L"..X.");


    tetramino[1].append(L"..X.");
    tetramino[1].append(L".XX.");
    tetramino[1].append(L".X..");
    tetramino[1].append(L"....");
    
    tetramino[2].append(L".X..");
    tetramino[2].append(L".XX.");
    tetramino[2].append(L"..X.");
    tetramino[2].append(L"....");

    tetramino[3].append(L"....");
    tetramino[3].append(L".XX.");
    tetramino[3].append(L".XX.");
    tetramino[3].append(L"....");

    tetramino[4].append(L"....");
    tetramino[4].append(L"....");
    tetramino[4].append(L"....");
    tetramino[4].append(L"....");

    tetramino[5].append(L"....");
    tetramino[5].append(L"....");
    tetramino[5].append(L"....");
    tetramino[5].append(L"....");

    tetramino[6].append(L"....");
    tetramino[6].append(L"....");
    tetramino[6].append(L"....");
    tetramino[6].append(L"....");

    return 0;
}