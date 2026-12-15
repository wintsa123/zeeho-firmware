// 功能：通过过程链接表转发对 __asan_backtrace_vector_grow 的调用。
// 名称：__asan_backtrace_vector_grow
// 地址：0x14244
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_vector_grow(void)

{
  __asan_backtrace_vector_grow();
  return;
}
