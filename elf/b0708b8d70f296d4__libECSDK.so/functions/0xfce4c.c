// 功能：PXC：发送 NotifyOTAFtpFile。
// 名称：sendNotifyOTAFtpFile
// 地址：0xfce4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00104a78) */
/* WARNING: Removing unreachable block (ram,0x00104a7e) */
/* WARNING: Removing unreachable block (ram,0x00104a82) */
/* WARNING: Removing unreachable block (ram,0x00104a84) */
/* WARNING: Removing unreachable block (ram,0x00104a8e) */
/* CarbitECSDK::PXC::sendNotifyOTAFtpFile(unsigned short, char const*, char const*, char const*,
   unsigned long long) */

undefined4
CarbitECSDK::PXC::sendNotifyOTAFtpFile
          (ushort param_1,char *param_2,char *param_3,char *param_4,ulonglong param_5)

{
  PXCService *this;
  int iVar1;
  Value *pVVar2;
  char *pcVar3;
  undefined4 uVar4;
  ulonglong in_stack_00000008;
  int aiStack_80 [4];
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *puStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];

  this = *(PXCService **)(uint)param_1;
  if (this == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendNotifyOTAFtpFile: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if ((param_4 == (char *)0x0 || param_3 == (char *)0x0) || (*param_3 == '\0')) {
    uVar4 = 0xfffffffe;
    goto LAB_00104a6a;
  }
  if (*param_4 == '\0') {
    uVar4 = 0xfffffffe;
    goto LAB_00104a6a;
  }
  Json::Value::Value(aVStack_70,0);
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"fileName");
  Json::Value::Value((Value *)&puStack_40,param_3);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"filePath");
  Json::Value::Value((Value *)&puStack_40,param_4);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"fileLength");
  Json::Value::Value((Value *)&puStack_40,in_stack_00000008);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"fileMd5");
  if ((char *)param_5 == (char *)0x0) {
    param_5._0_4_ = "";
  }
  Json::Value::Value((Value *)&puStack_40,(char *)param_5);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"cnt");
  Json::Value::Value((Value *)&puStack_40,1);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"type");
  Json::Value::Value((Value *)&puStack_40,(int)param_2);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"data");
  pVVar2 = (Value *)Json::Value::operator[](pVVar2,0);
  Json::Value::Value((Value *)&puStack_40,aVStack_58);
  Json::Value::operator=(pVVar2,(Value *)&puStack_40);
  Json::Value::~Value((Value *)&puStack_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&puStack_40);
  iVar1 = PXCService::sendCMD(this,0x104c0,puStack_40,uStack_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this,(CmdBase *)aiStack_80,(ABuffer *)(this + 0x28));
    if (iVar1 != 0) {
      if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: recv rly failed",pcVar3);
      goto LAB_00104a4a;
    }
    uVar4 = 0;
    if (aiStack_80[0] != 0x104c1) {
      if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: recv wrong rly cmd",pcVar3);
      goto LAB_00104a4a;
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == C2PService::getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendNotifyOTAFtpFile: sendCMD failed, %s",pcVar3,puStack_40);
LAB_00104a4a:
    uVar4 = 0xfffffffd;
  }
  if (puStack_40 != auStack_38) {
    operator_delete(puStack_40);
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
LAB_00104a6a:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
