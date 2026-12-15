// 功能：ECSDKAPPManagerImpl：发送 InputSelection。
// 名称：sendInputSelection
// 地址：0x4f2c8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004f3e0) */
/* WARNING: Removing unreachable block (ram,0x0004f3ec) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::sendInputSelection(int, int) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::sendInputSelection
          (ECSDKAPPManagerImpl *this,int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  AEvent *pAVar4;
  int *piVar5;
  undefined4 uVar6;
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
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:sendInputSelection no initialized");
    uVar6 = 0xffffffff;
  }
  else {
    local_48 = (AEvent *)0x0;
    local_44 = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0xb00,0);
    local_44 = piVar3;
    pAVar4 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    local_48 = pAVar4;
    local_40[0] = auStack_38;
    FUN_0004bf5c((string *)local_40,"start","");
    AEvent::setInt32(pAVar4,(string *)local_40,param_1);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    pAVar4 = local_48;
    local_40[0] = auStack_38;
    FUN_0004bf5c((string *)local_40,"stop","");
    AEvent::setInt32(pAVar4,(string *)local_40,param_2);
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
