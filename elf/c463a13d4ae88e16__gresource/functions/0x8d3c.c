// 功能：通过过程链接表转发对 g_bytes_unref 的调用。
// 名称：g_bytes_unref
// 地址：0x8d3c
// 组件：gresource
// 反编译器：Ghidra 12.2

void g_bytes_unref(void)

{
  g_bytes_unref();
  return;
}
