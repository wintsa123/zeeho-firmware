// 功能：C2PService：发送 LightPhoneScreen。
// 名称：sendLightPhoneScreen
// 地址：0x1009c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendLightPhoneScreen() */

undefined4 __thiscall CarbitECSDK::C2PService::sendLightPhoneScreen(C2PService *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_28 [5];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x102f0,(void *)0x0,0);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_28,(ABuffer *)(this + 0x28));
    if ((iVar1 == 0) && (uVar3 = 0, local_28[0] == 0x102f1)) goto LAB_00100a22;
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendLightPhoneScreen: recv rlyCmd failed",pcVar2);
  }
  else {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendLightPhoneScreen: sendCMD failed, cmdType=0x%X",pcVar2,0x102f0);
  }
  uVar3 = 0xfffffffd;
LAB_00100a22:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
