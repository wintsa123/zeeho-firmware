// 功能：通过过程链接表转发对 g_dbus_node_info_unref 的调用。
// 名称：g_dbus_node_info_unref
// 地址：0x9f14
// 组件：gdbus
// 反编译器：Ghidra 12.2

void g_dbus_node_info_unref(void)

{
  g_dbus_node_info_unref();
  return;
}
