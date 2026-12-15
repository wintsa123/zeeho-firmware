// 功能：_Select1st：执行函数调用运算。
// 名称：operator()
// 地址：0x3ceadc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::TEMPNAMEPLACEHOLDERVALUE(std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > const&) const */

pair * __thiscall
std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
operator()(_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
           *this,pair *param_1)

{
  return param_1;
}
