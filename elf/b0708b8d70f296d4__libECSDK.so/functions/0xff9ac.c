// 功能：C2PService：发送 DoorStatus。
// 名称：sendDoorStatus
// 地址：0xff9ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendDoorStatus(bool, bool, bool const*, int) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendDoorStatus
          (C2PService *this,bool param_1,bool param_2,bool *param_3,int param_4)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  bool *pbVar5;
  bool *pbVar6;
  int local_80 [4];
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_70,0);
  Json::Value::Value(aVStack_58,0);
  if (0 < param_4) {
    pbVar5 = param_3 + -1;
    pbVar6 = pbVar5 + param_4;
    do {
      pbVar5 = pbVar5 + 1;
      Json::Value::Value((Value *)&local_40,*pbVar5);
      Json::Value::append(aVStack_58,(Value *)&local_40);
      Json::Value::~Value((Value *)&local_40);
    } while (pbVar6 != pbVar5);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"hoodOpen");
  Json::Value::Value((Value *)&local_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"trunkOpen");
  Json::Value::Value((Value *)&local_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"doorsOpened");
  Json::Value::Value((Value *)&local_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10240,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_80,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_80[0] == 0x10241)) goto LAB_000ffad0;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendDoorStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendDoorStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,0x10240
          ,local_3c);
  }
  uVar4 = 0xfffffffd;
LAB_000ffad0:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
