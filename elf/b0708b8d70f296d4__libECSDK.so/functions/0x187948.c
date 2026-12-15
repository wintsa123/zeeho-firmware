// 功能：AEvent：设置 Sync。
// 名称：setSync
// 地址：0x187948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::AEvent::setSync(bool) */

void __thiscall CarbitECSDK::AEvent::setSync(AEvent *this,bool param_1)

{
  this[0x80] = (AEvent)param_1;
  return;
}
