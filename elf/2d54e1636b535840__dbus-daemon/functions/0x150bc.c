// 功能：读取并返回 param_1 偏移 100 处的字段。
// 名称：FUN_000150bc
// 地址：0x150bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000150bc(int param_1)

{
  return *(undefined4 *)(param_1 + 100);
}
