// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
// 地址：0x1b8fa8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
     pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
               (_Rb_tree_node_base **param_1,_Rb_tree_node_base **param_2)

{
  pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>(param_1,param_2);
  return;
}
