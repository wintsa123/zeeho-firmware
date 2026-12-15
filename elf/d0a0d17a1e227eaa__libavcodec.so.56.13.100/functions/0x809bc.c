// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000806cc、memcpy，操作全局量 LAB_000809e0、LAB_00080ba2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000809bc
// 地址：0x809bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000809bc(int param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int *local_34;

  if (*(int *)param_2[2] != 0) {
    uVar13 = *param_2;
    puVar11 = (undefined4 *)param_2[0xc];
    uVar5 = *puVar11;
    while (uVar13 = uVar13 - 1, uVar13 != 0) {
      puVar11 = puVar11 + 1;
      *puVar11 = uVar5;
    }
    goto LAB_000809e0;
  }
  uVar13 = *param_2;
  piVar6 = (int *)param_2[0xc];
  iVar16 = *(int *)param_2[5];
  piVar7 = piVar6 + uVar13;
  uVar2 = param_2[10];
  piVar17 = (int *)param_2[0xb];
  piVar8 = *(int **)(param_1 + 0xd8);
  if (*(int *)param_2[7] != 0) {
    piVar9 = (int *)param_2[8];
    iVar14 = *piVar9;
    iVar19 = iVar14;
    if (iVar14 < 2) {
      iVar19 = 2;
    }
    uVar18 = iVar19 - 2;
    if (uVar18 < uVar13) {
      piVar10 = piVar6 + iVar19 + 0x3ffffffd;
      while( true ) {
        iVar14 = uVar18 - iVar14;
        iVar19 = iVar14;
        if (iVar14 < 2) {
          iVar19 = 2;
        }
        if (iVar19 + -2 < iVar14 + 3) {
          piVar4 = piVar6 + iVar19 + 0x3ffffffd;
          lVar1 = 0x40;
          piVar12 = (int *)(param_2[9] + (5 - ((iVar14 + 3) - (iVar19 + -2))) * 4);
          do {
            piVar4 = piVar4 + 1;
            lVar1 = (longlong)*piVar4 * (longlong)*piVar12 + lVar1;
            piVar12 = piVar12 + 1;
          } while (piVar6 + iVar14 + 2 != piVar4);
          uVar3 = (uint)lVar1 >> 7 | (int)((ulonglong)lVar1 >> 0x20) << 0x19;
        }
        else {
          uVar3 = 0;
        }
        piVar10 = piVar10 + 1;
        uVar18 = uVar18 + 1;
        *piVar10 = uVar3 + *piVar10;
        if (uVar13 <= uVar18) break;
        iVar14 = *piVar9;
      }
    }
  }
  if (param_2[1] == 0) {
    iVar19 = 0;
    if (iVar16 != 0) {
      do {
        iVar14 = iVar19 + 1;
        FUN_000806cc(iVar19,uVar2,piVar17);
        iVar19 = iVar14;
      } while (iVar16 != iVar14);
    }
    piVar9 = (int *)param_2[6];
    if (*piVar9 != 0) {
      memcpy((void *)param_2[0xd],piVar6 + -*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x2c) * 4);
      piVar9 = (int *)param_2[6];
    }
    if ((param_2[3] == 0) || (piVar10 = (int *)param_2[0xe], piVar10 == (int *)0x0)) {
LAB_00080ba2:
      puVar15 = (uint *)param_2[4];
      uVar13 = *puVar15;
      if (uVar13 == 0) {
        iVar19 = 0;
        goto LAB_00080bd8;
      }
      if (0 < *(int *)(param_1 + 0x2c)) {
        iVar19 = -1;
        while( true ) {
          piVar6 = piVar6 + -1;
          iVar19 = iVar19 + -1;
          *piVar6 = *piVar6 >> (uVar13 & 0xff);
          if (iVar19 < -*(int *)(param_1 + 0x2c)) break;
          uVar13 = *puVar15;
        }
      }
    }
    else {
      if (piVar10 <= piVar6) {
        piVar4 = piVar10;
      }
      else {
        piVar4 = piVar6;
      }
      if (piVar10 <= piVar6) {
        piVar10 = piVar6;
      }
      if (0 < *(int *)(param_1 + 0x2c)) {
        iVar19 = -1;
        piVar12 = piVar6;
        do {
          piVar10 = piVar10 + -1;
          iVar19 = iVar19 + -1;
          piVar4 = piVar4 + -1;
          piVar12 = piVar12 + -1;
          *piVar12 = *piVar10 - *piVar4;
        } while (-*(int *)(param_1 + 0x2c) <= iVar19);
        goto LAB_00080ba2;
      }
    }
    iVar19 = 0;
LAB_00080bd8:
    if (0 < iVar16) {
      piVar17 = piVar17 + iVar16;
      piVar6 = piVar8;
      do {
        piVar17 = piVar17 + -1;
        piVar10 = piVar6 + 1;
        *piVar6 = *piVar17;
        piVar6 = piVar10;
      } while (piVar8 + iVar16 != piVar10);
    }
    piVar6 = (int *)((int)param_2[0xc] + iVar19);
    local_34 = (int *)param_2[0xc];
  }
  else {
    if (iVar16 != 0) {
      lVar1 = 0;
      piVar9 = piVar17;
      iVar19 = 0;
      while( true ) {
        *piVar6 = *piVar6 - ((uint)lVar1 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc);
        FUN_000806cc(iVar19,uVar2,piVar17);
        if (iVar16 == iVar19 + 1) break;
        piVar4 = piVar17 + -1;
        lVar1 = 0x80000;
        piVar10 = piVar6 + 1;
        do {
          piVar4 = piVar4 + 1;
          piVar10 = piVar10 + -1;
          lVar1 = (longlong)*piVar10 * (longlong)*piVar4 + lVar1;
        } while (piVar9 != piVar4);
        piVar9 = piVar9 + 1;
        piVar6 = piVar6 + 1;
        iVar19 = iVar19 + 1;
      }
      iVar19 = iVar16 << 2;
      piVar9 = (int *)param_2[6];
      goto LAB_00080bd8;
    }
    piVar9 = (int *)param_2[6];
    local_34 = piVar6;
  }
  if (piVar6 < piVar7) {
    do {
      if (iVar16 < 1) {
        uVar13 = 0;
      }
      else {
        lVar1 = 0x80000;
        piVar17 = piVar8 + -1;
        iVar19 = -iVar16;
        piVar10 = piVar6 + -iVar16;
        do {
          iVar19 = iVar19 + 1;
          piVar17 = piVar17 + 1;
          lVar1 = (longlong)*piVar10 * (longlong)*piVar17 + lVar1;
          piVar10 = piVar10 + 1;
        } while (iVar19 != 0);
        uVar13 = (uint)lVar1 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc;
      }
      piVar17 = piVar6 + 1;
      *piVar6 = *piVar6 - uVar13;
      piVar6 = piVar17;
    } while (piVar17 < piVar7);
  }
  if (*piVar9 != 0) {
    memcpy(local_34 + -*(int *)(param_1 + 0x2c),(void *)param_2[0xd],*(int *)(param_1 + 0x2c) * 4);
  }
LAB_000809e0:
  puVar15 = (uint *)param_2[4];
  uVar13 = *puVar15;
  if ((uVar13 != 0) && (*param_2 != 0)) {
    uVar2 = 0;
    piVar6 = (int *)(param_2[0xc] - 4);
    while( true ) {
      piVar6 = piVar6 + 1;
      uVar2 = uVar2 + 1;
      *piVar6 = *piVar6 << (uVar13 & 0xff);
      if (*param_2 <= uVar2) break;
      uVar13 = *puVar15;
    }
  }
  return 0;
}
