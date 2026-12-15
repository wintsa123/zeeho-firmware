// 功能：返回表达式 *(byte *)(param_1 + 0x24) & 1 的值。
// 名称：FUN_00029cdc
// 地址：0x29cdc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_00029cdc(int param_1)

{
  return *(byte *)(param_1 + 0x24) & 1;
}
