// 功能：原样返回传入的 param_1。
// 名称：__to_address<std::__detail::_Hash_node_base*>
// 地址：0xd553e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_Hash_node_base**
   std::__to_address<std::__detail::_Hash_node_base*>(std::__detail::_Hash_node_base**) */

_Hash_node_base ** std::__to_address<std::__detail::_Hash_node_base*>(_Hash_node_base **param_1)

{
  return param_1;
}
