// 功能：通过过程链接表转发对 g_hash_table_new 的调用。
// 名称：g_hash_table_new
// 地址：0x8e1c
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void g_hash_table_new(void)

{
  g_hash_table_new();
  return;
}
