// 功能：返回表达式 *(int *)(param_1 + 0x8c8) != 0 的值。
// 名称：FUN_00067474
// 地址：0x67474
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_00067474(int param_1)

{
  return *(int *)(param_1 + 0x8c8) != 0;
}
