// 功能：C2PService：发送 CheckSN。
// 名称：sendCheckSN
// 地址：0x104020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendCheckSN(std::__cxx11::string const&, std::__cxx11::string const&,
   bool&) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendCheckSN(C2PService *this,string *param_1,string *param_2,bool *param_3)

{
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_68 [4];
  Value aVStack_58 [24];
  undefined1 *local_40;
  uint local_3c;
  undefined1 auStack_38 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"sn");
  Json::Value::Value((Value *)&local_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"client_set");
  Json::Value::Value((Value *)&local_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  *param_3 = true;
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x103e0,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_68,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (local_68[0] == 0x103e1) goto LAB_001040e8;
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendCheckSN: recv wrong cmd",pcVar3);
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendCheckSN: recv CMD failed",pcVar3);
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCheckSN: sendCMD failed, %s",pcVar3,local_40);
  }
  uVar4 = 0xfffffffd;
LAB_001040e8:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
