// 功能：通过过程链接表转发对 g_slist_free 的调用。
// 名称：g_slist_free
// 地址：0x8da4
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void g_slist_free(void)

{
  g_slist_free();
  return;
}
