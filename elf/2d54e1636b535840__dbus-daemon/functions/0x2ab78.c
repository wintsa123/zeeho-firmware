// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：FUN_0002ab78
// 地址：0x2ab78
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab78(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}
