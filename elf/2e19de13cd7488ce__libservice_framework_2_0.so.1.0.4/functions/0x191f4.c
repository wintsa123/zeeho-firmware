// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_000170d6、FUN_00019174、FUN_00018fe6、std::_Rb_tree_increment，使用字符串 "[ServiceFramework]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000191f4
// 地址：0x191f4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_000191f4(int param_1,undefined4 param_2)

{
  _Rb_tree_node_base *p_Var1;
  void *pvVar2;
  _Rb_tree_node_base *p_Var3;
  undefined1 auStack_4c [4];
  _Rb_tree_node_base *local_48;
  _Rb_tree_node_base *p_Stack_44;
  undefined1 auStack_40 [28];

  FUN_0001631c(auStack_40,"[ServiceFramework]","ServiceProxyManager","unregistered",0);
  FUN_000170d6(auStack_4c,param_1);
  FUN_00019174(&local_48,param_1 + 0x18,param_2);
  if ((local_48 == *(_Rb_tree_node_base **)(param_1 + 0x24)) &&
     (p_Stack_44 == (_Rb_tree_node_base *)(param_1 + 0x1c))) {
    FUN_00018fe6(param_1 + 0x18,*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(_Rb_tree_node_base **)(param_1 + 0x24) = p_Stack_44;
    *(_Rb_tree_node_base **)(param_1 + 0x28) = p_Stack_44;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    p_Var3 = local_48;
    while (p_Stack_44 != p_Var3) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
      pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase
                                 (p_Var3,(_Rb_tree_node_base *)(param_1 + 0x1c));
      FUN_0001823e((int)pvVar2 + 0x28);
      std::__cxx11::string::_M_dispose();
      operator_delete(pvVar2);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      p_Var3 = p_Var1;
    }
  }
  FUN_000170e6(auStack_4c);
  FUN_000163f4(auStack_40);
  return;
}
