// 功能：ECContext：设置 UseSubProcess。
// 名称：setUseSubProcess
// 地址：0x11b910
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setUseSubProcess(bool) */

void __thiscall CarbitECSDK::ECContext::setUseSubProcess(ECContext *this,bool param_1)

{
  this[0x2991] = (ECContext)param_1;
  return;
}
