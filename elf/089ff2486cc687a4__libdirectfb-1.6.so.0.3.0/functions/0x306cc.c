// 功能：通过过程链接表转发对 CoreDFB_WaitIdle 的调用。
// 名称：CoreDFB_WaitIdle
// 地址：0x306cc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreDFB_WaitIdle(void)

{
  CoreDFB_WaitIdle();
  return;
}
