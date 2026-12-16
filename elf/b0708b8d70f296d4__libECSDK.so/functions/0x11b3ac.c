// 功能：ECContext：设置 AppReported。
// 名称：setAppReported
// 地址：0x11b3ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setAppReported(bool) */

void __thiscall CarbitECSDK::ECContext::setAppReported(ECContext *this,bool param_1)

{
  DataMemoryBarrier(0x1b);
  this[0x1a8] = (ECContext)param_1;
  DataMemoryBarrier(0x1b);
  return;
}
