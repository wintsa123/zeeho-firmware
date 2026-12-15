// 功能：ECSDKImp：禁用 DownloadPhoneAppAudio。
// 名称：disableDownloadPhoneAppAudio
// 地址：0xee0e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::disableDownloadPhoneAppAudio() */

void __thiscall CarbitECSDK::ECSDKImp::disableDownloadPhoneAppAudio(ECSDKImp *this)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [28];

  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"disableDownloadPhoneAppAudio","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  puVar2 = local_4c[0];
  ecLog(1,2,"INFO","[ECSDKImp]disableDownloadPhoneAppAudio begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]disableDownloadPhoneAppAudio: pxc not initialized yet",puVar2);
  }
  else {
    PXC::sendDisableDownloadPhoneAudio(*(PXC **)(this + 0x58));
    ecLog(1,2,"INFO","[ECSDKImp]disableDownloadPhoneAppAudio end",puVar2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_34);
  return;
}
