// 功能：通过过程链接表转发对 g_variant_ref_sink 的调用。
// 名称：g_variant_ref_sink
// 地址：0x9dd8
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_variant_ref_sink(void)

{
  g_variant_ref_sink();
  return;
}
