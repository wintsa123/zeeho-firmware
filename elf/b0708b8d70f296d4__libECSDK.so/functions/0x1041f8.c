// 功能：C2PService：发送 Statistics。
// 名称：sendStatistics
// 地址：0x1041f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00104300) */
/* WARNING: Removing unreachable block (ram,0x00104304) */
/* WARNING: Removing unreachable block (ram,0x00104306) */
/* WARNING: Removing unreachable block (ram,0x00104308) */
/* WARNING: Removing unreachable block (ram,0x0010430e) */
/* CarbitECSDK::C2PService::sendStatistics(char const*, char const*) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendStatistics(C2PService *this,char *param_1,char *param_2)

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
  if ((param_2 == (char *)0x0 || param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar4 = 0xfffffffe;
    goto LAB_001042f2;
  }
  if (*param_2 == '\0') {
    uVar4 = 0xfffffffe;
    goto LAB_001042f2;
  }
  Json::Value::Value(aVStack_58,0);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"key");
  Json::Value::Value((Value *)&local_40,param_1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_58,"value");
  Json::Value::Value((Value *)&local_40,param_2);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10370,local_40,local_3c);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_68,(ABuffer *)(this + 0x28));
    if (iVar1 != 0) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendStatistics: recv rly failed",pcVar3);
      goto LAB_001042d6;
    }
    uVar4 = 0;
    if (local_68[0] != 0x10371) {
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar3 = "C2PService";
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","[%s]sendStatistics: recv wrong rly cmd",pcVar3);
      goto LAB_001042d6;
    }
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "C2PService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendStatistics: sendCMD failed, %s",pcVar3,local_40);
LAB_001042d6:
    uVar4 = 0xfffffffd;
  }
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  Json::Value::~Value(aVStack_58);
LAB_001042f2:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar4;
}
