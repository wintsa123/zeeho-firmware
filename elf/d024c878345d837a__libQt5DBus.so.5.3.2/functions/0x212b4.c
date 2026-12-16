// 功能：通过过程链接表转发对 dbus_connection_unref 的调用。
// 名称：dbus_connection_unref
// 地址：0x212b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void dbus_connection_unref(void)

{
  dbus_connection_unref();
  return;
}
