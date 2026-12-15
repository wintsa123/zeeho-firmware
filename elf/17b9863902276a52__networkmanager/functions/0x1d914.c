// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d746、std::_Rb_tree_decrement，操作全局量 LAB_0001d948，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d914
// 地址：0x1d914
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_0001d914(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;

  iVar1 = 1;
  p_Var2 = *(_Rb_tree_node_base **)(param_2 + 8);
  p_Var4 = (_Rb_tree_node_base *)(param_2 + 4);
  while (p_Var3 = p_Var2, p_Var3 != (_Rb_tree_node_base *)0x0) {
    iVar1 = FUN_0001d746(param_3,p_Var3 + 0x10);
    if (iVar1 == 0) {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    else {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    p_Var4 = p_Var3;
  }
  if (iVar1 == 0) {
    p_Var2 = p_Var4;
  }
  else {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var4) {
      *param_1 = 0;
      goto LAB_0001d948;
    }
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
  }
  iVar1 = FUN_0001d746(p_Var2 + 0x10,param_3);
  if (iVar1 == 0) {
    *param_1 = (int)p_Var2;
    param_1[1] = 0;
    return param_1;
  }
  *param_1 = 0;
LAB_0001d948:
  param_1[1] = (int)p_Var4;
  return param_1;
}
