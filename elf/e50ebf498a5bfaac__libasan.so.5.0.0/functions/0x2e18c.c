// 功能：通过过程链接表转发对 __asan_backtrace_release_view 的调用。
// 名称：__asan_backtrace_release_view
// 地址：0x2e18c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_backtrace_release_view(void)

{
  __asan_backtrace_release_view();
  return;
}
