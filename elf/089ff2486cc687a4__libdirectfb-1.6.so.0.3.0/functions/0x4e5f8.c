// 功能：将调用转交给 dfb_system_get_accelerator，不传入参数。
// 名称：dfb_gfxcard_get_accelerator
// 地址：0x4e5f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_get_accelerator(void)

{
  dfb_system_get_accelerator();
  return;
}
