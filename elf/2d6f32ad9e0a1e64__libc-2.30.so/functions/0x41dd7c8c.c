// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_41dd7ad8、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "Fatal glibc error: gconv module reference cou…"，并访问全局量 DAT_41e60e08，根据条件分支处理。
// 名称：FUN_41dd7c8c
// 地址：0x41dd7c8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd7c8c(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pcVar7 = *(code **)*puVar3;
  piVar5 = *(int **)(pcVar7 + 0x14);
  if (piVar5 == (int *)0x0) {
    if (pcVar7 == FUN_41e60228) {
      piVar5 = &DAT_41e60e08;
    }
    else {
      FUN_41dd7ad8(pcVar7);
      piVar5 = *(int **)(pcVar7 + 0x14);
    }
  }
  iVar2 = piVar5[1];
  iVar4 = piVar5[2];
  iVar6 = piVar5[3];
  *param_1 = *piVar5;
  param_1[1] = iVar2;
  param_1[2] = iVar4;
  param_1[3] = iVar6;
  do {
    ExclusiveAccess(0x41e644a0);
    bVar8 = DAT_41e644a0 == 0;
    if (!bVar8) goto LAB_41dd7cc4;
    bVar8 = (bool)hasExclusiveAccess(0x41e644a0);
  } while (!bVar8);
  DAT_41e644a0 = 1;
  DataMemoryBarrier(0x1b);
  bVar8 = true;
LAB_41dd7cc4:
  if (!bVar8) {
    FUN_41dc3328(&DAT_41e644a0);
  }
  piVar5 = (int *)*param_1;
  bVar8 = false;
  if (*piVar5 != 0) {
    iVar2 = piVar5[2];
    piVar5[2] = iVar2 + 1;
    if (SCARRY4(iVar2,1)) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
  }
  piVar5 = (int *)param_1[2];
  if ((*piVar5 != 0) && (iVar2 = piVar5[2], piVar5[2] = iVar2 + 1, SCARRY4(iVar2,1))) {
    bVar8 = true;
  }
  iVar2 = DAT_41e644a0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e644a0);
    bVar1 = (bool)hasExclusiveAccess(0x41e644a0);
  } while (!bVar1);
  DAT_41e644a0 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e644a0,0x81,1);
  }
  if (bVar8) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("Fatal glibc error: gconv module reference counter overflow\n");
  }
  return;
}
