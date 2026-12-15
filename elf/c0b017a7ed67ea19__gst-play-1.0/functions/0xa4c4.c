// 功能：通过过程链接表转发对 g_timeout_add 的调用。
// 名称：g_timeout_add
// 地址：0xa4c4
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void g_timeout_add(void)

{
  g_timeout_add();
  return;
}
