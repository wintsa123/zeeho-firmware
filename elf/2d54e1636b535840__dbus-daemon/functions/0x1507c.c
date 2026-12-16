// 功能：读取并返回 param_1 偏移 0x1c 处的字段。
// 名称：FUN_0001507c
// 地址：0x1507c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001507c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}
