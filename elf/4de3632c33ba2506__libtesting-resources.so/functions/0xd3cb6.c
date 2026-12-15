// 功能：取得对象地址。
// 名称：__addressof<std::__detail::_Hash_node<std::__cxx11::string,true>>
// 地址：0xd3cb6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Hash_node<std::__cxx11::string, true>*
   std::__addressof<std::__detail::_Hash_node<std::__cxx11::string, true>
   >(std::__detail::_Hash_node<std::__cxx11::string, true>&) */

_Hash_node *
std::__addressof<std::__detail::_Hash_node<std::__cxx11::string,true>>(_Hash_node *param_1)

{
  return param_1;
}
