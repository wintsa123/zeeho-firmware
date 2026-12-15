// 功能：通过过程链接表转发对 g_strerror 的调用。
// 名称：g_strerror
// 地址：0xa21c
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_strerror(void)

{
  g_strerror();
  return;
}
