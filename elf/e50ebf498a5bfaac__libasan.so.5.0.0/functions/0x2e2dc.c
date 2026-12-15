// 功能：通过过程链接表转发对 __asan_print_accumulated_stats 的调用。
// 名称：__asan_print_accumulated_stats
// 地址：0x2e2dc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_print_accumulated_stats(void)

{
  __asan_print_accumulated_stats();
  return;
}
