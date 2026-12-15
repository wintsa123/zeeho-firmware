// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x181e46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::__cxx11::string >::~pair() */

pair<std::__cxx11::string_const,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
