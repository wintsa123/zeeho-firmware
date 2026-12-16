// 功能：通过过程链接表转发对 dbus_server_unref 的调用。
// 名称：dbus_server_unref
// 地址：0x42015630
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_server_unref(void)

{
  dbus_server_unref();
  return;
}
