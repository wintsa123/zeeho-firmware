// 功能：ECSDKAudioManagerImpl：禁用 DownloadPhoneAppAudio。
// 名称：disableDownloadPhoneAppAudio
// 地址：0x52e9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00052f64) */
/* WARNING: Removing unreachable block (ram,0x00052f70) */
/* ECSDKFrameWork::ECSDKAudioManagerImpl::disableDownloadPhoneAppAudio() */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::disableDownloadPhoneAppAudio(ECSDKAudioManagerImpl *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_20;
  int *local_1c;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:disableDownloadPhoneAppAudio");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xa0] == (ECSDKAudioManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:disableDownloadPhoneAppAudio_no initialized");
    uVar5 = 0xffffffff;
  }
  else {
    local_20 = 0;
    local_1c = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0x200,0);
    local_1c = piVar3;
    local_20 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_20);
    piVar3 = local_1c;
    if (local_1c != (int *)0x0) {
      piVar4 = local_1c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_1c + 8))(local_1c);
        DataMemoryBarrier(0x1b);
        piVar4 = piVar3 + 2;
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar3 + 0xc))(piVar3);
        }
      }
    }
    uVar5 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar5;
}
