// 功能：实现 sem_clockwait：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、_pthread_cleanup_push，操作全局量 LAB_420fd5ac、LAB_420fd4d4，根据条件分支处理，包含循环遍历。
// 名称：sem_clockwait
// 地址：0x420fd578
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 sem_clockwait(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_28 [28];

  if ((1 < param_2) || (999999999 < *(uint *)(param_3 + 4))) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x16;
    return 0xffffffff;
  }
  uVar5 = *param_1;
  if (uVar5 >> 1 != 0) {
    do {
      ExclusiveAccess(param_1);
      uVar6 = *param_1;
      if (uVar6 != uVar5) goto LAB_420fd5ac;
      bVar8 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar8);
    *param_1 = uVar5 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd5ac:
    if (uVar5 == uVar6) {
      return 0;
    }
  }
  puVar1 = param_1 + 3;
  do {
    do {
      ExclusiveAccess(puVar1);
      bVar8 = *puVar1 == param_1[3];
      if (!bVar8) goto LAB_420fd4d4;
      bVar8 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar8);
    *puVar1 = param_1[3] + 1;
    DataMemoryBarrier(0x1b);
    bVar8 = true;
LAB_420fd4d4:
  } while (!bVar8);
  _pthread_cleanup_push(auStack_28,&LAB_420fd4ac_1,param_1);
  uVar5 = *param_1;
LAB_420fd4e6:
  do {
    if ((uVar5 & 1) == 0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(param_1);
        uVar6 = *param_1;
        if (uVar6 != uVar5) goto LAB_420fd504;
        bVar8 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar8);
      *param_1 = uVar5 | 1;
LAB_420fd504:
      if (uVar6 != uVar5) {
        uVar5 = uVar6;
        goto LAB_420fd4e6;
      }
    }
    uVar6 = uVar5;
    if (uVar5 >> 1 == 0) {
      iVar2 = FUN_420fd380(param_1,param_2,param_3);
      if (iVar2 == 4 || iVar2 == 0x6e) {
        piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        uVar7 = 0xffffffff;
        *piVar3 = iVar2;
        goto LAB_420fd52e;
      }
      uVar5 = *param_1;
      uVar6 = uVar5;
      if (uVar5 >> 1 == 0) goto LAB_420fd4e6;
    }
    do {
      ExclusiveAccess(param_1);
      uVar5 = *param_1;
      if (uVar5 != uVar6) goto LAB_420fd526;
      bVar8 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar8);
    *param_1 = uVar6 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd526:
    if (uVar5 == uVar6) {
      uVar7 = 0;
LAB_420fd52e:
      _pthread_cleanup_pop(auStack_28,0);
      FUN_420fd404(param_1);
      return uVar7;
    }
  } while( true );
}
