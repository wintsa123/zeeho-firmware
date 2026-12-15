// 功能：返回表达式 *(int *)(param_1 + 0x70) != 0 的值。
// 名称：FUN_0002996c
// 地址：0x2996c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002996c(int param_1)

{
  return *(int *)(param_1 + 0x70) != 0;
}
