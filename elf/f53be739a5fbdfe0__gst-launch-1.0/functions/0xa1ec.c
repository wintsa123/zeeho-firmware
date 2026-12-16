// 功能：通过过程链接表转发对 g_on_error_stack_trace 的调用。
// 名称：g_on_error_stack_trace
// 地址：0xa1ec
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void g_on_error_stack_trace(void)

{
  g_on_error_stack_trace();
  return;
}
