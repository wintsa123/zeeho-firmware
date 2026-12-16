// 功能：ECSDKAudioManagerImpl：启用 DownloadPhoneAppAudio。
// 名称：enableDownloadPhoneAppAudio
// 地址：0x52c94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00052de8) */
/* WARNING: Removing unreachable block (ram,0x00052df4) */
/* ECSDKFrameWork::ECSDKAudioManagerImpl::enableDownloadPhoneAppAudio(unsigned int, bool) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAudioManagerImpl::enableDownloadPhoneAppAudio
          (ECSDKAudioManagerImpl *this,uint param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  AEvent *this_00;
  int *piVar4;
  undefined4 uVar5;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAudioManagerImpl]:enableDownloadPhoneAppAudio");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xa0] == (ECSDKAudioManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKAudioManagerImpl]:enableDownloadPhoneAppAudio_no initialized");
    uVar5 = 0xffffffff;
  }
  else {
    local_48 = (AEvent *)0x0;
    local_44 = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0x100,0);
    local_44 = piVar3;
    this_00 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    local_48 = this_00;
    local_40[0] = auStack_38;
    FUN_00051820((string *)local_40,"audioType","");
    local_4c = operator_new(0xc);
    *(bool *)(local_4c + 2) = param_2;
    *local_4c = (int)&PTR__Content_000a1d00;
    *(byte *)(local_4c + 1) = (byte)param_1 & 1;
    *(char *)((int)local_4c + 6) = (char)((param_1 & 7) >> 2);
    *(char *)((int)local_4c + 5) = (char)((param_1 & 3) >> 1);
    *(char *)((int)local_4c + 7) = (char)((param_1 & 0xf) >> 3);
    AEvent::setVariant(this_00,(string *)local_40,(ECVariant *)&local_4c);
    if (local_4c != (int *)0x0) {
      (**(code **)(*local_4c + 4))();
    }
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_48);
    piVar3 = local_44;
    if (local_44 != (int *)0x0) {
      piVar4 = local_44 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_44 + 8))(local_44);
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
