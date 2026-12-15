// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000179b4，操作全局量 LAB_00017b8a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017abe
// 地址：0x17abe
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017abe(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  _Rb_tree_node_base *p_Var10;
  _Rb_tree_node_base *p_Var11;
  _Rb_tree_node_base *p_Var12;
  _Rb_tree_node_base *p_Var13;

  p_Var3 = operator_new(0x24);
  uVar8 = param_3[4];
  p_Var12 = p_Var3 + 0x10;
  uVar6 = param_3[1];
  uVar7 = param_3[2];
  *(undefined4 *)p_Var12 = *param_3;
  *(undefined4 *)(p_Var3 + 0x14) = uVar6;
  *(undefined4 *)(p_Var3 + 0x18) = uVar7;
  *(undefined4 *)(p_Var3 + 0x20) = uVar8;
  piVar9 = (int *)param_3[3];
  *(int **)(p_Var3 + 0x1c) = piVar9;
  if (piVar9 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0x1b);
  }
  p_Var13 = (_Rb_tree_node_base *)(param_2 + 4);
  iVar4 = 1;
  p_Var11 = p_Var13;
  p_Var5 = *(_Rb_tree_node_base **)(param_2 + 8);
  while (p_Var5 != (_Rb_tree_node_base *)0x0) {
    iVar4 = FUN_000179b4(p_Var12,p_Var5 + 0x10);
    if (iVar4 == 0) {
      p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
    }
    else {
      p_Var10 = *(_Rb_tree_node_base **)(p_Var5 + 8);
    }
    p_Var11 = p_Var5;
    p_Var5 = p_Var10;
  }
  if (iVar4 == 0) {
    p_Var5 = p_Var11;
  }
  else {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) == p_Var11) goto LAB_00017b8a;
    p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var11);
  }
  iVar4 = FUN_000179b4(p_Var5 + 0x10,p_Var12);
  if (iVar4 == 0) {
    FUN_00017a7e(p_Var3 + 0x1c);
    operator_delete(p_Var3);
    *param_1 = p_Var5;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00017b8a:
  if (p_Var13 == p_Var11) {
    uVar2 = true;
  }
  else {
    uVar2 = FUN_000179b4(p_Var12,p_Var11 + 0x10);
  }
  std::_Rb_tree_insert_and_rebalance((bool)uVar2,p_Var3,p_Var11,p_Var13);
  iVar4 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var3;
  *(int *)(param_2 + 0x14) = iVar4 + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}
