// 功能：将 param_1 写入 DAT_00361fc0。
// 名称：mDNSInterface_setServiceType
// 地址：0x1467e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSInterface_setServiceType(undefined4 param_1)

{
  DAT_00361fc0 = param_1;
  return;
}
