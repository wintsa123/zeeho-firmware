// 功能：通过过程链接表转发对 __cxa_guard_release 的调用。
// 名称：__cxa_guard_release
// 地址：0x11d28
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void __cxa_guard_release(void)

{
  __cxa_guard_release();
  return;
}
