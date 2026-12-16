// 功能：返回表达式 (*(byte *)(*param_1 + 2) & param_2) != 0 的值。
// 名称：FUN_0003c4e8
// 地址：0x3c4e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003c4e8(int *param_1,byte param_2)

{
  return (*(byte *)(*param_1 + 2) & param_2) != 0;
}
