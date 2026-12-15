// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x108) 的值。
// 名称：FUN_00037080
// 地址：0x37080
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00037080(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x108);
}
