// 功能：通过过程链接表转发对 __cxa_guard_abort 的调用。
// 名称：__cxa_guard_abort
// 地址：0x144dc
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

void __cxa_guard_abort(void)

{
  __cxa_guard_abort();
  return;
}
