// 功能：计算字符串长度 并返回调用结果。
// 名称：mDNSPlatformStrLen
// 地址：0x147cc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t mDNSPlatformStrLen(char *__s)

{
  size_t sVar1;

  sVar1 = strlen(__s);
  return sVar1;
}
