// 功能：_List_node_base：交换对象内容。
// 名称：swap
// 地址：0x41caa25c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx1998::_List_node_base::swap(std::__cxx1998::_List_node_base&,
   std::__cxx1998::_List_node_base&) */

void std::__cxx1998::_List_node_base::swap(_List_node_base *param_1,_List_node_base *param_2)

{
  undefined4 *puVar1;
  _List_node_base *p_Var2;
  _List_node_base *p_Var3;
  undefined4 uVar4;

  p_Var3 = *(_List_node_base **)param_1;
  p_Var2 = *(_List_node_base **)param_2;
  if (p_Var3 == param_1) {
    if (p_Var2 != param_2) {
      puVar1 = *(undefined4 **)(param_2 + 4);
      *(_List_node_base **)p_Var3 = p_Var2;
      *(undefined4 **)(p_Var3 + 4) = puVar1;
      *puVar1 = p_Var3;
      *(_List_node_base **)(*(int *)p_Var3 + 4) = p_Var3;
      *(_List_node_base **)param_2 = param_2;
      *(_List_node_base **)(param_2 + 4) = param_2;
    }
    return;
  }
  if (p_Var2 == param_2) {
    puVar1 = *(undefined4 **)(param_1 + 4);
    *(_List_node_base **)p_Var2 = p_Var3;
    *(undefined4 **)(p_Var2 + 4) = puVar1;
    *puVar1 = p_Var2;
    *(_List_node_base **)(*(int *)p_Var2 + 4) = p_Var2;
    *(_List_node_base **)param_1 = param_1;
    *(_List_node_base **)(param_1 + 4) = param_1;
    return;
  }
  *(_List_node_base **)param_1 = p_Var2;
  *(_List_node_base **)param_2 = p_Var3;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = uVar4;
  **(undefined4 **)(param_1 + 4) = param_1;
  *(_List_node_base **)(*(int *)param_1 + 4) = param_1;
  **(undefined4 **)(param_2 + 4) = param_2;
  *(_List_node_base **)(*(int *)param_2 + 4) = param_2;
  return;
}
