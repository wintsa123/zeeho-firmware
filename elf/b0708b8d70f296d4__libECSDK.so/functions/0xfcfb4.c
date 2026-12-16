// 功能：PXC：发送 RequestInstallPage。
// 名称：sendRequestInstallPage
// 地址：0xfcfb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendRequestInstallPage(int, int*, int) */

undefined4 __thiscall
CarbitECSDK::PXC::sendRequestInstallPage(PXC *this,int param_1,int *param_2,int param_3)

{
  PXCService *this_00;
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int aiStack_80 [4];
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendRequestInstallPage: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  Json::Value::Value(aVStack_70,0);
  Json::Value::Value(aVStack_58,0);
  if (param_3 == 0) {
    Json::Value::Value((Value *)&puStack_40,0);
    Json::Value::append(aVStack_58,(Value *)&puStack_40);
    Json::Value::~Value((Value *)&puStack_40);
    Json::Value::clear(aVStack_58);
  }
  else if (0 < param_3) {
    piVar4 = param_2 + -1;
    iVar1 = 0;
    do {
      piVar4 = piVar4 + 1;
      Json::Value::Value((Value *)&puStack_40,*piVar4);
      Json::Value::append(aVStack_58,(Value *)&puStack_40);
      iVar1 = iVar1 + 1;
      Json::Value::~Value((Value *)&puStack_40);
    } while (param_3 != iVar1);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"action");
  Json::Value::Value((Value *)&puStack_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"page");
  Json::Value::Value((Value *)&puStack_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  puVar5 = puStack_40;
  ecLog(1,4,"ERROR","[C2PService]sendRequestInstallPage: sendCMD =%s",puStack_40);
  iVar1 = PXCService::sendCMD(this_00,0x106b0,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_80,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar3 = 0;
      if (aiStack_80[0] == 0x106b1) goto LAB_00105ef6;
      ecLog(1,4,"ERROR","[C2PService]sendRequestInstallPage: recv wrong rly cmd=OX%X",aiStack_80[0])
      ;
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendRequestInstallPage: recv rly failed",puVar5);
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendRequestInstallPage: sendCMD failed",puVar5);
  }
  uVar3 = 0xfffffffd;
LAB_00105ef6:
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar3;
}
