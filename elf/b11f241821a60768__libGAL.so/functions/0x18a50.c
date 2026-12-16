// 功能：通过过程链接表转发对 gcoOS_AcquireMutex 的调用。
// 名称：gcoOS_AcquireMutex
// 地址：0x18a50
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_AcquireMutex(void)

{
  gcoOS_AcquireMutex();
  return;
}
