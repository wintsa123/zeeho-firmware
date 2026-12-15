// 功能：通过过程链接表转发对 direct_log_printf 的调用。
// 名称：direct_log_printf
// 地址：0x32190
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_log_printf(void)

{
  direct_log_printf();
  return;
}
