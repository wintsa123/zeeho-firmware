// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：FUN_00023b48
// 地址：0x23b48
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00023b48(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
