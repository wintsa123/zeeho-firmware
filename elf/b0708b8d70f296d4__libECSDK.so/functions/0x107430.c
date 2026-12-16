// 功能：C2PService：发送 ReqEnableEnc。
// 名称：sendReqEnableEnc
// 地址：0x107430
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendReqEnableEnc() */

undefined4 __thiscall CarbitECSDK::C2PService::sendReqEnableEnc(C2PService *this)

{
  int iVar1;
  void *local_174;
  undefined1 *local_164;
  undefined1 auStack_15c [16];
  undefined1 *local_14c;
  undefined1 auStack_144 [16];
  undefined1 *local_134;
  undefined1 auStack_12c [16];
  undefined1 *local_11c;
  undefined1 auStack_114 [16];
  undefined1 *local_104;
  undefined1 auStack_fc [16];
  undefined1 *local_ec;
  undefined1 auStack_e4 [16];
  undefined1 *local_d4;
  undefined1 auStack_cc [16];
  undefined1 *local_bc;
  undefined1 auStack_b4 [16];
  undefined1 *local_a4;
  undefined1 auStack_9c [16];
  undefined1 *local_8c;
  undefined1 auStack_84 [16];
  undefined1 *local_74;
  undefined1 auStack_6c [16];
  undefined1 *local_5c;
  undefined1 auStack_54 [20];
  undefined1 *local_40;
  undefined1 auStack_38 [22];
  char local_22;

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  if (local_5c != auStack_54) {
    operator_delete(local_5c);
  }
  if (local_74 != auStack_6c) {
    operator_delete(local_74);
  }
  if (local_8c != auStack_84) {
    operator_delete(local_8c);
  }
  if (local_a4 != auStack_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != auStack_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != auStack_cc) {
    operator_delete(local_d4);
  }
  if (local_ec != auStack_e4) {
    operator_delete(local_ec);
  }
  if (local_104 != auStack_fc) {
    operator_delete(local_104);
  }
  if (local_11c != auStack_114) {
    operator_delete(local_11c);
  }
  if (local_134 != auStack_12c) {
    operator_delete(local_134);
  }
  if (local_14c != auStack_144) {
    operator_delete(local_14c);
  }
  if (local_164 != auStack_15c) {
    operator_delete(local_164);
  }
  if (local_174 != (void *)0x0) {
    operator_delete(local_174);
  }
  if (local_22 != '\0') {
    ecLog(1,2,"INFO","[C2PService]sendReqEnableEnc: support TLS connection!");
    iVar1 = sendEnableEnc(this);
    if (iVar1 != 0) {
      ecLog(1,2,"INFO","[C2PService]sendReqEnableEnc: sendEnableEnc failed!");
      return 0xfffffffd;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar1 = ECContext::getPhoneSupportEnc(Singleton<CarbitECSDK::ECContext>::sInstance);
    if ((iVar1 != 0) && (iVar1 = (**(code **)(*(int *)this + 0x10))(this), iVar1 != 0)) {
      ecLog(1,4,"ERROR","[C2PService]sendReqEnableEnc: connectTLS failed");
      return 0xfffffffd;
    }
  }
  return 0;
}
