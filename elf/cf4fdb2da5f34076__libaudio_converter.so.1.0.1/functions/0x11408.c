// 功能：通过过程链接表转发对 __aeabi_atexit 的调用。
// 名称：__aeabi_atexit
// 地址：0x11408
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}
