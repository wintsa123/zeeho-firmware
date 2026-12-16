// 功能：通过过程链接表转发对 mDNSPlatformMemFree 的调用。
// 名称：mDNSPlatformMemFree
// 地址：0xe93b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mDNSPlatformMemFree(void *__ptr)

{
  mDNSPlatformMemFree(__ptr);
  return;
}
