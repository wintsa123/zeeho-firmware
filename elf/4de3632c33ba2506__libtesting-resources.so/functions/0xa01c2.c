// 功能：原样返回传入的 param_1。
// 名称：__niter_base<std::pair<char_const*,std::__cxx11::string>*>
// 地址：0xa01c2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char const*, std::__cxx11::string >* std::__niter_base<std::pair<char const*,
   std::__cxx11::string >*>(std::pair<char const*, std::__cxx11::string >*) */

pair * std::__niter_base<std::pair<char_const*,std::__cxx11::string>*>(pair *param_1)

{
  return param_1;
}
