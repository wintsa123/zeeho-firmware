// 功能：通过过程链接表转发对 g_variant_unref 的调用。
// 名称：g_variant_unref
// 地址：0xa168
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void g_variant_unref(void)

{
  g_variant_unref();
  return;
}
