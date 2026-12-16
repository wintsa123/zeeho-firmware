// 功能：通过过程链接表转发对 DirectFB::ICore_Real::WaitIdle 的调用。
// 名称：WaitIdle
// 地址：0x316ac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFB::ICore_Real::WaitIdle(void)

{
  WaitIdle();
  return;
}
