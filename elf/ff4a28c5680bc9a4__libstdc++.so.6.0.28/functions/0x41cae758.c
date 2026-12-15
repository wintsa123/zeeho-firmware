// 功能：实现 _Rb_tree_rotate_right：处理相关业务逻辑；调用 std::_Rb_tree_rotate_right，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_Rb_tree_rotate_right
// 地址：0x41cae758
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_rotate_right(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*&) */

void std::_Rb_tree_rotate_right(_Rb_tree_node_base *param_1,_Rb_tree_node_base **param_2)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;

  p_Var2 = *(_Rb_tree_node_base **)(param_1 + 8);
  iVar1 = *(int *)(p_Var2 + 0xc);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    *(_Rb_tree_node_base **)(iVar1 + 4) = param_1;
  }
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(p_Var2 + 4) = iVar1;
  if (param_1 == *param_2) {
    *param_2 = p_Var2;
  }
  else if (param_1 == *(_Rb_tree_node_base **)(iVar1 + 0xc)) {
    *(_Rb_tree_node_base **)(iVar1 + 0xc) = p_Var2;
  }
  else {
    *(_Rb_tree_node_base **)(iVar1 + 8) = p_Var2;
  }
  *(_Rb_tree_node_base **)(p_Var2 + 0xc) = param_1;
  *(_Rb_tree_node_base **)(param_1 + 4) = p_Var2;
  return;
}
