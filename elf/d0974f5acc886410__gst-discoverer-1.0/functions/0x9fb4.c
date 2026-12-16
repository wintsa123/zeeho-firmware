// 功能：通过过程链接表转发对 g_main_loop_quit 的调用。
// 名称：g_main_loop_quit
// 地址：0x9fb4
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void g_main_loop_quit(void)

{
  g_main_loop_quit();
  return;
}
