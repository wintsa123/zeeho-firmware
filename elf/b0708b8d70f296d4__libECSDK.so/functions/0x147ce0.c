// 功能：按字节填充内存（memset）。
// 名称：mDNSPlatformMemZero
// 地址：0x147ce0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPlatformMemZero(void *param_1,size_t param_2)

{
  memset(param_1,0,param_2);
  return;
}
