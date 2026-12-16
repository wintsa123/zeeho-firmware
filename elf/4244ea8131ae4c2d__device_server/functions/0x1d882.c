// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d84c、std::_Rb_tree_increment、std::_Rb_tree_rebalance_for_erase、FUN_0001d73e、operator_delete，操作全局量 LAB_0001d8d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d882
// 地址：0x1d882
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001d882(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;

  p_Var8 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var2 = *(_Rb_tree_node_base **)(param_1 + 8);
  p_Var6 = p_Var8;
  do {
    p_Var7 = p_Var6;
    if (p_Var2 == (_Rb_tree_node_base *)0x0) goto LAB_0001d8d8;
    iVar1 = *param_2;
    if (*(int *)(p_Var2 + 0x10) < iVar1) {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      p_Var6 = p_Var2;
      if (*(int *)(p_Var2 + 0x10) <= iVar1) {
        p_Var6 = p_Var2 + 0xc;
        while (p_Var4 = *(_Rb_tree_node_base **)p_Var6, p_Var5 != (_Rb_tree_node_base *)0x0) {
          if (*(int *)(p_Var5 + 0x10) < iVar1) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 0xc);
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var5 + 8);
            p_Var2 = p_Var5;
          }
          p_Var5 = p_Var4;
        }
        while( true ) {
          param_2 = (int *)0x0;
          p_Var6 = p_Var2;
          if (p_Var4 == (_Rb_tree_node_base *)0x0) break;
          if (iVar1 < *(int *)(p_Var4 + 0x10)) {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 8);
            p_Var7 = p_Var4;
          }
          else {
            p_Var4 = *(_Rb_tree_node_base **)(p_Var4 + 0xc);
          }
        }
LAB_0001d8d8:
        iVar1 = *(int *)(param_1 + 0x14);
        if ((*(_Rb_tree_node_base **)(param_1 + 0xc) == p_Var6) && (p_Var8 == p_Var7)) {
          FUN_0001d84c(param_1,*(_Rb_tree_node_base **)(param_1 + 8),param_2,
                       *(_Rb_tree_node_base **)(param_1 + 0xc),param_4);
          *(undefined4 *)(param_1 + 8) = 0;
          *(_Rb_tree_node_base **)(param_1 + 0xc) = p_Var8;
          *(_Rb_tree_node_base **)(param_1 + 0x10) = p_Var8;
          *(undefined4 *)(param_1 + 0x14) = 0;
        }
        else {
          while (p_Var7 != p_Var6) {
            p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
            pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var6,p_Var8);
            FUN_0001d73e((int)pvVar3 + 0x18);
            operator_delete(pvVar3);
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
            p_Var6 = p_Var2;
          }
        }
        return iVar1 - *(int *)(param_1 + 0x14);
      }
    }
    p_Var2 = p_Var5;
  } while( true );
}
