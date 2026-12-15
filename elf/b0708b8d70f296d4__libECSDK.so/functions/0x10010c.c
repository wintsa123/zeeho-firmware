// 功能：C2PService：发送 GyroscopeStatus。
// 名称：sendGyroscopeStatus
// 地址：0x10010c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendGyroscopeStatus(float, float, float) */

undefined4 CarbitECSDK::C2PService::sendGyroscopeStatus(float param_1,float param_2,float param_3)

{
  PXCService *in_r0;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_68 [4];
  Value aVStack_58 [24];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(in_r0 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"speedX");
  Json::Value::Value((Value *)&local_40,(double)param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"speedY");
  Json::Value::Value((Value *)&local_40,(double)param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"speedZ");
  Json::Value::Value((Value *)&local_40,(double)param_3);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD(in_r0,0x10280,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(in_r0,(CmdBase *)local_68,(ABuffer *)(in_r0 + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_68[0] == 0x10281)) goto LAB_00100208;
    if (*(code **)(*(int *)in_r0 + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)in_r0 + 0x14))();
    }
    ecLog(1,4,"ERROR","[%s]sendGyroscopeStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)in_r0 + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)in_r0 + 0x14))();
    }
    ecLog(1,4,"ERROR","[%s]sendGyroscopeStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10280,local_3c);
  }
  uVar4 = 0xfffffffd;
LAB_00100208:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(in_r0 + 0x5c));
  return uVar4;
}
