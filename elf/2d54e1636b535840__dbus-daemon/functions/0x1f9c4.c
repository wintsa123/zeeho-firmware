// 功能：返回表达式 *(int *)(param_1 + 0x18) != 0 的值。
// 名称：FUN_0001f9c4
// 地址：0x1f9c4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0001f9c4(int param_1)

{
  return *(int *)(param_1 + 0x18) != 0;
}
