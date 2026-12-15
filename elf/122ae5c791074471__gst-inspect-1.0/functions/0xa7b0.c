// 功能：通过过程链接表转发对 g_slist_free 的调用。
// 名称：g_slist_free
// 地址：0xa7b0
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void g_slist_free(void)

{
  g_slist_free();
  return;
}
