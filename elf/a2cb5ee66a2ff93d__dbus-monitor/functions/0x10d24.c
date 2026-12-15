// 功能：通过过程链接表转发对 dbus_error_init 的调用。
// 名称：dbus_error_init
// 地址：0x10d24
// 组件：dbus-monitor
// 反编译器：Ghidra 12.2

void dbus_error_init(void)

{
  dbus_error_init();
  return;
}
