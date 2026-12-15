// 功能：复制指定字节数的内存（memcpy）。
// 名称：mDNSPlatformMemCopy
// 地址：0x147ccc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPlatformMemCopy(void *param_1,void *param_2,size_t param_3)

{
  memcpy(param_1,param_2,param_3);
  return;
}
