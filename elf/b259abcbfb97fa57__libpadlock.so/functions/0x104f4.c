// 功能：通过过程链接表转发对 __cxa_finalize 的调用。
// 名称：__cxa_finalize
// 地址：0x104f4
// 组件：libpadlock.so
// 反编译器：Ghidra 12.2

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}
