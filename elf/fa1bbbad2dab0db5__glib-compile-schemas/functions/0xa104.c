// 功能：通过过程链接表转发对 g_queue_new 的调用。
// 名称：g_queue_new
// 地址：0xa104
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void g_queue_new(void)

{
  g_queue_new();
  return;
}
