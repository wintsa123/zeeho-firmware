// 功能：通过过程链接表转发对 g_test_log_buffer_push 的调用。
// 名称：g_test_log_buffer_push
// 地址：0x93e4
// 组件：gtester
// 反编译器：Ghidra 12.2

void g_test_log_buffer_push(void)

{
  g_test_log_buffer_push();
  return;
}
