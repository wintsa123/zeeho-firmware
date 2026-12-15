// 功能：ECSDKAPPManagerImpl：注册 SimilarSoundingWords。
// 名称：registerSimilarSoundingWords
// 地址：0x4ed4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004ee7c) */
/* WARNING: Removing unreachable block (ram,0x0004ee88) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::registerSimilarSoundingWords(std::__cxx11::string const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::registerSimilarSoundingWords
          (ECSDKAPPManagerImpl *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  AEvent *this_00;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xa0] == (ECSDKAPPManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR",0x80000);
    uVar6 = 0xffffffff;
  }
  else {
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAPPManagerImpl]:registerSimilarSoundingWords");
    local_48 = (AEvent *)0x0;
    local_44 = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0xf00,0);
    local_44 = piVar3;
    this_00 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    local_48 = this_00;
    local_40[0] = auStack_38;
    FUN_0004bf5c((string *)local_40,&DAT_0007f498,&DAT_0007f49c);
    piVar3 = operator_new(0x1c);
    iVar2 = *(int *)param_1;
    iVar4 = *(int *)(param_1 + 4);
    *piVar3 = (int)&PTR__Content_000a17d8;
    piVar3[1] = (int)(piVar3 + 3);
    FUN_0004bf5c(piVar3 + 1,iVar2,iVar4 + iVar2);
    local_4c = piVar3;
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
      piVar5 = local_44 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_44 + 8))(local_44);
        DataMemoryBarrier(0x1b);
        piVar5 = piVar3 + 2;
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar3 + 0xc))(piVar3);
        }
      }
    }
    uVar6 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar6;
}
