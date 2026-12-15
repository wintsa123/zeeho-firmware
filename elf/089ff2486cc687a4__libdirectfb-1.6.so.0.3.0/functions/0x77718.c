// 功能：将调用转交给 dfb_gfx_copy_regions_stereo，不传入参数。
// 名称：dfb_gfx_copy_regions
// 地址：0x77718
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfx_copy_regions(void)

{
  dfb_gfx_copy_regions_stereo();
  return;
}
