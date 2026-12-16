// 功能：取得对象地址。
// 名称：__addressof<std::pair<char_const*,std::__cxx11::string>>
// 地址：0xa0282
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char const*, std::__cxx11::string >* std::__addressof<std::pair<char const*,
   std::__cxx11::string > >(std::pair<char const*, std::__cxx11::string >&) */

pair * std::__addressof<std::pair<char_const*,std::__cxx11::string>>(pair *param_1)

{
  return param_1;
}
