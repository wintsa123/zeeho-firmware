// 功能：通过过程链接表转发对 direct_trace_print_stack 的调用。
// 名称：direct_trace_print_stack
// 地址：0x10fe8
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void direct_trace_print_stack(void)

{
  direct_trace_print_stack();
  return;
}
