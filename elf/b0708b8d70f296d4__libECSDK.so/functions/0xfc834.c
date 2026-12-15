// 功能：PXC：发送 GyroscopeStatus。
// 名称：sendGyroscopeStatus
// 地址：0xfc834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendGyroscopeStatus(float, float, float) */

undefined4 CarbitECSDK::PXC::sendGyroscopeStatus(float param_1,float param_2,float param_3)

{
  undefined4 *in_r0;
  PXCService *this;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int aiStack_68 [4];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  this = (PXCService *)*in_r0;
  if (this == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendGyroscopeStatus: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"speedX");
  Json::Value::Value((Value *)&puStack_40,(double)param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"speedY");
  Json::Value::Value((Value *)&puStack_40,(double)param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"speedZ");
  Json::Value::Value((Value *)&puStack_40,(double)param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this,0x10280,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this,(CmdBase *)aiStack_68,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, aiStack_68[0] == 0x10281)) goto LAB_00100208;
    if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendGyroscopeStatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendGyroscopeStatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,
          0x10280,uStack_3c);
  }
  uVar4 = 0xfffffffd;
LAB_00100208:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
