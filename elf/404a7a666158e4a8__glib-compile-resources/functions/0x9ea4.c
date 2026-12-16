// 功能：通过过程链接表转发对 g_clear_error 的调用。
// 名称：g_clear_error
// 地址：0x9ea4
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_clear_error(void)

{
  g_clear_error();
  return;
}
