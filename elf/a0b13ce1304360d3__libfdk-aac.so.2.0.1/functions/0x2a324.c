// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029aa0、FUN_0002a168、FUN_00099df8、FUN_0009f1ac，操作全局量 LAB_0002a3ca、DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a324
// 地址：0x2a324
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0002a324(uint *param_1,short *param_2,int param_3,int param_4,int param_5,byte *param_6,
                int param_7,int param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short extraout_var;
  undefined4 *puVar6;
  uint uVar7;
  short sVar8;
  short *psVar9;
  short *psVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  short *psVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined2 *puVar20;
  uint local_50;
  int local_3c [6];

  local_3c[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_3c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c[0] = 0;
  local_3c[4] = 1;
  FUN_00029aa0(param_1,param_2 + 0x40);
  iVar3 = FUN_0002a168(param_1,param_2 + 0x40,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (param_7 == 0) {
    psVar9 = param_2 + -1;
    local_3c[0] = 1;
    psVar14 = (short *)(param_3 + -2);
    local_50 = (uint)(param_8 == 0);
    do {
      psVar14 = psVar14 + 1;
      psVar9 = psVar9 + 1;
      *psVar9 = *psVar14;
    } while (psVar14 != (short *)(param_3 + 0x1e));
    iVar3 = 2;
  }
  else {
    local_50 = 1;
    iVar3 = 0;
  }
  psVar14 = param_2 + iVar3 * 0x10;
  if (iVar3 != 0) goto LAB_0002a3ca;
  do {
    uVar12 = param_1[1];
    local_3c[iVar3] = 1;
    if (uVar12 == 0) {
      uVar12 = FUN_00099df8(param_1 + 2);
      uVar18 = uVar12 >> 0x1f;
      *param_1 = uVar12;
      param_1[1] = 0x1f;
    }
    else {
      uVar12 = uVar12 - 1;
      param_1[1] = uVar12;
      uVar18 = *param_1 >> (uVar12 & 0xff) & 1;
    }
    if (uVar18 == 0) {
      FUN_00029aa0(param_1,psVar14);
      iVar4 = FUN_0002a168(param_1,psVar14,0);
    }
    else {
      psVar9 = param_2 + 0x3f;
      psVar10 = psVar14 + -1;
      do {
        psVar9 = psVar9 + 1;
        psVar10 = psVar10 + 1;
        *psVar10 = *psVar9;
      } while (psVar9 != param_2 + 0x4f);
      iVar4 = FUN_0002a168(param_1,psVar14,3);
    }
    if (iVar4 != 0) {
      return iVar4;
    }
    psVar14 = psVar14 + 0x20;
    if (iVar3 != 0) {
      if (*param_6 < 2) {
        local_3c[1] = 1;
        uVar12 = param_1[1];
        puVar6 = &DAT_000c5e24;
        bVar2 = false;
        goto LAB_0002a606;
      }
      break;
    }
    iVar3 = 2;
LAB_0002a3ca:
  } while (*param_6 != 3);
LAB_0002a3d2:
  if (param_6[2] < 2) {
    uVar12 = param_1[1];
LAB_0002a69c:
    uVar18 = 1;
    iVar3 = 0;
    local_3c[3] = 1;
LAB_0002a6b4:
    uVar7 = 1 - uVar12;
    uVar17 = 0;
    if ((int)uVar7 < 1) {
      uVar18 = *param_1;
    }
    else {
      if (uVar7 != 0x20) {
        uVar18 = *param_1;
      }
      uVar17 = 0;
      if (uVar7 != 0x20) {
        uVar17 = uVar18 << (uVar7 & 0xff);
      }
      uVar18 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar18;
    }
    uVar12 = uVar12 - 1;
    param_1[1] = uVar12;
    uVar18 = (uVar18 >> (uVar12 & 0xff) | uVar17) & 1;
    if (uVar18 != 0) goto LAB_0002a6aa;
    if (iVar3 == 2) {
      psVar14 = param_2 + 0x1f;
      do {
        psVar9 = psVar14 + 1;
        psVar14[0x11] = *psVar9;
        psVar14 = psVar9;
      } while (psVar9 != param_2 + 0x2f);
      goto LAB_0002a76e;
    }
    if (iVar3 == 1) {
      FUN_00029aa0(param_1,param_2 + 0x30);
      uVar11 = 0;
    }
    else {
      psVar14 = param_2 + 0x1f;
      do {
        psVar9 = psVar14 + 1;
        psVar14[0x11] = (psVar14[0x21] >> 1) + (*psVar9 >> 1);
        psVar14 = psVar9;
      } while (psVar9 != param_2 + 0x2f);
      uVar11 = 1;
    }
    goto LAB_0002a774;
  }
LAB_0002a3dc:
  piVar5 = local_3c;
  if (param_9 == 0 && local_50 == 0) {
    iVar3 = 1;
LAB_0002a3ea:
    piVar5 = piVar5 + 1;
    if (*piVar5 == 0) goto code_r0x0002a3f4;
    psVar14 = param_2 + -1;
    iVar4 = 0;
    do {
      if (*param_6 == 0) {
        sVar8 = param_2[iVar3 * 0x10 + iVar4];
      }
      else {
        sVar8 = (short)((uint)(((int)(short)(&DAT_000b30f8)[iVar4] +
                               param_2[iVar3 * 0x10 + iVar4] * 3) * 0x4000) >> 0x10);
      }
      iVar4 = iVar4 + 1;
      psVar14 = psVar14 + 1;
      *psVar14 = sVar8;
    } while (iVar4 != 0x10);
  }
LAB_0002a3fa:
  local_50 = local_3c[1];
LAB_0002a3fe:
  psVar9 = (short *)(param_3 + -2);
  psVar14 = param_2 + 0x3f;
  do {
    psVar14 = psVar14 + 1;
    psVar9 = psVar9 + 1;
    *psVar9 = *psVar14;
  } while (psVar14 != param_2 + 0x4f);
  iVar4 = 0;
  piVar5 = local_3c + 4;
  iVar3 = 4;
  do {
    iVar19 = iVar3;
    iVar4 = iVar4 + *piVar5;
    piVar5 = piVar5 + -1;
    iVar3 = iVar19 + -1;
  } while (iVar4 < 3 && -1 < iVar19 + -1);
  if (iVar4 == 2) {
    iVar3 = 0x40000000;
  }
  else {
    iVar3 = 0x2aaaaac0;
    if (iVar4 != 3) {
      iVar3 = 0x7fffffff;
    }
  }
  puVar20 = (undefined2 *)(param_4 + -2);
  psVar14 = param_2 + iVar19 * 0x10 + -0x50;
  do {
    iVar4 = 0;
    piVar5 = local_3c + 4;
    psVar9 = psVar14 + iVar19 * -0x10 + 0x50;
    do {
      psVar10 = psVar9;
      if (*piVar5 != 0) {
        iVar4 = (int)((longlong)((int)psVar10[0x40] << 0x10) * (longlong)iVar3 +
                      ((ulonglong)(uint)(iVar4 >> 1) << 0x20) >> 0x20) << 1;
      }
      piVar5 = piVar5 + -1;
      psVar9 = psVar10 + -0x10;
    } while (psVar10 + -0x10 != psVar14);
    psVar14 = psVar10 + -0xf;
    puVar20 = puVar20 + 1;
    *puVar20 = (short)((uint)iVar4 >> 0x10);
  } while (psVar14 != param_2 + iVar19 * 0x10 + -0x40);
  piVar5 = local_3c + 2;
  psVar9 = param_2 + 0x1f;
  iVar19 = 0;
  iVar4 = 1;
  psVar14 = param_2;
  iVar3 = iVar19;
  if (local_50 != 0) goto LAB_0002a4da;
LAB_0002a4c0:
  *(undefined2 *)(param_5 + iVar4 * 2) = 0xffff;
  while (iVar4 = iVar4 + 1, piVar16 = piVar5, iVar4 != 5) {
    while( true ) {
      psVar9 = psVar9 + 0x10;
      piVar5 = piVar16 + 1;
      iVar3 = iVar19;
      if (*piVar16 == 0) goto LAB_0002a4c0;
LAB_0002a4da:
      iVar19 = iVar4;
      psVar15 = psVar14 + -1;
      psVar10 = psVar9 + -0x10;
      iVar4 = 0;
      psVar14 = psVar9 + -0xf;
      do {
        psVar10 = psVar10 + 1;
        psVar15 = psVar15 + 1;
        iVar4 = iVar4 + ((int)(short)(*psVar10 - *psVar15) * (int)(short)(*psVar10 - *psVar15) >> 3)
        ;
      } while (psVar9 != psVar10);
      iVar13 = (int)((ulonglong)((longlong)iVar4 * 0x29f16b00) >> 0x20) * -2 + 0x50000;
      if (iVar13 < 0x40000) break;
      *(undefined2 *)(param_5 + iVar3 * 2) = 0x4000;
      iVar4 = iVar19 + 1;
      piVar16 = piVar5;
      if (iVar4 == 5) goto LAB_0002a528;
    }
    iVar4 = iVar19;
    if (iVar13 < 0) {
      *(undefined2 *)(param_5 + iVar3 * 2) = 0;
    }
    else {
      *(short *)(param_5 + iVar3 * 2) = (short)((uint)(iVar13 * 0x1000) >> 0x10);
    }
  }
LAB_0002a528:
  psVar14 = param_2 + 0xf;
  piVar5 = local_3c;
  do {
    if (*piVar5 != 0) {
      psVar9 = psVar14 + -0x10;
      do {
        psVar9 = psVar9 + 1;
        FUN_0009f1ac(*psVar9 * 0x80ae,3);
        *psVar9 = extraout_var;
      } while (psVar14 != psVar9);
    }
    psVar14 = psVar14 + 0x10;
    piVar5 = piVar5 + 1;
  } while (param_2 + 0x5f != psVar14);
  return 0;
LAB_0002a606:
  bVar1 = bVar2;
  uVar18 = 1 - uVar12;
  uVar7 = 0;
  if ((int)uVar18 < 1) {
    uVar18 = *param_1;
  }
  else {
    if (uVar18 != 0x20) {
      puVar6 = (undefined4 *)*param_1;
    }
    uVar7 = 0;
    if (uVar18 != 0x20) {
      uVar7 = (int)puVar6 << (uVar18 & 0xff);
    }
    uVar18 = FUN_00099df8(param_1 + 2);
    uVar12 = param_1[1] + 0x20;
    *param_1 = uVar18;
  }
  uVar12 = uVar12 - 1;
  param_1[1] = uVar12;
  puVar6 = (undefined4 *)((uVar18 >> (uVar12 & 0xff) | uVar7) & 1);
  if (puVar6 != (undefined4 *)0x0) goto LAB_0002a5fa;
  if (bVar1) {
    FUN_00029aa0(param_1,param_2 + 0x10);
    iVar3 = FUN_0002a168(param_1,param_2 + 0x10,0);
  }
  else {
    psVar14 = param_2 + 0xf;
    do {
      psVar9 = psVar14 + 0x11;
      psVar14 = psVar14 + 1;
      *psVar14 = *psVar9;
    } while (psVar14 != param_2 + 0x1f);
    iVar3 = FUN_0002a168(param_1,param_2 + 0x10,2);
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  goto LAB_0002a3d2;
LAB_0002a5fa:
  bVar2 = true;
  if (bVar1) goto LAB_0002a72c;
  goto LAB_0002a606;
LAB_0002a72c:
  if (local_50 != 0) {
    psVar14 = param_2 + -1;
    do {
      psVar9 = psVar14 + 1;
      psVar14[0x11] = (psVar14[0x21] >> 1) + (*psVar9 >> 1);
      psVar14 = psVar9;
    } while (psVar9 != param_2 + 0xf);
    if (param_6[2] < 2) goto LAB_0002a69c;
    goto LAB_0002a3fe;
  }
  psVar14 = param_2 + 0xf;
  do {
    psVar9 = psVar14 + 0x11;
    psVar14 = psVar14 + 1;
    *psVar14 = *psVar9;
  } while (psVar14 != param_2 + 0x1f);
  goto LAB_0002a3d2;
LAB_0002a6aa:
  iVar3 = iVar3 + 1;
  if (iVar3 == 3) goto LAB_0002a75a;
  goto LAB_0002a6b4;
LAB_0002a75a:
  psVar14 = param_2 + 0x2f;
  do {
    psVar9 = psVar14 + 0x11;
    psVar14 = psVar14 + 1;
    *psVar14 = *psVar9;
  } while (psVar14 != param_2 + 0x3f);
LAB_0002a76e:
  uVar11 = 2;
LAB_0002a774:
  iVar3 = FUN_0002a168(param_1,param_2 + 0x30,uVar11);
  if (iVar3 != 0) {
    return iVar3;
  }
  goto LAB_0002a3dc;
code_r0x0002a3f4:
  iVar3 = iVar3 + 1;
  if (iVar3 == 5) goto LAB_0002a3fa;
  goto LAB_0002a3ea;
}
