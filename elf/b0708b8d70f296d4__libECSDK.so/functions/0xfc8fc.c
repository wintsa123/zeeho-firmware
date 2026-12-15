// 功能：PXC：发送 LightPhoneScreen。
// 名称：sendLightPhoneScreen
// 地址：0xfc8fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendLightPhoneScreen() */

undefined4 __thiscall CarbitECSDK::PXC::sendLightPhoneScreen(PXC *this)

{
  PXCService *this_00;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int aiStack_28 [5];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendLightPhoneScreen: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD(this_00,0x102f0,(void *)0x0,0);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_28,(ABuffer *)(this_00 + 0x28));
    if ((iVar1 == 0) && (uVar3 = 0, aiStack_28[0] == 0x102f1)) goto LAB_00100a22;
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendLightPhoneScreen: recv rlyCmd failed",pcVar2);
  }
  else {
    if (*(code **)(*(int *)this_00 + 0x14) == C2PService::getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this_00 + 0x14))(this_00);
    }
    ecLog(1,4,"ERROR","[%s]sendLightPhoneScreen: sendCMD failed, cmdType=0x%X",pcVar2,0x102f0);
  }
  uVar3 = 0xfffffffd;
LAB_00100a22:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar3;
}
