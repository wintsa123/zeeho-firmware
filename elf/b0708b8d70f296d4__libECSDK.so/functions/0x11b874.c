// 功能：ECContext：设置 Sandbox。
// 名称：setSandbox
// 地址：0x11b874
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setSandbox(bool) */

void __thiscall CarbitECSDK::ECContext::setSandbox(ECContext *this,bool param_1)

{
  this[0x1ad] = (ECContext)param_1;
  return;
}
