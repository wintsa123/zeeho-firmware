// 功能：ECAudioPlayManage：处理 PhoneAudioInterrupt 事件。
// 名称：onPhoneAudioInterrupt
// 地址：0x42614
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004277a) */
/* WARNING: Removing unreachable block (ram,0x00042786) */
/* ECSDKFrameWork::ECAudioPlayManage::onPhoneAudioInterrupt(ECSDKFrameWork::ECAudioType) */

void __thiscall
ECSDKFrameWork::ECAudioPlayManage::onPhoneAudioInterrupt(ECAudioPlayManage *this,int param_2)

{
  ECAudioPlayManage *pEVar1;
  ECAudioPlayManage *pEVar2;
  ECAudioPlayManage *pEVar3;
  int iVar4;
  ECAudioPlayManage *pEVar5;
  ECAudioPlayManage *pEVar6;
  int *piVar7;
  int *piVar8;
  ECAudioPlayManage *pEVar9;
  bool bVar10;
  int local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  ECAudioPlayManage *local_34;
  ECAudioPlayManage *local_30;
  ECAudioPlayManage *pEStack_2c;

  local_44 = param_2;
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onPhoneAudioInterrupt:%u",param_2);
  pEVar2 = *(ECAudioPlayManage **)(this + 8);
  if (pEVar2 == (ECAudioPlayManage *)0x0) goto LAB_000427b2;
  pEVar9 = this + 4;
  pEVar1 = pEVar9;
  pEVar3 = pEVar2;
  do {
    if (*(int *)(pEVar3 + 0x10) < local_44) {
      pEVar5 = *(ECAudioPlayManage **)(pEVar3 + 0xc);
    }
    else {
      pEVar5 = *(ECAudioPlayManage **)(pEVar3 + 8);
      pEVar1 = pEVar3;
    }
    pEVar3 = pEVar5;
  } while (pEVar5 != (ECAudioPlayManage *)0x0);
  if ((pEVar9 == pEVar1) || (local_44 < *(int *)(pEVar1 + 0x10))) goto LAB_000427b2;
  pEVar1 = pEVar9;
  do {
    if (*(int *)(pEVar2 + 0x10) < local_44) {
      pEVar3 = *(ECAudioPlayManage **)(pEVar2 + 0xc);
    }
    else {
      pEVar3 = *(ECAudioPlayManage **)(pEVar2 + 8);
      pEVar1 = pEVar2;
    }
    pEVar2 = pEVar3;
  } while (pEVar3 != (ECAudioPlayManage *)0x0);
  local_34 = pEVar5;
  local_30 = pEVar5;
  pEStack_2c = pEVar5;
  if ((pEVar9 == pEVar1) || (local_44 < *(int *)(pEVar1 + 0x10))) {
    local_40 = &local_44;
    pEVar1 = (ECAudioPlayManage *)FUN_00042278(this,pEVar1,&local_40);
  }
  ECAudioDataArray::getBuffer(*(ECAudioDataArray **)(pEVar1 + 0x14),(vector *)&local_34);
  pEVar2 = local_30;
  pEVar1 = this + 0x4c;
  if (local_30 != local_34) {
    pEVar3 = local_34;
    do {
      pEVar9 = pEVar1;
      if (*(ECAudioPlayManage **)(this + 0x50) == (ECAudioPlayManage *)0x0) {
LAB_000426e4:
        local_3c = &local_44;
        pEVar9 = (ECAudioPlayManage *)FUN_00042358(this + 0x48,pEVar9,&local_3c);
      }
      else {
        pEVar5 = *(ECAudioPlayManage **)(this + 0x50);
        do {
          if (*(int *)(pEVar5 + 0x10) < local_44) {
            pEVar6 = *(ECAudioPlayManage **)(pEVar5 + 0xc);
          }
          else {
            pEVar6 = *(ECAudioPlayManage **)(pEVar5 + 8);
            pEVar9 = pEVar5;
          }
          pEVar5 = pEVar6;
        } while (pEVar6 != (ECAudioPlayManage *)0x0);
        if ((pEVar9 == pEVar1) || (local_44 < *(int *)(pEVar9 + 0x10))) goto LAB_000426e4;
      }
      ECAudioPlayBuffer::reduceCacheFrameCount(*(int *)(pEVar9 + 0x14));
      pEVar3 = pEVar3 + 8;
    } while (pEVar2 != pEVar3);
  }
  if (*(ECAudioPlayManage **)(this + 0x50) == (ECAudioPlayManage *)0x0) {
LAB_00042726:
    local_38 = &local_44;
    pEVar2 = (ECAudioPlayManage *)FUN_00042358(this + 0x48,pEVar1,&local_38);
  }
  else {
    pEVar2 = pEVar1;
    pEVar3 = *(ECAudioPlayManage **)(this + 0x50);
    do {
      if (*(int *)(pEVar3 + 0x10) < local_44) {
        pEVar9 = *(ECAudioPlayManage **)(pEVar3 + 0xc);
      }
      else {
        pEVar9 = *(ECAudioPlayManage **)(pEVar3 + 8);
        pEVar2 = pEVar3;
      }
      pEVar3 = pEVar9;
    } while (pEVar9 != (ECAudioPlayManage *)0x0);
    bVar10 = pEVar2 == pEVar1;
    pEVar1 = pEVar2;
    if ((bVar10) || (local_44 < *(int *)(pEVar2 + 0x10))) goto LAB_00042726;
  }
  ECAudioPlayBuffer::interrupt(*(ECAudioPlayBuffer **)(pEVar2 + 0x14));
  pEVar2 = local_30;
  pEVar1 = local_34;
  if (local_34 != local_30) {
    do {
      while (piVar8 = *(int **)(pEVar1 + 4), piVar8 == (int *)0x0) {
LAB_00042764:
        pEVar1 = pEVar1 + 8;
        if (pEVar2 == pEVar1) goto LAB_000427a6;
      }
      piVar7 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 != 1) goto LAB_00042764;
      (**(code **)(*piVar8 + 8))(piVar8);
      DataMemoryBarrier(0x1b);
      piVar7 = piVar8 + 2;
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar10 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar10);
      *piVar7 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 != 1) goto LAB_00042764;
      pEVar1 = pEVar1 + 8;
      (**(code **)(*piVar8 + 0xc))(piVar8);
    } while (pEVar2 != pEVar1);
LAB_000427a6:
    pEVar2 = local_34;
  }
  if (pEVar2 != (ECAudioPlayManage *)0x0) {
    operator_delete(pEVar2);
  }
LAB_000427b2:
  ecLog(0x10,1,"DEBUG","[ECAudioPlayManage]: onPhoneAudioInterrupt:%u end",local_44);
  return;
}
