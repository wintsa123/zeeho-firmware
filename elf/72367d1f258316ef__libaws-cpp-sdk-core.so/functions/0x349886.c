// 功能：构造 pair 对象。
// 名称：pair<int_const&>
// 地址：0x349886
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int const, std::__cxx11::string >::pair<int const&>(std::piecewise_construct_t,
   std::tuple<int const&>, std::tuple<>) */

pair<int_const,std::__cxx11::string> * __thiscall
std::pair<int_const,std::__cxx11::string>::pair<int_const&>
          (pair<int_const,std::__cxx11::string> *this,undefined1 param_2,undefined4 param_3,
          undefined1 param_4)

{
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined1 local_20;
  pair<int_const,std::__cxx11::string> *local_1c;

  local_28[0] = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  pair<int_const&,0u>(this,param_3,local_28);
  return local_1c;
}
