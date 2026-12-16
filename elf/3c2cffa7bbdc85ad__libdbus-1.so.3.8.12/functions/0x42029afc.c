// 功能：返回表达式 *(byte *)(param_1 + 0x1c) & 1 的值。
// 名称：dbus_timeout_get_enabled
// 地址：0x42029afc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte dbus_timeout_get_enabled(int param_1)

{
  return *(byte *)(param_1 + 0x1c) & 1;
}
