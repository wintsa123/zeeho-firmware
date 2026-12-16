// 功能：通过过程链接表转发对 mDNSPlatformMemAllocate 的调用。
// 名称：mDNSPlatformMemAllocate
// 地址：0xe02b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mDNSPlatformMemAllocate(size_t __size)

{
  void *pvVar1;

  pvVar1 = mDNSPlatformMemAllocate(__size);
  return pvVar1;
}
