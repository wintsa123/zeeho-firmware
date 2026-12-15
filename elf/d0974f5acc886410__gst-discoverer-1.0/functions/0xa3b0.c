// 功能：通过过程链接表转发对 g_log 的调用。
// 名称：g_log
// 地址：0xa3b0
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void g_log(void)

{
  g_log();
  return;
}
