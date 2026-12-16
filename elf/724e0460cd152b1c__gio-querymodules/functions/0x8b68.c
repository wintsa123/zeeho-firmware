// 功能：通过过程链接表转发对 g_string_free 的调用。
// 名称：g_string_free
// 地址：0x8b68
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

void g_string_free(void)

{
  g_string_free();
  return;
}
