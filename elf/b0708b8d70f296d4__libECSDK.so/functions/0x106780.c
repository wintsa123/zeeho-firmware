// 功能：C2PService：发送 RequestPhoneNotification。
// 名称：sendRequestPhoneNotification
// 地址：0x106780
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendRequestPhoneNotification(unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendRequestPhoneNotification(C2PService *this,uint param_1)

{
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  int local_60 [4];
  Value aVStack_50 [24];
  undefined1 *local_38;
  uint local_34;
  undefined1 auStack_30 [16];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_50,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"enabled");
  Json::Value::Value((Value *)&local_38,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_38);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10740,local_38,local_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar3 = 0;
      if (local_60[0] == -0x7ffffff0) {
        ecLog(1,3,&DAT_0029ecec,"[C2PService]sendRequestPhoneNotification: no support");
        goto LAB_00106806;
      }
      if (local_60[0] == 0x10741) goto LAB_00106806;
      ecLog(1,4,"ERROR","[C2PService]sendRequestPhoneNotification: recv wrong rly cmd=OX%X",
            local_60[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendRequestPhoneNotification: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendRequestPhoneNotification: sendCMD failed");
  }
  uVar3 = 0xfffffffd;
LAB_00106806:
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
