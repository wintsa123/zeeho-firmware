// 功能：调用 std::_Rb_tree_node_base::_S_maximum 并返回其结果。
// 名称：FUN_001cb536
// 地址：0x1cb536
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cb536(_Rb_tree_node_base *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_node_base::_S_maximum(param_1);
  return uVar1;
}
