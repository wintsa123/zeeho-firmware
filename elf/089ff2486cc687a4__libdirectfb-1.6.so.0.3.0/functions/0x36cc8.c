// 功能：将调用转交给 dfb_config_usage，不传入参数。
// 名称：DirectFBUsageString
// 地址：0x36cc8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFBUsageString(void)

{
  dfb_config_usage();
  return;
}
