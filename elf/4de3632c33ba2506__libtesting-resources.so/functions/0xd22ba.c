// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0xd22ba
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, unsigned int>::~pair() */

pair<std::__cxx11::string_const,unsigned_int> * __thiscall
std::pair<std::__cxx11::string_const,unsigned_int>::~pair
          (pair<std::__cxx11::string_const,unsigned_int> *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
