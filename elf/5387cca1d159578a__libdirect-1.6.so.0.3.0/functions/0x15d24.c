// 功能：通过过程链接表转发对 direct_print_memleaks 的调用。
// 名称：direct_print_memleaks
// 地址：0x15d24
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_print_memleaks(void)

{
  direct_print_memleaks();
  return;
}
