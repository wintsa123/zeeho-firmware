// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_00023b38
// 地址：0x23b38
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00023b38(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
