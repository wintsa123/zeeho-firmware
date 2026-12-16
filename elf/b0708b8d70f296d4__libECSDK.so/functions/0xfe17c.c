// 功能：C2PService：发送 EnableDownloadPhoneHud。
// 名称：sendEnableDownloadPhoneHud
// 地址：0xfe17c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendEnableDownloadPhoneHud(unsigned int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendEnableDownloadPhoneHud(C2PService *this,uint param_1)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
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
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"supportFunction");
  Json::Value::Value((Value *)&local_38,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_50,"maxNaviIcon");
  Json::Value::Value((Value *)&local_38,0xa1);
  Json::Value::operator=(pVVar2,(Value *)&local_38);
  Json::Value::~Value((Value *)&local_38);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_38);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10040,local_38,local_34);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_60,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_60[0] == 0x10041)) goto LAB_000fe23e;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendEnableDownloadPhoneHud: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendEnableDownloadPhoneHud: sendCMD failed, cmdType=0x%X",pcVar3,0x10040)
    ;
  }
  uVar4 = 0xfffffffd;
LAB_000fe23e:
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  Json::Value::~Value(aVStack_50);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
