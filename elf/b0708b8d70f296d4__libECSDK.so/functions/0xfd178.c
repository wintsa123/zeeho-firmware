// 功能：PXC：发送 RequestPhoneNotification。
// 名称：sendRequestPhoneNotification
// 地址：0xfd178
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendRequestPhoneNotification(unsigned int) */

undefined4 __thiscall CarbitECSDK::PXC::sendRequestPhoneNotification(PXC *this,uint param_1)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  int aiStack_60 [4];
  Value aVStack_50 [24];
  undefined1 *puStack_38;
  uint uStack_34;
  undefined1 auStack_30 [16];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendRequestPhoneNotification: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_50,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"enabled");
  Json::Value::Value((Value *)&puStack_38,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_38);
  Json::Value::~Value((Value *)&puStack_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_38);
  iVar1 = PXCService::sendCMD(this_00,0x10740,puStack_38,uStack_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_60,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar3 = 0;
      if (aiStack_60[0] == -0x7ffffff0) {
        ecLog(1,3,&DAT_0029ecec,"[C2PService]sendRequestPhoneNotification: no support");
        goto LAB_00106806;
      }
      if (aiStack_60[0] == 0x10741) goto LAB_00106806;
      ecLog(1,4,"ERROR","[C2PService]sendRequestPhoneNotification: recv wrong rly cmd=OX%X",
            aiStack_60[0]);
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
  if (puStack_38 != auStack_30) {
    operator_delete(puStack_38);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar3;
}
