// 功能：PXC：发送 CheckCarUuid。
// 名称：sendCheckCarUuid
// 地址：0xfcd34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendCheckCarUuid(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, bool&) */

undefined4 __thiscall
CarbitECSDK::PXC::sendCheckCarUuid
          (PXC *this,string *param_1,string *param_2,string *param_3,string *param_4,bool *param_5)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  int aiStack_68 [4];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendCheckCarUuid: mC2PService not initialized");
    return 0xfffffffd;
  }
  ecLog(1,1,"DEBUG","[C2PService]sendCheckCarUuid: carUuid %s, channel %s, pwd %s, client_set %s",
        *(undefined4 *)param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,*(undefined4 *)param_4)
  ;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"channel");
  Json::Value::Value((Value *)&puStack_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"uuid");
  Json::Value::Value((Value *)&puStack_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"password");
  Json::Value::Value((Value *)&puStack_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"client_set");
  Json::Value::Value((Value *)&puStack_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  *param_5 = true;
  iVar1 = PXCService::sendCMD(this_00,0x103b0,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_68,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar4 = 0;
      if (aiStack_68[0] == -0x7ffffff0) {
        ecLog(1,4,"ERROR","[C2PService]sendCheckCarUuid: recv ECP_PXC_UNSUPPORT");
        *param_5 = false;
        goto LAB_001039c8;
      }
      if (aiStack_68[0] == 0x103b1) goto LAB_001039c8;
      if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
      }
      ecLog(1,4,"ERROR","[%s]sendCheckCarUuid: recv wrong cmd, rlyCmdType 0x%X",pcVar3,aiStack_68[0]
           );
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendCheckCarUuid: recv CMD failed");
    }
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendCheckCarUuid: sendCMD failed, %s",pcVar3,puStack_40);
  }
  uVar4 = 0xfffffffd;
LAB_001039c8:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar4;
}
