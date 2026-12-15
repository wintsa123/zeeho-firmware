// 功能：ECContext：设置 GlobalLoop。
// 名称：setGlobalLoop
// 地址：0x11b39c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setGlobalLoop(bool) */

void __thiscall CarbitECSDK::ECContext::setGlobalLoop(ECContext *this,bool param_1)

{
  DataMemoryBarrier(0x1b);
  this[0x188] = (ECContext)param_1;
  DataMemoryBarrier(0x1b);
  return;
}
