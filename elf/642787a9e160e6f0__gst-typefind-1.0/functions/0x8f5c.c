// 功能：通过过程链接表转发对 g_print 的调用。
// 名称：g_print
// 地址：0x8f5c
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

void g_print(void)

{
  g_print();
  return;
}
