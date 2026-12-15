// 功能：通过过程链接表转发对 gcoOS_Free 的调用。
// 名称：gcoOS_Free
// 地址：0x180a0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_Free(void)

{
  gcoOS_Free();
  return;
}
