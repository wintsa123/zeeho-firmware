// 功能：获取对象的实际地址。
// 名称：addressof<std::__detail::_Hash_node_base*>
// 地址：0xd1df2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Hash_node_base**
   std::addressof<std::__detail::_Hash_node_base*>(std::__detail::_Hash_node_base*&) */

_Hash_node_base ** std::addressof<std::__detail::_Hash_node_base*>(_Hash_node_base **param_1)

{
  _Hash_node_base **pp_Var1;

  pp_Var1 = __addressof<std::__detail::_Hash_node_base*>(param_1);
  return pp_Var1;
}
