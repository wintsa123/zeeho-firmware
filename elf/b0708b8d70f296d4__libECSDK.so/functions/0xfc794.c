// 功能：PXC：发送 DoorStatus。
// 名称：sendDoorStatus
// 地址：0xfc794
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendDoorStatus(bool, bool, bool const*, int) */

undefined4 __thiscall
CarbitECSDK::PXC::sendDoorStatus(PXC *this,bool param_1,bool param_2,bool *param_3,int param_4)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  bool *pbVar5;
  bool *pbVar6;
  int aiStack_80 [4];
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendDoorStatus: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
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
      Json::Value::Value((Value *)&puStack_40,*pbVar5);
      Json::Value::append(aVStack_58,(Value *)&puStack_40);
      Json::Value::~Value((Value *)&puStack_40);
    } while (pbVar6 != pbVar5);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"hoodOpen");
  Json::Value::Value((Value *)&puStack_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"trunkOpen");
  Json::Value::Value((Value *)&puStack_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"doorsOpened");
  Json::Value::Value((Value *)&puStack_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x10240,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_80,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_80[0] == 0x10241)) goto LAB_000ffad0;
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendDoorStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendDoorStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,0x10240
          ,uStack_3c);
  }
  uVar4 = 0xfffffffd;
LAB_000ffad0:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
