// 功能：通过过程链接表转发对 dfb_windowstack_lock 的调用。
// 名称：dfb_windowstack_lock
// 地址：0x30f90
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_windowstack_lock(void)

{
  dfb_windowstack_lock();
  return;
}
