// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0xa0006
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<char const*, std::__cxx11::string >::~pair() */

pair<char_const*,std::__cxx11::string> * __thiscall
std::pair<char_const*,std::__cxx11::string>::~pair(pair<char_const*,std::__cxx11::string> *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
