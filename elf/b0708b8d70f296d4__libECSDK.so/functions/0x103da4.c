// 功能：C2PService：发送 RegisterCarUuid。
// 名称：sendRegisterCarUuid
// 地址：0x103da4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendRegisterCarUuid(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendRegisterCarUuid
          (C2PService *this,string *param_1,string *param_2,string *param_3,string *param_4,
          string *param_5)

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
  ecLog(1,1,"DEBUG",
        "[C2PService]sendRegisterCarUuid: carUuid %s, channel %s, pwd %s, version_name %s, client_set %s"
        ,*(undefined4 *)param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,*(undefined4 *)param_4
        ,*(undefined4 *)param_5);
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"channel");
  Json::Value::Value((Value *)&local_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"uuid");
  Json::Value::Value((Value *)&local_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"password");
  Json::Value::Value((Value *)&local_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"version_name");
  Json::Value::Value((Value *)&local_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"client_set");
  Json::Value::Value((Value *)&local_40,param_5);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x103d0,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_68,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (local_68[0] == 0x103d1) goto LAB_00103ef8;
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendRegisterCarUuid: recv wrong cmd",pcVar3);
    }
    else {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendRegisterCarUuid: recv CMD failed",pcVar3);
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendRegisterCarUuid: sendCMD failed, %s",pcVar3,local_40);
  }
  uVar4 = 0xfffffffd;
LAB_00103ef8:
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
