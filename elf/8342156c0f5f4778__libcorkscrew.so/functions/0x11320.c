// 功能：通过过程链接表转发对 add_backtrace_entry 的调用。
// 名称：add_backtrace_entry
// 地址：0x11320
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void add_backtrace_entry(void)

{
  add_backtrace_entry();
  return;
}
