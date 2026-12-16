// 功能：通过过程链接表转发对 __asan_cplus_demangle_fill_dtor 的调用。
// 名称：__asan_cplus_demangle_fill_dtor
// 地址：0x2e6b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_cplus_demangle_fill_dtor(void)

{
  __asan_cplus_demangle_fill_dtor();
  return;
}
