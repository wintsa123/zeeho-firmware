// 功能：通过过程链接表转发对 g_slice_free1 的调用。
// 名称：g_slice_free1
// 地址：0xa254
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void g_slice_free1(void)

{
  g_slice_free1();
  return;
}
