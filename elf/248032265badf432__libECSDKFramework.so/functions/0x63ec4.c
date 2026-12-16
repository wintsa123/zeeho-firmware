// 功能：ECSDKMirrorManagerImpl：停止 Mirror。
// 名称：stopMirror
// 地址：0x63ec4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000640ae) */
/* WARNING: Removing unreachable block (ram,0x000640bc) */
/* ECSDKFrameWork::ECSDKMirrorManagerImpl::stopMirror() */

void __thiscall ECSDKFrameWork::ECSDKMirrorManagerImpl::stopMirror(ECSDKMirrorManagerImpl *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  char local_2d;
  undefined4 local_28;
  int *local_24;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKMirrorManagerImpl]:stopMirror");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0x1c] == (ECSDKMirrorManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:stopMirror_no initialized");
    goto LAB_00063f48;
  }
  piVar3 = (int *)ECSDKFramework::getInstance();
  (**(code **)(*piVar3 + 0x44))(&local_30);
  piVar3 = (int *)ECSDKFramework::getInstance();
  uVar4 = (**(code **)(*piVar3 + 0x48))();
  ecLog(0x10,1,"DEBUG",
        "[ECSDKMirrorManagerImpl]:stopMirror_phoneConnected:%d, transportOpend:%d, mirrorOpened:%d, mirrorStarted:%d"
        ,local_30,local_2f,local_2e,local_2d);
  if ((uVar4 & 0xfffffffd) == 5) {
    if (local_2d == '\0') goto LAB_00063f48;
    iVar2 = ECSDKFramework::getInstance();
    pcVar6 = *(code **)(*(int *)(iVar2 + 8) + 0x10);
    local_28 = 0;
    local_24 = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0x11,0);
    local_24 = piVar3;
    local_28 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    (*pcVar6)(iVar2 + 8,&local_28);
    piVar3 = local_24;
    if (local_24 == (int *)0x0) goto LAB_00063f48;
    piVar5 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 1) goto LAB_00063f48;
    (**(code **)(*local_24 + 8))(local_24);
    DataMemoryBarrier(0x1b);
    piVar5 = piVar3 + 2;
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
  }
  else {
    if (local_2d == '\0') goto LAB_00063f48;
    iVar2 = ECSDKFramework::getInstance();
    pcVar6 = *(code **)(*(int *)(iVar2 + 8) + 0x10);
    local_28 = 0;
    local_24 = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0xb,0);
    local_24 = piVar3;
    local_28 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    (*pcVar6)(iVar2 + 8,&local_28);
    piVar3 = local_24;
    if (local_24 == (int *)0x0) goto LAB_00063f48;
    piVar5 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 1) goto LAB_00063f48;
    (**(code **)(*local_24 + 8))(local_24);
    DataMemoryBarrier(0x1b);
    piVar5 = piVar3 + 2;
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
  }
  DataMemoryBarrier(0x1b);
  if (iVar2 == 1) {
    (**(code **)(*piVar3 + 0xc))(piVar3);
  }
LAB_00063f48:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return;
}
