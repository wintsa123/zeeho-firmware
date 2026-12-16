// 功能：读取并返回 param_1 偏移 0x40 处的字段。
// 名称：FUN_0001508c
// 地址：0x1508c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001508c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}
