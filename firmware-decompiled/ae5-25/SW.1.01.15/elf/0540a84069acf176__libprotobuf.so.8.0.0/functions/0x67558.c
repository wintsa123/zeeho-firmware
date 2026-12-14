// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _M_get_insert_unique_pos、std::_Rb_tree_decrement、std::_Rb_tree_increment、operator_new、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_000675f8、LAB_0006758e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00067558
// 地址：0x67558
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

_Rb_tree_node_base * FUN_00067558(int param_1,_Rb_tree_node_base *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int iVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *p_Stack_24;

  p_Var7 = (_Rb_tree_node_base *)(param_1 + 4);
  if (p_Var7 == param_2) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x10), *param_3 <= *(int *)(p_Var3 + 0x10))) {
LAB_000675f8:
      std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
      _M_get_insert_unique_pos((int *)&local_28);
      if (p_Stack_24 == (_Rb_tree_node_base *)0x0) {
        return local_28;
      }
      param_2 = p_Stack_24;
      goto LAB_0006758e;
    }
LAB_00067612:
    bVar2 = false;
LAB_00067594:
    if (p_Var7 == p_Var3) {
      bVar2 = true;
    }
    bVar1 = true;
    if (bVar2) goto LAB_000675a2;
    iVar5 = *param_3;
    iVar6 = *(int *)(p_Var3 + 0x10);
    param_2 = p_Var3;
  }
  else {
    iVar5 = *param_3;
    iVar6 = *(int *)(param_2 + 0x10);
    if (iVar5 < iVar6) {
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != param_2) {
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (iVar5 <= *(int *)(p_Var3 + 0x10)) goto LAB_000675f8;
        if (*(int *)(p_Var3 + 0xc) == 0) goto LAB_00067612;
      }
      local_28 = param_2;
LAB_0006758e:
      bVar2 = false;
      p_Var3 = param_2;
      if (local_28 != (_Rb_tree_node_base *)0x0) {
        bVar2 = true;
      }
      goto LAB_00067594;
    }
    if (iVar5 <= iVar6) {
      return param_2;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) == param_2) {
      local_28 = (_Rb_tree_node_base *)0x0;
      goto LAB_0006758e;
    }
    p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    if (*(int *)(p_Var3 + 0x10) <= iVar5) goto LAB_000675f8;
    if (*(int *)(param_2 + 0xc) != 0) {
      bVar1 = true;
      goto LAB_000675a2;
    }
  }
  p_Var3 = param_2;
  bVar1 = iVar5 < iVar6;
LAB_000675a2:
  p_Var4 = operator_new(0x14);
  *(int *)(p_Var4 + 0x10) = *param_3;
  std::_Rb_tree_insert_and_rebalance(bVar1,p_Var4,p_Var3,p_Var7);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var4;
}
