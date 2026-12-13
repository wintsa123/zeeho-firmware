// 功能：将调用转交给 dfb_gfxcard_sync，不传入参数。
// 名称：WaitIdle
// 地址：0x38264
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::WaitIdle() */

void DirectFB::ICore_Real::WaitIdle(void)

{
  dfb_gfxcard_sync();
  return;
}
