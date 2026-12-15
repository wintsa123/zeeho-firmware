// 功能：通过过程链接表转发对 gcoOS_ReleaseMutex 的调用。
// 名称：gcoOS_ReleaseMutex
// 地址：0x18490
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_ReleaseMutex(void)

{
  gcoOS_ReleaseMutex();
  return;
}
