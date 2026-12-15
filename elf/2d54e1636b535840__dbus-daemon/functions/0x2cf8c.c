// 功能：返回表达式 *(byte *)(param_1 + 0x1c) & 1 的值。
// 名称：FUN_0002cf8c
// 地址：0x2cf8c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0002cf8c(int param_1)

{
  return *(byte *)(param_1 + 0x1c) & 1;
}
