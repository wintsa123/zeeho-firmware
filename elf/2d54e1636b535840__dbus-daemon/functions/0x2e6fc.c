// 功能：返回表达式 (*(byte *)(param_1 + 0x20) & 3) >> 1 的值。
// 名称：FUN_0002e6fc
// 地址：0x2e6fc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_0002e6fc(int param_1)

{
  return (*(byte *)(param_1 + 0x20) & 3) >> 1;
}
