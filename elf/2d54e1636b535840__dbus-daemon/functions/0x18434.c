// 功能：返回表达式 (*(byte *)(param_1 + 0x88) & 7) >> 2 的值。
// 名称：FUN_00018434
// 地址：0x18434
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_00018434(int param_1)

{
  return (*(byte *)(param_1 + 0x88) & 7) >> 2;
}
