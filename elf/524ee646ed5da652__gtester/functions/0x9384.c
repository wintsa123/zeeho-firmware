// 功能：通过过程链接表转发对 g_child_watch_add_full 的调用。
// 名称：g_child_watch_add_full
// 地址：0x9384
// 组件：gtester
// 反编译器：Ghidra 12.2

void g_child_watch_add_full(void)

{
  g_child_watch_add_full();
  return;
}
