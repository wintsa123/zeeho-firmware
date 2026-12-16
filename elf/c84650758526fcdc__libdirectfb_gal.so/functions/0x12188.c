// 功能：通过过程链接表转发对 libGAL.so::gcoHAL_Destroy 的调用。
// 名称：gcoHAL_Destroy
// 地址：0x12188
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void gcoHAL_Destroy(void)

{
  gcoHAL_Destroy();
  return;
}
