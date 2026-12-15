// 功能：ECSDKImp：启用 DownloadSystemAudio。
// 名称：enableDownloadSystemAudio
// 地址：0xf3e50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::enableDownloadSystemAudio() */

int __thiscall CarbitECSDK::ECSDKImp::enableDownloadSystemAudio(ECSDKImp *this)

{
  int iVar1;
  undefined1 *puVar2;
  int local_50;
  undefined1 *local_4c [2];
  undefined1 auStack_44 [16];
  StatisticsTool aSStack_34 [28];

  local_50 = 0;
  local_4c[0] = auStack_44;
  FUN_000ec05c((string *)local_4c,"enableDownloadSystemAudio","");
  StatisticsTool::StatisticsTool(aSStack_34,(string *)local_4c,&local_50);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_4c);
  puVar2 = local_4c[0];
  ecLog(1,2,"INFO","[ECSDKImp]enableDownloadSystemAudio begin|%s",local_4c[0]);
  if (local_4c[0] != auStack_44) {
    operator_delete(local_4c[0]);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(int *)(this + 0x58) == 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    iVar1 = ECContext::isLightningBindApp(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (iVar1 != 0) {
      ecLog(1,4,"ERROR","[ECSDKImp]enableDownloadSystemAudio: pxc not initialized yet");
      local_50 = -1;
      goto LAB_000f3ee0;
    }
  }
  ecLog(1,2,"INFO","[ECSDKImp]enableDownloadSystemAudio end",puVar2);
LAB_000f3ee0:
  iVar1 = local_50;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_34);
  return iVar1;
}
