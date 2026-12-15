// 功能：析构 string 对象。
// 名称：~string
// 地址：0x23b304
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::~string() */

string * __thiscall std::__cxx11::string::~string(string *this)

{
  if (*(string **)this != this + 8) {
    operator_delete(*(string **)this);
  }
  return this;
}
