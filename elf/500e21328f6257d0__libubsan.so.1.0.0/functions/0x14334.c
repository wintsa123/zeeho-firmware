// 功能：通过过程链接表转发对 __asan_cplus_demangle_fill_ctor 的调用。
// 名称：__asan_cplus_demangle_fill_ctor
// 地址：0x14334
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_cplus_demangle_fill_ctor(void)

{
  __asan_cplus_demangle_fill_ctor();
  return;
}
