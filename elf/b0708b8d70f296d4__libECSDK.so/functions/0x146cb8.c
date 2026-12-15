// 功能：将调用转交给 SetLogStatus，不传入参数。
// 名称：mDNSInterface_SetLogStatus
// 地址：0x146cb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSInterface_SetLogStatus(void)

{
  SetLogStatus();
  return;
}
