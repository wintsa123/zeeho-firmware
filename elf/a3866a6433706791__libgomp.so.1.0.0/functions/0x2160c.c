// 功能：实现 GOMP_task：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，操作全局量 DAT_000423bc、DAT_000423c0，根据条件分支处理，包含循环遍历。
// 名称：GOMP_task
// 地址：0x2160c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GOMP_task(code *param_1,void *param_2,code *param_3,size_t param_4,int param_5,byte param_6,
              uint param_7,int *param_8,int param_9)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined3 uVar3;
  void *__ptr;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  undefined4 *puVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint *puVar21;
  int *piVar22;
  bool bVar23;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 uStack_b9;
  void *local_b8;
  uint local_b4;
  int *local_b0;
  size_t local_ac;
  code *local_a8;
  code *local_a4;
  int local_9c;
  int local_98 [2];
  int *local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_70;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 local_2c;

  iVar18 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar14 = *(uint **)(iVar18 + 8);
  if (puVar14 == (uint *)0x0) {
    bVar16 = 0;
  }
  else {
    bVar16 = DAT_000423bc & 1;
  }
  if (bVar16 == 0) {
    iVar17 = *(int *)(iVar18 + 0x30);
  }
  else {
    if ((int)(puVar14[0x21] << 0x1d) < 0) {
      return;
    }
    iVar17 = *(int *)(iVar18 + 0x30);
    piVar8 = *(int **)(iVar17 + 0x14);
    if (piVar8 != (int *)0x0) {
      if (*(char *)((int)piVar8 + 0x19) != '\0') {
        return;
      }
      if (((*(char *)((int)piVar8 + 0x1a) != '\0') && (*piVar8 != 0)) &&
         (*(char *)(*piVar8 + 0x19) != '\0')) {
        return;
      }
    }
  }
  iVar20 = 0;
  if ((param_7 & 0x10) != 0) {
    if (DAT_000423c0 <= param_9) {
      param_9 = DAT_000423c0;
    }
    iVar20 = param_9;
  }
  param_6 = param_6 ^ 1;
  if (puVar14 == (uint *)0x0) {
    param_6 = param_6 | 1;
  }
  local_ac = param_4;
  local_a8 = param_1;
  local_a4 = param_3;
  if (param_6 != 0) {
LAB_0002173e:
    if ((int)(param_7 << 0x1c) < 0) {
      if (iVar17 != 0) goto LAB_00021748;
    }
    else {
LAB_00021760:
      if (iVar17 != 0) goto LAB_0002167e;
    }
    local_9c = 0;
    local_88 = 0;
    local_54 = DAT_000421d0;
    uStack_50 = DAT_000421d4;
    uStack_4c = DAT_000421d8;
    uStack_48 = DAT_000421dc;
    local_44 = DAT_000421e0;
    uStack_40 = _DAT_000421e4;
    uStack_3c = DAT_000421e8;
    if ((param_7 & 2) == 0) {
      local_2c = 0;
    }
    else {
      local_2c = 0x100;
    }
LAB_000216e2:
    local_30 = 1;
    local_78 = 0;
    local_7c = 0;
    local_80 = 0;
    uStack_84 = 0;
    uStack_8c = 0;
    local_90 = (int *)0x0;
    local_98[0] = 0;
    *(int **)(iVar18 + 0x30) = &local_9c;
    local_70 = iVar20;
    if (local_a4 == (code *)0x0) {
      (*local_a8)(param_2);
    }
    else {
      uVar9 = (int)local_98 + (param_5 - (local_ac + param_5 + 6 & 0xfffffff8)) + -0x21 & -param_5;
      (*local_a4)(uVar9,param_2);
      (*local_a8)(uVar9);
    }
    if ((local_98[0] != 0) || (local_90 != (int *)0x0)) {
      puVar14 = puVar14 + 0x140;
      do {
        ExclusiveAccess(puVar14);
        bVar23 = *puVar14 == 0;
        if (!bVar23) goto LAB_000217ec;
        bVar23 = (bool)hasExclusiveAccess(puVar14);
      } while (!bVar23);
      *puVar14 = 1;
      DataMemoryBarrier(0x1b);
      bVar23 = true;
LAB_000217ec:
      if (!bVar23) {
        FUN_000258e4(puVar14);
      }
      if (local_98[0] == 0) {
        if (local_90 != (int *)0x0) {
          piVar8 = local_90;
          do {
            piVar8[-0xe] = 0;
            piVar8 = (int *)*piVar8;
          } while (local_90 != piVar8);
        }
      }
      else {
        FUN_0001eddc(local_98);
        local_98[0] = 0;
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar14);
        uVar9 = *puVar14;
        bVar23 = (bool)hasExclusiveAccess(puVar14);
      } while (!bVar23);
      *puVar14 = 0;
      if ((int)uVar9 < 0) {
        FUN_00025a80(puVar14);
      }
    }
    puVar15 = *(undefined4 **)(iVar18 + 0x30);
    __ptr = (void *)puVar15[7];
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    *(undefined4 *)(iVar18 + 0x30) = *puVar15;
    return;
  }
  if ((iVar17 != 0) && (*(char *)(iVar17 + 0x71) != '\0')) {
    if ((int)(param_7 << 0x1c) < 0) {
LAB_00021748:
      if (*(int *)(iVar17 + 0x1c) != 0) {
        FUN_00020ff4(param_8);
        iVar17 = *(int *)(iVar18 + 0x30);
        goto LAB_00021760;
      }
    }
LAB_0002167e:
    local_54 = *(undefined4 *)(iVar17 + 0x48);
    uStack_50 = *(undefined4 *)(iVar17 + 0x4c);
    uStack_4c = *(undefined4 *)(iVar17 + 0x50);
    uStack_48 = *(undefined4 *)(iVar17 + 0x54);
    local_44 = *(undefined4 *)(iVar17 + 0x58);
    uStack_40 = *(undefined4 *)(iVar17 + 0x5c);
    uStack_3c = *(undefined4 *)(iVar17 + 0x60);
    uVar3 = 0;
    if ((*(char *)(iVar17 + 0x71) != '\0') || ((int)(param_7 << 0x1e) < 0)) {
      uVar3 = 1;
    }
    local_88 = *(undefined4 *)(iVar17 + 0x14);
    local_2c = CONCAT31(uVar3,*(undefined1 *)(iVar17 + 0x70));
    local_9c = iVar17;
    goto LAB_000216e2;
  }
  if (*puVar14 * 0x40 < puVar14[0x145]) goto LAB_0002173e;
  local_b0 = *(int **)(iVar17 + 0x14);
  local_b4 = param_7 & 8;
  if (local_b4 != 0) {
    iVar10 = *param_8;
    if (iVar10 == 0) {
      iVar10 = param_8[1];
    }
    local_b4 = iVar10 * 0x14;
  }
  piVar8 = (int *)FUN_00019d80(param_4 + param_5 + 0x73 + local_b4);
  piVar22 = (int *)(*(int *)(iVar18 + 0x30) + 0x48);
  local_b8 = (void *)(param_5 + 0x73 + local_b4 + (int)piVar8 & -param_5);
  if (*(int *)(iVar18 + 0x30) == 0) {
    piVar22 = &DAT_000421d0;
  }
  iVar10 = *piVar22;
  iVar5 = piVar22[1];
  iVar6 = piVar22[2];
  iVar11 = piVar22[3];
  *piVar8 = iVar17;
  piVar8[0x12] = iVar10;
  piVar8[0x13] = iVar5;
  piVar8[0x14] = iVar6;
  piVar8[0x15] = iVar11;
  iVar10 = piVar22[5];
  iVar5 = piVar22[6];
  piVar8[0x16] = piVar22[4];
  piVar8[0x17] = iVar10;
  piVar8[0x18] = iVar5;
  piVar8[0x1c] = 0;
  uVar2 = *(undefined1 *)(iVar17 + 0x70);
  piVar8[0xb] = iVar20;
  piVar8[8] = 0;
  *(undefined1 *)(piVar8 + 0x1c) = uVar2;
  piVar8[1] = 0;
  piVar8[3] = 0;
  piVar8[4] = 0;
  piVar8[5] = (int)local_b0;
  piVar8[6] = 0;
  piVar8[7] = 0;
  piVar8[9] = 0;
  piVar8[0x1b] = 1;
  *(int **)(iVar18 + 0x30) = piVar8;
  if (local_a4 == (code *)0x0) {
    memcpy(local_b8,param_2,local_ac);
  }
  else {
    (*local_a4)(local_b8,param_2);
    *(undefined1 *)((int)piVar8 + 0x72) = 1;
  }
  puVar21 = puVar14 + 0x140;
  *(char *)((int)piVar8 + 0x71) = (char)((param_7 & 3) >> 1);
  piVar8[0x19] = (int)local_a8;
  *(int *)(iVar18 + 0x30) = iVar17;
  piVar8[0x1b] = 2;
  piVar8[0x1a] = (int)local_b8;
  do {
    ExclusiveAccess(puVar21);
    bVar23 = *puVar21 == 0;
    if (!bVar23) goto LAB_0002195e;
    bVar23 = (bool)hasExclusiveAccess(puVar21);
  } while (!bVar23);
  *puVar21 = 1;
  DataMemoryBarrier(0x1b);
  bVar23 = true;
LAB_0002195e:
  if (!bVar23) {
    FUN_000258e4(puVar21);
  }
  if ((DAT_000423bc == 0) || (*(char *)((int)piVar8 + 0x72) != '\0')) {
    if (local_b0 != (int *)0x0) {
LAB_00021972:
      local_b0[8] = local_b0[8] + 1;
    }
  }
  else {
    if ((int)(puVar14[0x21] << 0x1d) < 0) {
LAB_00021c7e:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar21);
        uVar9 = *puVar21;
        bVar23 = (bool)hasExclusiveAccess(puVar21);
      } while (!bVar23);
      *puVar21 = 0;
      if ((int)uVar9 < 0) {
        FUN_00025a80(puVar21);
      }
      if ((void *)piVar8[7] != (void *)0x0) {
        free((void *)piVar8[7]);
      }
      free(piVar8);
      return;
    }
    if (local_b0 != (int *)0x0) {
      if ((*(char *)((int)local_b0 + 0x19) != '\0') ||
         (((*(char *)((int)local_b0 + 0x1a) != '\0' && (*local_b0 != 0)) &&
          (*(char *)(*local_b0 + 0x19) != '\0')))) goto LAB_00021c7e;
      goto LAB_00021972;
    }
  }
  if ((local_b4 != 0) && (FUN_0001f058(piVar8,iVar17,param_8), piVar8[10] != 0)) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar21);
      uVar9 = *puVar21;
      bVar23 = (bool)hasExclusiveAccess(puVar21);
    } while (!bVar23);
    *puVar21 = 0;
    if ((int)uVar9 < 0) {
      FUN_00025a80(puVar21);
      return;
    }
    return;
  }
  iVar18 = iVar17 + 4;
  if (*(int *)(iVar17 + 4) == 0) {
    if (0 < iVar20) {
      if (*(int *)(iVar17 + 0xc) != 0) {
        puVar15 = (undefined4 *)FUN_00019d80(0x14);
        uVar13 = *(undefined4 *)(iVar17 + 0x10);
        uVar7 = *(undefined4 *)(iVar17 + 0xc);
        puVar15[3] = 0;
        puVar15[4] = 0;
        *puVar15 = 0;
        puVar15[1] = uVar7;
        puVar15[2] = uVar13;
        FUN_0002e41c(iVar18);
        *(undefined4 *)(iVar17 + 0xc) = 0;
        if (*(int *)(iVar17 + 4) != 0) goto LAB_00021c14;
      }
      goto LAB_00021ccc;
    }
    iVar18 = *(int *)(iVar17 + 0xc);
    piVar22 = piVar8 + 0xe;
    if (iVar18 == 0) {
      piVar8[0xe] = (int)piVar22;
      piVar8[0xf] = (int)piVar22;
      *(int **)(iVar17 + 0xc) = piVar22;
    }
    else {
      iVar10 = *(int *)(iVar18 + 4);
      piVar8[0xe] = iVar18;
      piVar8[0xf] = iVar10;
      *(int **)(iVar17 + 0xc) = piVar22;
      *(int **)(piVar8[0xe] + 4) = piVar22;
      *(int **)piVar8[0xf] = piVar22;
    }
  }
  else {
LAB_00021c14:
    local_9c = iVar20;
    piVar22 = (int *)FUN_0002e4a4(iVar18,&local_9c);
    if (piVar22 == (int *)0x0) {
LAB_00021ccc:
      piVar22 = (int *)FUN_00019d80(0x14);
      *piVar22 = iVar20;
      piVar22[3] = 0;
      piVar22[4] = 0;
      piVar22[1] = 0;
      piVar22[2] = 0;
      FUN_0002e41c(iVar18,piVar22);
    }
    iVar18 = piVar22[1];
    piVar4 = piVar8 + 0xe;
    if (iVar18 == 0) {
      piVar8[0xe] = (int)piVar4;
      piVar8[0xf] = (int)piVar4;
      piVar22[1] = (int)piVar4;
    }
    else {
      iVar10 = *(int *)(iVar18 + 4);
      piVar8[0xe] = iVar18;
      piVar8[0xf] = iVar10;
      piVar22[1] = (int)piVar4;
      *(int **)(piVar8[0xe] + 4) = piVar4;
      *(int **)piVar8[0xf] = piVar4;
    }
  }
  if (local_b0 == (int *)0x0) {
LAB_00021ace:
    if (puVar14[0x141] != 0) goto LAB_00021a0c;
    if (0 < iVar20) {
      if (puVar14[0x143] != 0) {
        puVar15 = (undefined4 *)FUN_00019d80(0x14);
        uVar19 = puVar14[0x144];
        uVar9 = puVar14[0x143];
        puVar15[3] = 0;
        puVar15[4] = 0;
        *puVar15 = 0;
        puVar15[1] = uVar9;
        puVar15[2] = uVar19;
        FUN_0002e41c(puVar14 + 0x141);
        puVar14[0x143] = 0;
        if (puVar14[0x141] != 0) goto LAB_00021a0c;
      }
      goto LAB_00021d22;
    }
LAB_00021ae2:
    uVar9 = puVar14[0x143];
    piVar22 = piVar8 + 0xc;
    if (uVar9 == 0) {
      piVar8[0xc] = (int)piVar22;
      piVar8[0xd] = (int)piVar22;
      puVar14[0x143] = (uint)piVar22;
      goto LAB_00021afc;
    }
  }
  else {
    piVar22 = local_b0 + 1;
    if (local_b0[1] != 0) {
LAB_00021a9a:
      local_9c = iVar20;
      piVar4 = (int *)FUN_0002e4a4(piVar22,&local_9c);
      if (piVar4 == (int *)0x0) {
LAB_00021d4c:
        piVar4 = (int *)FUN_00019d80(0x14);
        *piVar4 = iVar20;
        piVar4[3] = 0;
        piVar4[4] = 0;
        piVar4[1] = 0;
        piVar4[2] = 0;
        FUN_0002e41c(piVar22,piVar4);
      }
      iVar18 = piVar4[1];
      piVar22 = piVar8 + 0x10;
      if (iVar18 == 0) {
        piVar8[0x10] = (int)piVar22;
        piVar8[0x11] = (int)piVar22;
        piVar4[1] = (int)piVar22;
      }
      else {
        iVar10 = *(int *)(iVar18 + 4);
        piVar8[0x10] = iVar18;
        piVar8[0x11] = iVar10;
        piVar4[1] = (int)piVar22;
        *(int **)(piVar8[0x10] + 4) = piVar22;
        *(int **)piVar8[0x11] = piVar22;
      }
      goto LAB_00021ace;
    }
    if (0 < iVar20) {
      if (local_b0[3] != 0) {
        puVar15 = (undefined4 *)FUN_00019d80(0x14);
        iVar18 = local_b0[3];
        iVar10 = local_b0[4];
        *puVar15 = 0;
        puVar15[1] = iVar18;
        puVar15[3] = 0;
        puVar15[4] = 0;
        puVar15[2] = iVar10;
        FUN_0002e41c(piVar22);
        local_b0[3] = 0;
        if (local_b0[1] != 0) goto LAB_00021a9a;
      }
      goto LAB_00021d4c;
    }
    piVar22 = piVar8 + 0x10;
    iVar18 = local_b0[3];
    if (iVar18 == 0) {
      piVar8[0x10] = (int)piVar22;
      piVar8[0x11] = (int)piVar22;
      local_b0[3] = (int)piVar22;
    }
    else {
      iVar10 = *(int *)(iVar18 + 4);
      piVar8[0x10] = iVar18;
      piVar8[0x11] = iVar10;
      local_b0[3] = (int)piVar22;
      *(int **)(piVar8[0x10] + 4) = piVar22;
      *(int **)piVar8[0x11] = piVar22;
    }
    if (puVar14[0x141] == 0) goto LAB_00021ae2;
LAB_00021a0c:
    local_9c = iVar20;
    piVar22 = (int *)FUN_0002e4a4(puVar14 + 0x141,&local_9c);
    if (piVar22 == (int *)0x0) {
LAB_00021d22:
      piVar22 = (int *)FUN_00019d80(0x14);
      *piVar22 = iVar20;
      piVar22[3] = 0;
      piVar22[4] = 0;
      piVar22[1] = 0;
      piVar22[2] = 0;
      FUN_0002e41c(puVar14 + 0x141,piVar22);
    }
    uVar9 = piVar22[1];
    piVar4 = piVar8 + 0xc;
    if (uVar9 == 0) {
      piVar8[0xc] = (int)piVar4;
      piVar8[0xd] = (int)piVar4;
      piVar22[1] = (int)piVar4;
      goto LAB_00021afc;
    }
  }
  iVar18 = *(int *)(uVar9 + 4);
  puVar1 = (uint *)(piVar8 + 0xc);
  *puVar1 = uVar9;
  piVar8[0xd] = iVar18;
  *(uint **)(uVar9 + 4) = puVar1;
  *(uint **)piVar8[0xd] = puVar1;
LAB_00021afc:
  bVar16 = *(byte *)(iVar17 + 0x70);
  uVar9 = puVar14[0x147];
  uVar19 = *puVar14;
  puVar14[0x145] = puVar14[0x145] + 1;
  puVar14[0x146] = puVar14[0x146] + 1;
  puVar14[0x21] = puVar14[0x21] | 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar21);
    uVar12 = *puVar21;
    bVar23 = (bool)hasExclusiveAccess(puVar21);
  } while (!bVar23);
  *puVar21 = 0;
  if ((int)uVar12 < 0) {
    FUN_00025a80(puVar21);
  }
  if ((bVar16 ^ 1) + uVar9 < uVar19) {
    FUN_000260ec(puVar14 + 0x20,1);
    return;
  }
  return;
}
