// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、std::__cxx11::string::string、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_0001bbb8、LAB_0001bbd2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bb38
// 地址：0x1bb38
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001bb38(undefined4 *param_1,int param_2,string *param_3)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  byte extraout_var;
  _Rb_tree_node_base *p_Var4;
  undefined1 uVar5;
  int *piVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  string *this;
  bool bVar9;

  p_Var1 = operator_new(0x30);
  this = (string *)(p_Var1 + 0x10);
  std::__cxx11::string::string(this,param_3);
  *(undefined4 *)(p_Var1 + 0x2c) = *(undefined4 *)(param_3 + 0x1c);
  piVar6 = *(int **)(param_3 + 0x18);
  *(int **)(p_Var1 + 0x28) = piVar6;
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      bVar9 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar9);
    *piVar6 = *piVar6 + 1;
    DataMemoryBarrier(0x1b);
  }
  p_Var8 = (_Rb_tree_node_base *)(param_2 + 4);
  bVar9 = true;
  p_Var7 = p_Var8;
  p_Var3 = *(_Rb_tree_node_base **)(param_2 + 8);
  while (p_Var3 != (_Rb_tree_node_base *)0x0) {
    iVar2 = std::__cxx11::string::compare(this);
    bVar9 = iVar2 < 0;
    if (bVar9) {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var4 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var7 = p_Var3;
    p_Var3 = p_Var4;
  }
  if (bVar9) {
    if (*(_Rb_tree_node_base **)(param_2 + 0xc) != p_Var7) {
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var7);
      goto LAB_0001bbb8;
    }
  }
  else {
    p_Var3 = p_Var7;
LAB_0001bbb8:
    iVar2 = std::__cxx11::string::compare((string *)(p_Var3 + 0x10));
    if (-1 < iVar2) {
      FUN_0001bb16(p_Var1);
      uVar5 = 0;
      *param_1 = p_Var3;
      goto LAB_0001bbd2;
    }
  }
  if (p_Var8 == p_Var7) {
    bVar9 = true;
  }
  else {
    std::__cxx11::string::compare(this);
    bVar9 = (bool)(extraout_var >> 7);
  }
  std::_Rb_tree_insert_and_rebalance(bVar9,p_Var1,p_Var7,p_Var8);
  iVar2 = *(int *)(param_2 + 0x14);
  *param_1 = p_Var1;
  *(int *)(param_2 + 0x14) = iVar2 + 1;
  uVar5 = 1;
LAB_0001bbd2:
  *(undefined1 *)(param_1 + 1) = uVar5;
  return param_1;
}
