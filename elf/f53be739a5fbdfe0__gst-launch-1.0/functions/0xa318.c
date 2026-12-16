// 功能：通过过程链接表转发对 g_clear_error 的调用。
// 名称：g_clear_error
// 地址：0xa318
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void g_clear_error(void)

{
  g_clear_error();
  return;
}
