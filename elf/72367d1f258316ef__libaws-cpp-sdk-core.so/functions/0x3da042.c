// 功能：返回表达式 (string *)param_1 的值。
// 名称：__get<std::__cxx11::string_const,std::__cxx11::string>
// 地址：0x3da042
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string const& std::__pair_get<0u>::__get<std::__cxx11::string const,
   std::__cxx11::string >(std::pair<std::__cxx11::string const, std::__cxx11::string >&) */

string * std::__pair_get<0u>::__get<std::__cxx11::string_const,std::__cxx11::string>(pair *param_1)

{
  return (string *)param_1;
}
