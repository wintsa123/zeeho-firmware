// 功能：通过过程链接表转发对 unwind_backtrace_signal_arch 的调用。
// 名称：unwind_backtrace_signal_arch
// 地址：0x112bc
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void unwind_backtrace_signal_arch(void)

{
  unwind_backtrace_signal_arch();
  return;
}
