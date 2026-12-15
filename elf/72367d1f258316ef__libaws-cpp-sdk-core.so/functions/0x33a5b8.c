// 功能：构造 pair 对象。
// 名称：pair
// 地址：0x33a5b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int const, std::__cxx11::string >::pair(std::pair<int const, std::__cxx11::string >
   const&) */

pair<int_const,std::__cxx11::string> * __thiscall
std::pair<int_const,std::__cxx11::string>::pair
          (pair<int_const,std::__cxx11::string> *this,pair *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  return this;
}
