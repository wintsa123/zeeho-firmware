// 功能：通过过程链接表转发对 mDNSPlatformUnlock 的调用。
// 名称：mDNSPlatformUnlock
// 地址：0xde61c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPlatformUnlock(void)

{
  mDNSPlatformUnlock();
  return;
}
