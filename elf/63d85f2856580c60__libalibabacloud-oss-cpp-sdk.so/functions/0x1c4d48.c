// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Rb_tree_increment，读写参数对象字段，返回处理结果。
// 名称：FUN_001c4d48
// 地址：0x1c4d48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c4d48(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_increment((_Rb_tree_node_base *)*param_1);
  *param_1 = uVar1;
  return param_1;
}
