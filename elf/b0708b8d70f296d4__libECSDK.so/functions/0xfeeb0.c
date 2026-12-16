// 功能：C2PService：发送 FuelSatus。
// 名称：sendFuelSatus
// 地址：0xfeeb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendFuelSatus(float, int, bool) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendFuelSatus(C2PService *this,float param_1,int param_2,bool param_3)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_70 [4];
  Value aVStack_60 [24];
  undefined1 *local_48;
  uint local_44;
  undefined1 auStack_40 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_60,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"remainFuelPercent");
  Json::Value::Value((Value *)&local_48,(double)param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_48);
  Json::Value::~Value((Value *)&local_48);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"range");
  Json::Value::Value((Value *)&local_48,param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_48);
  Json::Value::~Value((Value *)&local_48);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_60,"fuelWarning");
  Json::Value::Value((Value *)&local_48,param_3);
  Json::Value::operator=(pVVar2,(Value *)&local_48);
  Json::Value::~Value((Value *)&local_48);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_48);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x100d0,local_48,local_44);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_70,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar4 = 0, local_70[0] == 0x100d1)) goto LAB_000fefa4;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendFuelSatus: recv rlyCmd failed",pcVar3);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendFuelSatus: sendCMD failed, {cmdType: 0x%X, size: %d}",pcVar3,0x100d0,
          local_44);
  }
  uVar4 = 0xfffffffd;
LAB_000fefa4:
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  Json::Value::~Value(aVStack_60);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
