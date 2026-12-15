// 功能：通过过程链接表转发对 gcoOS_DeleteMutex 的调用。
// 名称：gcoOS_DeleteMutex
// 地址：0x1803c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_DeleteMutex(void)

{
  gcoOS_DeleteMutex();
  return;
}
