// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Rb_tree_rebalance_for_erase、FUN_001c91cc，读写参数对象字段。
// 名称：FUN_001c98f0
// 地址：0x1c98f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c98f0(int param_1,_Rb_tree_node_base *param_2)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(param_1 + 4));
  FUN_001c91cc(param_1,uVar1);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  return;
}
