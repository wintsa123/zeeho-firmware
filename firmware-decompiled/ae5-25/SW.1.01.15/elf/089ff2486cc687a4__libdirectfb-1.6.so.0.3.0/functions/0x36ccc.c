// 功能：将调用转交给 dfb_config_init，不传入参数。
// 名称：DirectFBInit
// 地址：0x36ccc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFBInit(void)

{
  dfb_config_init();
  return;
}
