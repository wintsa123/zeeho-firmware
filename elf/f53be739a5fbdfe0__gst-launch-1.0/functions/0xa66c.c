// 功能：通过过程链接表转发对 g_source_remove 的调用。
// 名称：g_source_remove
// 地址：0xa66c
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void g_source_remove(void)

{
  g_source_remove();
  return;
}
