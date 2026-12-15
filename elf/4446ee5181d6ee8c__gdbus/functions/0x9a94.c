// 功能：通过过程链接表转发对 g_free 的调用。
// 名称：g_free
// 地址：0x9a94
// 组件：gdbus
// 反编译器：Ghidra 12.2

void g_free(void)

{
  g_free();
  return;
}
