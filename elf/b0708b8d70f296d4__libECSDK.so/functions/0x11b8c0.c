// 功能：ECContext：设置 DisableIphoneQt。
// 名称：setDisableIphoneQt
// 地址：0x11b8c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setDisableIphoneQt(bool) */

void __thiscall CarbitECSDK::ECContext::setDisableIphoneQt(ECContext *this,bool param_1)

{
  this[0x298e] = (ECContext)param_1;
  return;
}
