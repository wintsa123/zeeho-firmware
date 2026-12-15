// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、std::_Rb_tree_decrement、FUN_0001d73e、operator_delete、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_0001d7fc、LAB_0001d818，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d776
// 地址：0x1d776
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001d776(undefined4 *param_1,int param_2,int *param_3)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  undefined1 uVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  int iVar8;
  _Rb_tree_node_base *p_Var9;

  p_Var2 = operator_new(0x34);
  iVar8 = *param_3;
  *(int *)(p_Var2 + 0x14) = param_3[1];
  iVar6 = param_3[4];
  p_Var3 = p_Var2 + 0x1c;
  *(int *)(p_Var2 + 0x10) = iVar8;
  if (iVar6 == 0) {
    *(undefined4 *)(p_Var2 + 0x1c) = 0;
    *(undefined4 *)(p_Var2 + 0x20) = 0;
    *(_Rb_tree_node_base **)(p_Var2 + 0x24) = p_Var3;
    *(_Rb_tree_node_base **)(p_Var2 + 0x28) = p_Var3;
    *(undefined4 *)(p_Var2 + 0x2c) = 0;
  }
  else {
    *(int *)(p_Var2 + 0x1c) = param_3[3];
    *(int *)(p_Var2 + 0x20) = iVar6;
    *(int *)(p_Var2 + 0x24) = param_3[5];
    *(int *)(p_Var2 + 0x28) = param_3[6];
    *(_Rb_tree_node_base **)(iVar6 + 4) = p_Var3;
    iVar6 = param_3[7];
    param_3[4] = 0;
    param_3[5] = (int)(param_3 + 3);
    param_3[6] = (int)(param_3 + 3);
    param_3[7] = 0;
    *(int *)(p_Var2 + 0x2c) = iVar6;
  }
  p_Var9 = (_Rb_tree_node_base *)(param_2 + 4);
  p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
  *(int *)(p_Var2 + 0x30) = param_3[8];
  bVar1 = true;
  p_Var7 = p_Var9;
  while (p_Var4 = p_Var3, p_Var4 != (_Rb_tree_node_base *)0x0) {
    bVar1 = iVar8 < *(int *)(p_Var4 + 0x10);
    if (bVar1) {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 8);
    }
    else {
      p_Var3 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
    }
    p_Var7 = p_Var4;
  }
  if (bVar1) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_0001d7fc;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_0001d7fc:
    if (iVar8 <= *(int *)(p_Var3 + 0x10)) {
      FUN_0001d73e(p_Var2 + 0x18);
      operator_delete(p_Var2);
      uVar5 = 0;
      *param_1 = p_Var3;
      goto LAB_0001d818;
    }
  }
  if (p_Var9 == p_Var7) {
    bVar1 = true;
  }
  else if (iVar8 < *(int *)(p_Var7 + 0x10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var2,p_Var7,p_Var9);
  iVar6 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var2;
  *(int *)(param_2 + 0x14) = iVar6 + 1;
  uVar5 = 1;
LAB_0001d818:
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}
