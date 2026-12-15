// 功能：PXCService：发送 CMD。
// 名称：sendCMD
// 地址：0x117b30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::sendCMD(int, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::PXCService::sendCMD(PXCService *this,int param_1,void *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;

  if (*(int *)(this + 0x20) == 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "PXCService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))();
    }
    ecLog(1,4,"ERROR","[%s]sendCMD: mSocket not initialized",pcVar4);
    return 0xfffffffd;
  }
  if (param_2 == (void *)0x0 || param_3 == 0) {
    piVar1 = (int *)getSendBuf(this,0x10);
    if (piVar1 == (int *)0x0) {
      uVar5 = 0x10;
LAB_00117c0a:
      if (*(code **)(*(int *)this + 0x14) == getName + 1) {
        pcVar4 = "PXCService";
      }
      else {
        pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
      }
      ecLog(1,4,"ERROR","%s, sendCMD: getSendBuf failed, {length: %d}",pcVar4,uVar5);
      return 0xfffffffd;
    }
    uVar5 = 0x10;
    *piVar1 = param_1;
    piVar1[1] = 0x10;
    piVar1[2] = param_1 ^ 0x10;
  }
  else {
    uVar5 = param_3 + 0x10;
    piVar1 = (int *)getSendBuf(this,uVar5);
    if (piVar1 == (int *)0x0) goto LAB_00117c0a;
    *piVar1 = param_1;
    piVar1[1] = uVar5;
    piVar1[2] = param_1 ^ uVar5;
    if (0x10 < uVar5) {
      memcpy(piVar1 + 4,param_2,param_3);
    }
  }
  uVar2 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),piVar1,uVar5,1);
  if (uVar2 == uVar5) {
    recycleSendBuf(this);
    uVar3 = 0;
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar4 = "PXCService";
    }
    else {
      pcVar4 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendCMD: send failed, {length: %d}",pcVar4,uVar5);
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}
