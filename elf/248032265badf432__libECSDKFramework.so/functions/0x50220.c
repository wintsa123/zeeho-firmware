// 功能：ECSDKAPPManagerImpl：注册 CarCmds。
// 名称：registerCarCmds
// 地址：0x50220
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00050422) */
/* WARNING: Removing unreachable block (ram,0x0005042e) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::registerCarCmds(std::vector<ECSDKFrameWork::ECCarCmd,
   std::allocator<ECSDKFrameWork::ECCarCmd> > const&, ECSDKFrameWork::ECCarCmdEFFECTType) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::registerCarCmds
          (ECSDKAPPManagerImpl *this,int *param_1,int param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  AEvent *pAVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if (this[0xa0] == (ECSDKAPPManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:registerCarCmds_no initialized");
    uVar8 = 0xffffffff;
  }
  else {
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKAPPManagerImpl]:registerCarCmds");
    local_48 = (AEvent *)0x0;
    local_44 = (int *)0x0;
    piVar4 = operator_new(0x2c);
    piVar4[1] = 1;
    piVar4[2] = 1;
    *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar4 + 3),0xe00,0);
    local_44 = piVar4;
    pAVar5 = (AEvent *)(**(code **)(*piVar4 + 0x10))(piVar4,&std::_Sp_make_shared_tag::typeinfo);
    local_48 = pAVar5;
    local_40[0] = auStack_38;
    FUN_0004bf5c((string *)local_40,&DAT_0007f498,&DAT_0007f49c);
    piVar4 = operator_new(0x10);
    puVar9 = (undefined4 *)*param_1;
    puVar12 = (undefined4 *)param_1[1];
    uVar10 = (int)puVar12 - (int)puVar9;
    piVar4[1] = 0;
    uVar11 = ((int)uVar10 >> 3) * -0x45d1745d;
    piVar4[2] = 0;
    piVar4[3] = 0;
    *piVar4 = (int)&PTR__Content_000a1b0c;
    puVar6 = (undefined4 *)0x0;
    if (uVar11 != 0) {
      if (0x2e8ba2e < uVar11) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar6 = operator_new(uVar10);
      puVar9 = (undefined4 *)*param_1;
      puVar12 = (undefined4 *)param_1[1];
    }
    piVar4[2] = (int)puVar6;
    piVar4[3] = uVar10 + (int)puVar6;
    piVar4[1] = (int)puVar6;
    for (; puVar12 != puVar9; puVar9 = puVar9 + 0x16) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar9;
        puVar6[1] = puVar6 + 3;
        FUN_0004bf5c(puVar6 + 1,puVar9[1],puVar9[2] + puVar9[1]);
        puVar6[7] = puVar6 + 9;
        FUN_0004bf5c(puVar6 + 7,puVar9[7],puVar9[8] + puVar9[7]);
        puVar6[0xd] = puVar6 + 0xf;
        FUN_0004bf5c(puVar6 + 0xd,puVar9[0xd],puVar9[0xe] + puVar9[0xd]);
        uVar1 = *(undefined1 *)(puVar9 + 0x13);
        puVar6[0x14] = puVar9[0x14];
        uVar8 = puVar9[0x15];
        *(undefined1 *)(puVar6 + 0x13) = uVar1;
        puVar6[0x15] = uVar8;
      }
      puVar6 = puVar6 + 0x16;
    }
    piVar4[2] = (int)puVar6;
    local_4c = piVar4;
    AEvent::setVariant(pAVar5,(string *)local_40,(ECVariant *)&local_4c);
    if (local_4c != (int *)0x0) {
      (**(code **)(*local_4c + 4))();
    }
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    pAVar5 = local_48;
    local_40[0] = auStack_38;
    FUN_0004bf5c((string *)local_40,&DAT_000802c4,&DAT_000802c8);
    AEvent::setInt32(pAVar5,(string *)local_40,param_3);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_48);
    piVar4 = local_44;
    if (local_44 != (int *)0x0) {
      piVar7 = local_44 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*local_44 + 8))(local_44);
        DataMemoryBarrier(0x1b);
        piVar7 = piVar4 + 2;
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar4 + 0xc))(piVar4);
        }
      }
    }
    uVar8 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar8;
}
