// 功能：返回表达式 (*(byte *)(param_1 + 0x94) & 0x1f) >> 4 的值。
// 名称：FUN_00015080
// 地址：0x15080
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_00015080(int param_1)

{
  return (*(byte *)(param_1 + 0x94) & 0x1f) >> 4;
}
