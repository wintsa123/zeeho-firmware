// 功能：ECContext：设置 Launched。
// 名称：setLaunched
// 地址：0x11b3cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setLaunched(bool) */

void __thiscall CarbitECSDK::ECContext::setLaunched(ECContext *this,bool param_1)

{
  DataMemoryBarrier(0x1b);
  this[0x1aa] = (ECContext)param_1;
  DataMemoryBarrier(0x1b);
  return;
}
