// 功能：通过过程链接表转发对 gal_config_init 的调用。
// 名称：gal_config_init
// 地址：0x12110
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void gal_config_init(void)

{
  gal_config_init();
  return;
}
