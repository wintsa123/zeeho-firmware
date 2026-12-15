// 功能：通过过程链接表转发对 libGAL.so::gcoSURF_Destroy 的调用。
// 名称：gcoSURF_Destroy
// 地址：0x1250c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void gcoSURF_Destroy(void)

{
  gcoSURF_Destroy();
  return;
}
