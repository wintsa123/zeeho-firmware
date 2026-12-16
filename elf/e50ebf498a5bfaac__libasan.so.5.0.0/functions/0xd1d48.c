// 功能：将调用转交给 __asan_print_accumulated_stats，不传入参数。
// 名称：malloc_stats
// 地址：0xd1d48
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void malloc_stats(void)

{
  __asan_print_accumulated_stats();
  return;
}
