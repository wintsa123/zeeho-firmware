// 功能：返回表达式 *(int *)(param_1 + 4) == 0 的值。
// 名称：FUN_0001e140
// 地址：0x1e140
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

bool FUN_0001e140(int param_1)

{
  return *(int *)(param_1 + 4) == 0;
}
