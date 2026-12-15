// 功能：将调用转交给 time。
// 名称：mDNSPlatformUTC
// 地址：0x147d34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPlatformUTC(void)

{
  time((time_t *)0x0);
  return;
}
