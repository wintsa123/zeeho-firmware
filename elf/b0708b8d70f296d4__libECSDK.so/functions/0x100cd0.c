// 功能：C2PService：发送 GetOTAUpdateData。
// 名称：sendGetOTAUpdateData
// 地址：0x100cd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendGetOTAUpdateData() */

undefined4 __thiscall CarbitECSDK::C2PService::sendGetOTAUpdateData(C2PService *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10320,(void *)0x0,0);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar2 = "C2PService";
    }
    else {
      pcVar2 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]sendGetOTAUpdateData: sendCMD failed, cmdType=0x%X",pcVar2,0x10320);
    uVar3 = 0xfffffffd;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar3;
}
