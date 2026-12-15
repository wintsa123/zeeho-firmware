// 功能：通过过程链接表转发对 g_queue_free 的调用。
// 名称：g_queue_free
// 地址：0x9f64
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_queue_free(void)

{
  g_queue_free();
  return;
}
