// 功能：返回表达式 (*(byte *)(param_1 + 0x88) & 3) >> 1 的值。
// 名称：FUN_00018428
// 地址：0x18428
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_00018428(int param_1)

{
  return (*(byte *)(param_1 + 0x88) & 3) >> 1;
}
