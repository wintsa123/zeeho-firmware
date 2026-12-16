// 功能：将 param_1 写入 DAT_00361fbc。
// 名称：mDNSInterface_setServiceName
// 地址：0x1467dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSInterface_setServiceName(undefined4 param_1)

{
  DAT_00361fbc = param_1;
  return;
}
