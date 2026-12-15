// 功能：C2PService：发送 LocationStatus。
// 名称：sendLocationStatus
// 地址：0xfe534
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendLocationStatus(unsigned long long, float, float, float, float,
   float, float) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendLocationStatus
          (C2PService *this,ulonglong param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6,float param_7)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_80 [4];
  Value aVStack_70 [24];
  undefined1 *local_58;
  uint local_54;
  undefined1 auStack_50 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_70,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"timestamp");
  Json::Value::Value((Value *)&local_58,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_58);
  Json::Value::~Value((Value *)&local_58);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"latitude");
  Json::Value::Value((Value *)&local_58,(double)param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_58);
  Json::Value::~Value((Value *)&local_58);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"longitude");
  Json::Value::Value((Value *)&local_58,(double)param_3);
  Json::Value::operator=(pVVar2,(Value *)&local_58);
  Json::Value::~Value((Value *)&local_58);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"accuracy");
  Json::Value::Value((Value *)&local_58,(double)param_4);
  Json::Value::operator=(pVVar2,(Value *)&local_58);
  Json::Value::~Value((Value *)&local_58);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"altitude");
  Json::Value::Value((Value *)&local_58,(double)param_5);
  Json::Value::operator=(pVVar2,(Value *)&local_58);
  Json::Value::~Value((Value *)&local_58);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"speed");
  Json::Value::Value((Value *)&local_58,(double)param_6);
  Json::Value::operator=(pVVar2,(Value *)&local_58);
  Json::Value::~Value((Value *)&local_58);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"bearing");
  Json::Value::Value((Value *)&local_58,(double)param_7);
  Json::Value::operator=(pVVar2,(Value *)&local_58);
  Json::Value::~Value((Value *)&local_58);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_58);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10080,local_58,local_54);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_80,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_80[0] == 0x10081)) goto LAB_000fe6d4;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendLocationStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendLocationStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10080,local_54);
  }
  uVar4 = 0xfffffffd;
LAB_000fe6d4:
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  Json::Value::~Value(aVStack_70);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
