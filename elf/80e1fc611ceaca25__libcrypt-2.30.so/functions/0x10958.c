// 功能：通过过程链接表转发对 __cxa_begin_cleanup 的调用。
// 名称：__cxa_begin_cleanup
// 地址：0x10958
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void __cxa_begin_cleanup(void)

{
  __cxa_begin_cleanup();
  return;
}
