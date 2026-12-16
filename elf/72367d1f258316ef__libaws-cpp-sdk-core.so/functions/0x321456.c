// 功能：沿右指针向下返回红黑树子树中的最右（最大键）节点
// 名称：_S_maximum
// 地址：0x321456
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node_base::_S_maximum(std::_Rb_tree_node_base*) */

_Rb_tree_node_base * std::_Rb_tree_node_base::_S_maximum(_Rb_tree_node_base *param_1)

{
  _Rb_tree_node_base *local_c;

  for (local_c = param_1; *(int *)(local_c + 0xc) != 0;
      local_c = *(_Rb_tree_node_base **)(local_c + 0xc)) {
  }
  return local_c;
}
