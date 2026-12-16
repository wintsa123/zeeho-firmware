// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::_Rb_tree_node_base*&>
// 地址：0x94444
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Rb_tree_node_base ** std::forward<std::_Rb_tree_node_base*&>(type *param_1)

{
  _Rb_tree_node_base **pp_Var1;

  pp_Var1 = forward<std::_Rb_tree_node_base*&>(param_1);
  return pp_Var1;
}
