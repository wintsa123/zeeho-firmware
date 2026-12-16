// 功能：C2PService：发送 AuthReqClientInfo。
// 名称：sendAuthReqClientInfo
// 地址：0x1096a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendAuthReqClientInfo() */

undefined4 __thiscall CarbitECSDK::C2PService::sendAuthReqClientInfo(C2PService *this)

{
  undefined4 uVar1;
  int local_c [2];

  uVar1 = sendClientInfo(this,local_c);
  if (local_c[0] == 0x70000020) {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
