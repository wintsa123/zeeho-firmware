// 功能：返回表达式 *(int *)(param_1 + 0x2a8) == 2 的值。
// 名称：FUN_00027254
// 地址：0x27254
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00027254(int param_1)

{
  return *(int *)(param_1 + 0x2a8) == 2;
}
