// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：dbus_timeout_get_data
// 地址：0x42029a54
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_timeout_get_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
