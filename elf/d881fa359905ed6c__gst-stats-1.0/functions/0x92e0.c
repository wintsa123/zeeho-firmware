// 功能：通过过程链接表转发对 g_regex_unref 的调用。
// 名称：g_regex_unref
// 地址：0x92e0
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void g_regex_unref(void)

{
  g_regex_unref();
  return;
}
