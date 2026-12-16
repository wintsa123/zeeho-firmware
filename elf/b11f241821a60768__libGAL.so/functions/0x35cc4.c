// 功能：将调用转交给 gcoOS_Free，不传入参数。
// 名称：gcoOS_FreeSharedMemory
// 地址：0x35cc4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_FreeSharedMemory(void)

{
  gcoOS_Free();
  return;
}
