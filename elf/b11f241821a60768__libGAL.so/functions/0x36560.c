// 功能：将调用转交给 gcoOS_Free。
// 名称：gcoOS_AtomDestroy
// 地址：0x36560
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_AtomDestroy(void)

{
  gcoOS_Free(0);
  return;
}
