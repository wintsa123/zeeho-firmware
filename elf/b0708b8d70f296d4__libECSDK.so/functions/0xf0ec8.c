// 功能：ECSDKImp：启用 DownloadPhoneAppAudio。
// 名称：enableDownloadPhoneAppAudio
// 地址：0xf0ec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::enableDownloadPhoneAppAudio(bool, bool, bool, bool, bool) */

int __thiscall
CarbitECSDK::ECSDKImp::enableDownloadPhoneAppAudio
          (ECSDKImp *this,bool param_1,bool param_2,bool param_3,bool param_4,bool param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_60;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  uVar4 = (uint)param_3;
  uVar3 = (uint)param_2;
  uVar2 = (uint)param_1;
  uVar5 = (uint)param_4;
  uVar6 = (uint)param_5;
  local_60 = 0;
  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"enableDownloadPhoneAppAudio","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c,&local_60);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  ecLog(1,2,"INFO","[ECSDKImp]enableDownloadPhoneAppAudio begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  uVar7 = uVar5;
  uVar8 = uVar6;
  ecLog(1,1,"DEBUG",
        "[ECSDKImp]enableDownloadPhoneAppAudio, enableTTS=%d, enableVR=%d, enableTalkie=%d, enableMusic=%d, autoChangeToBT=%d"
        ,uVar2,uVar3,uVar4,uVar5,uVar6);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]enableDownloadPhoneAppAudio: pxc not initialized yet",uVar2,uVar3,
          uVar4,uVar7,uVar8);
    local_60 = -3;
  }
  else {
    local_60 = PXC::sendEnableDownloadPhoneAudio
                         (*(PXC **)(this + 0x58),param_1,param_2,param_3,param_4,param_5);
    if (local_60 == 0) {
      ecLog(1,2,"INFO","[ECSDKImp]enableDownloadPhoneAppAudio end",uVar5,uVar6,uVar4,uVar7,uVar8);
    }
    else {
      ecLog(1,4,"ERROR",
            "[ECSDKImp]enableDownloadPhoneAppAudio: sendEnableDownloadPhoneAudio failed, ret=%d",
            local_60,uVar6,uVar4,uVar7,uVar8);
    }
  }
  iVar1 = local_60;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return iVar1;
}
