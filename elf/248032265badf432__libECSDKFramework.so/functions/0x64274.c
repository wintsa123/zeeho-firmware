// 功能：ECSDKMirrorManagerImpl::resumeMirror，构造恢复镜像事件并投递给框架。
// 名称：resumeMirror
// 地址：0x64274
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00064366) */
/* WARNING: Removing unreachable block (ram,0x00064372) */
/* WARNING: Removing unreachable block (ram,0x00064386) */
/* ECSDKFrameWork::ECSDKMirrorManagerImpl::resumeMirror() */

void __thiscall ECSDKFrameWork::ECSDKMirrorManagerImpl::resumeMirror(ECSDKMirrorManagerImpl *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 local_28;
  int *local_24;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKMirrorManagerImpl]:resumeMirror");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0x1c] == (ECSDKMirrorManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:resumeMirror_no initialized");
  }
  else {
    iVar2 = ECSDKFramework::getInstance();
    local_28 = 0;
    local_24 = (int *)0x0;
    pcVar5 = *(code **)(*(int *)(iVar2 + 8) + 0x10);
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0xd,0);
    local_24 = piVar3;
    local_28 = (**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    (*pcVar5)(iVar2 + 8,&local_28);
    piVar3 = local_24;
    if (local_24 != (int *)0x0) {
      piVar4 = local_24 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_24 + 8))(local_24);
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
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return;
}
