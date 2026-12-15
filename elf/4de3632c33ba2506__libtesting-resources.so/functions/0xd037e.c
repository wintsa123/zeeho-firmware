// 功能：对 _Hash_node_base* 指针做 std::addressof 并返回其地址（pointer_traits 的 pointer_to）。
// 名称：pointer_to
// 地址：0xd037e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(std::__detail::_Hash_node_base*&)
    */

_Hash_node_base **
std::pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(_Hash_node_base **param_1)

{
  _Hash_node_base **pp_Var1;

  pp_Var1 = addressof<std::__detail::_Hash_node_base*>(param_1);
  return pp_Var1;
}
