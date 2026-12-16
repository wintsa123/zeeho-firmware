// 功能：通过过程链接表转发对 g_log_set_always_fatal 的调用。
// 名称：g_log_set_always_fatal
// 地址：0x8f0c
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

void g_log_set_always_fatal(void)

{
  g_log_set_always_fatal();
  return;
}
