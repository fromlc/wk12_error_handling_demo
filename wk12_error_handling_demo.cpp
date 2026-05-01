//------------------------------------------------------------------------------
// wk12_error_handling_demo.cpp
//------------------------------------------------------------------------------

#include <iostream>
#include <string>

//------------------------------------------------------------------------------
// constants
//------------------------------------------------------------------------------
const int ERR_ALLOK = 0;
const int ERR_FILEOPEN = 1;
const int ERR_FILEREAD = 2;
const int ERR_FILEFIND = 3;
const int ERR_PROCESSDATA = 4;

// Error message array. This is primitive, std::unordered_map is better.
const std::string ERR_MESSAGES[] =
{
    "All OK"
    , "Can't open file "
    , "Can't read data from file "
    , "Can't find data in file "
    , "Error processing data from file "
};

//------------------------------------------------------------------------------
// local functions
//------------------------------------------------------------------------------
bool fileOpen() { return true; }
bool fileRead() { return true; }
bool processFileData() { return true; }

// error handling system
void handleError(int errIndex) { std::cout << ERR_MESSAGES[errIndex]; }

//------------------------------------------------------------------------------
// entry point
//------------------------------------------------------------------------------
int main()
{
    int errIndex = ERR_ALLOK;

    if (!fileOpen())
        errIndex = ERR_FILEOPEN;

    else if (!fileRead())
        errIndex = ERR_FILEREAD;

    else if (!processFileData())
        errIndex = ERR_PROCESSDATA;

    handleError(errIndex);
    return errIndex;
}
