// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Rb_tree_increment、std::_Rb_tree_rebalance_for_erase、FUN_00019884、operator_delete，读写参数对象字段，返回处理结果。
// 名称：FUN_00019a7c
// 地址：0x19a7c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00019a7c(int param_1,_Rb_tree_node_base *param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = std::_Rb_tree_increment(param_2);
  pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(param_1 + 4));
  FUN_00019884((int)pvVar2 + 0x14);
  operator_delete(pvVar2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  return uVar1;
}
