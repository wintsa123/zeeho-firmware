// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3387e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int, std::__cxx11::string >::~pair() */

pair<int,std::__cxx11::string> * __thiscall
std::pair<int,std::__cxx11::string>::~pair(pair<int,std::__cxx11::string> *this)

{
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
