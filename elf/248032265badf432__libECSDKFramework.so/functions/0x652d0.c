// 功能：ECSDKOTAManagerImpl：启动 OTAUpdate。
// 名称：startOTAUpdate
// 地址：0x652d0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006545a) */
/* WARNING: Removing unreachable block (ram,0x00065466) */
/* ECSDKFrameWork::ECSDKOTAManagerImpl::startOTAUpdate(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::startOTAUpdate(ECSDKOTAManagerImpl *this,vector *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  AEvent *this_00;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:startOTAUpdate");
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xa0] == (ECSDKOTAManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:startOTAUpdate_no initialized");
    uVar6 = 0xffffffff;
  }
  else {
    local_48 = (AEvent *)0x0;
    local_44 = (int *)0x0;
    piVar3 = operator_new(0x2c);
    piVar3[1] = 1;
    piVar3[2] = 1;
    *piVar3 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar3 + 3),0x3000,0);
    local_44 = piVar3;
    this_00 = (AEvent *)(**(code **)(*piVar3 + 0x10))(piVar3,&std::_Sp_make_shared_tag::typeinfo);
    local_48 = this_00;
    local_40[0] = auStack_38;
    FUN_00064684((string *)local_40,"softwareIds","");
    piVar4 = operator_new(0x10);
    piVar5 = *(int **)param_1;
    piVar9 = *(int **)(param_1 + 4);
    uVar7 = (int)piVar9 - (int)piVar5;
    piVar4[1] = 0;
    uVar8 = ((int)uVar7 >> 3) * -0x55555555;
    piVar4[2] = 0;
    piVar4[3] = 0;
    *piVar4 = (int)&PTR__Content_000a2500;
    piVar3 = (int *)0x0;
    if (uVar8 != 0) {
      if (0xaaaaaaa < uVar8) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      piVar3 = operator_new(uVar7);
      piVar5 = *(int **)param_1;
      piVar9 = *(int **)(param_1 + 4);
    }
    piVar4[1] = (int)piVar3;
    piVar4[2] = (int)piVar3;
    piVar4[3] = uVar7 + (int)piVar3;
    if (piVar9 != piVar5) {
      do {
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)(piVar3 + 2);
          FUN_00064684(piVar3,*piVar5,piVar5[1] + *piVar5);
        }
        piVar5 = piVar5 + 6;
        piVar3 = piVar3 + 6;
      } while (piVar9 != piVar5);
    }
    piVar4[2] = (int)piVar3;
    local_4c = piVar4;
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
    uVar6 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar6;
}
