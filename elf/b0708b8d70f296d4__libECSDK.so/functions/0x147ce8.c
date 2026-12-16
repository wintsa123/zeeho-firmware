// 功能：分配堆内存 并返回调用结果。
// 名称：mDNSPlatformMemAllocate
// 地址：0x147ce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mDNSPlatformMemAllocate(size_t __size)

{
  void *pvVar1;

  pvVar1 = malloc(__size);
  return pvVar1;
}
