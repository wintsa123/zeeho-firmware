// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：mDNSPlatformMemSame
// 地址：0x147cd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool mDNSPlatformMemSame(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,param_3);
  return iVar1 == 0;
}
