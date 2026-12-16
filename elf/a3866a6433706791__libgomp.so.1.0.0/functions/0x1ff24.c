// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00019d80、memcpy、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_000423bc、DAT_000421d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ff24
// 地址：0x1ff24
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

byte FUN_0001ff24(int param_1,int param_2,int param_3,void *param_4,int *param_5,ushort *param_6,
                 undefined4 param_7,int *param_8,undefined4 param_9,int param_10)

{
  uint *puVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ushort *puVar6;
  ushort *puVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  size_t __n;
  int iVar19;
  int *piVar20;
  bool bVar21;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_5c;
  uint local_58;
  int *local_54;
  int *local_50;
  size_t local_4c;
  undefined4 local_34 [4];

  iVar16 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar18 = *(uint **)(iVar16 + 8);
  if (puVar18 == (uint *)0x0) {
    bVar14 = 0;
  }
  else {
    bVar14 = DAT_000423bc & 1;
  }
  if (bVar14 == 0) {
    iVar19 = *(int *)(iVar16 + 0x30);
    local_5c = *(int **)(iVar19 + 0x14);
  }
  else {
    if ((int)(puVar18[0x21] << 0x1d) < 0) {
      return 1;
    }
    iVar19 = *(int *)(iVar16 + 0x30);
    local_5c = *(int **)(iVar19 + 0x14);
    if (local_5c != (int *)0x0) {
      if (*(char *)((int)local_5c + 0x19) != '\0') {
        return 1;
      }
      if (((*(char *)((int)local_5c + 0x1a) != '\0') && (*local_5c != 0)) &&
         (*(char *)(*local_5c + 0x19) != '\0')) {
        return 1;
      }
    }
  }
  if (param_8 == (int *)0x0) {
    local_54 = (int *)0x74;
    local_50 = param_8;
  }
  else {
    iVar9 = *param_8;
    if (iVar9 == 0) {
      iVar9 = param_8[1];
    }
    local_50 = (int *)(iVar9 * 0x14);
    local_54 = local_50 + 0x1d;
  }
  if (param_2 == 0) {
    local_4c = param_3 << 1;
    uVar17 = 0;
    iVar9 = 0;
  }
  else if (param_3 == 0) {
    uVar17 = 0;
    iVar9 = 0;
    local_4c = 0;
  }
  else {
    local_4c = param_3 * 2;
    iVar9 = 0;
    uVar17 = 0;
    puVar5 = param_6;
    piVar2 = param_5;
    do {
      puVar6 = puVar5 + 1;
      if ((char)*puVar5 == '\f') {
        uVar10 = 1 << (uint)(*puVar5 >> 8);
        iVar9 = (-uVar10 & iVar9 + -1 + uVar10) + *piVar2;
        if (uVar17 < uVar10) {
          uVar17 = uVar10;
        }
      }
      piVar2 = piVar2 + 1;
      puVar5 = puVar6;
    } while (param_6 + param_3 != puVar6);
    iVar9 = iVar9 + uVar17 + -1;
    if (uVar17 == 0) {
      iVar9 = 0;
    }
  }
  piVar2 = (int *)FUN_00019d80((int)local_50 + iVar9 + param_3 * 10 + 0xa0);
  piVar20 = (int *)(*(int *)(iVar16 + 0x30) + 0x48);
  if (*(int *)(iVar16 + 0x30) == 0) {
    piVar20 = &DAT_000421d0;
  }
  iVar9 = *piVar20;
  iVar7 = piVar20[1];
  iVar8 = piVar20[2];
  iVar11 = piVar20[3];
  *piVar2 = iVar19;
  __n = param_3 * 4;
  iVar15 = (int)piVar2 + (int)local_54;
  piVar2[0x12] = iVar9;
  piVar2[0x13] = iVar7;
  piVar2[0x14] = iVar8;
  piVar2[0x15] = iVar11;
  iVar9 = piVar20[5];
  iVar7 = piVar20[6];
  piVar2[0x16] = piVar20[4];
  piVar2[0x17] = iVar9;
  piVar2[0x18] = iVar7;
  piVar2[0x1c] = 0;
  *(undefined1 *)(piVar2 + 0x1c) = *(undefined1 *)(iVar19 + 0x70);
  piVar2[5] = (int)local_5c;
  piVar2[8] = 0;
  piVar2[1] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[9] = 0;
  piVar2[0xb] = 0;
  piVar2[0x1b] = 2;
  *(int *)((int)piVar2 + (int)local_54) = param_1;
  *(int *)(iVar15 + 4) = param_2;
  *(int *)(iVar15 + 8) = param_3;
  *(undefined4 *)(iVar15 + 0x28) = param_9;
  memcpy((void *)(iVar15 + 0x2c),param_4,__n);
  pvVar3 = (void *)(__n + 0x2c + iVar15);
  *(void **)(iVar15 + 0xc) = pvVar3;
  memcpy(pvVar3,param_5,__n);
  pvVar3 = (void *)(*(int *)(iVar15 + 0xc) + __n);
  *(void **)(iVar15 + 0x10) = pvVar3;
  memcpy(pvVar3,param_6,local_4c);
  if (uVar17 != 0) {
    local_58 = *(int *)(iVar15 + 0x10) + local_4c;
    uVar10 = uVar17 - 1 & local_58;
    if (uVar10 != 0) {
      local_58 = local_58 + (uVar17 - uVar10);
    }
    if (param_3 != 0) {
      iVar9 = 0;
      iVar7 = 0;
      puVar5 = param_6;
      do {
        while( true ) {
          puVar6 = puVar5 + 1;
          if ((char)*puVar5 != '\f') break;
          iVar8 = 1 << (uint)(*puVar5 >> 8);
          uVar17 = -iVar8 & iVar7 + -1 + iVar8;
          pvVar3 = memcpy((void *)(local_58 + uVar17),*(void **)((int)param_4 + iVar9 * 4),
                          param_5[iVar9]);
          iVar7 = uVar17 + param_5[iVar9];
          *(void **)(iVar15 + 0x2c + iVar9 * 4) = pvVar3;
          iVar9 = iVar9 + 1;
          puVar5 = puVar6;
          if ((ushort *)(local_4c + (int)param_6) == puVar6) goto LAB_00020138;
        }
        iVar9 = iVar9 + 1;
        puVar5 = puVar6;
      } while ((ushort *)(local_4c + (int)param_6) != puVar6);
    }
  }
LAB_00020138:
  puVar13 = puVar18 + 0x140;
  *(int **)(iVar15 + 0x20) = piVar2;
  *(int *)(iVar15 + 0x18) = param_10;
  *(undefined4 *)(iVar15 + 0x14) = param_7;
  *(uint **)(iVar15 + 0x24) = puVar18;
  piVar2[0x19] = 0;
  piVar2[0x1a] = iVar15;
  *(undefined1 *)((int)piVar2 + 0x71) = 0;
  do {
    ExclusiveAccess(puVar13);
    bVar21 = *puVar13 == 0;
    if (!bVar21) goto LAB_0002016a;
    bVar21 = (bool)hasExclusiveAccess(puVar13);
  } while (!bVar21);
  *puVar13 = 1;
  DataMemoryBarrier(0x1b);
  bVar21 = true;
LAB_0002016a:
  if (!bVar21) {
    FUN_000258e4(puVar13);
  }
  bVar14 = DAT_000423bc;
  if ((DAT_000423bc != 0) &&
     (((int)(puVar18[0x21] << 0x1d) < 0 ||
      ((local_5c != (int *)0x0 &&
       ((*(char *)((int)local_5c + 0x19) != '\0' ||
        (((*(char *)((int)local_5c + 0x1a) != '\0' && (*local_5c != 0)) &&
         (*(char *)(*local_5c + 0x19) != '\0')))))))))) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar13);
      uVar17 = *puVar13;
      bVar21 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar21);
    *puVar13 = 0;
    if ((int)uVar17 < 0) {
      FUN_00025a80(puVar13);
    }
    if ((void *)piVar2[7] != (void *)0x0) {
      free((void *)piVar2[7]);
    }
    free(piVar2);
    return bVar14;
  }
  if ((local_50 != (int *)0x0) && (FUN_0001f058(piVar2,iVar19,param_8), piVar2[10] != 0)) {
    if (local_5c != (int *)0x0) {
      local_5c[8] = local_5c[8] + 1;
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar13);
      uVar17 = *puVar13;
      bVar21 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar21);
    *puVar13 = 0;
    goto LAB_000202aa;
  }
  if (param_10 == 0) {
    FUN_0001f304(piVar2);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar13);
      uVar17 = *puVar13;
      bVar21 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar21);
    *puVar13 = 0;
    if ((int)uVar17 < 0) {
      FUN_00025a80(puVar13);
    }
    if ((void *)piVar2[7] != (void *)0x0) {
      free((void *)piVar2[7]);
    }
    free(piVar2);
    return 0;
  }
  if (local_5c != (int *)0x0) {
    local_5c[8] = local_5c[8] + 1;
  }
  if ((param_1 == 0) || (-1 < *(int *)(param_1 + 4) << 0x1d)) {
    if (*(int *)(iVar19 + 4) == 0) {
      iVar16 = *(int *)(iVar19 + 0xc);
      piVar20 = piVar2 + 0xe;
      if (iVar16 == 0) {
        piVar2[0xe] = (int)piVar20;
        piVar2[0xf] = (int)piVar20;
        *(int **)(iVar19 + 0xc) = piVar20;
      }
      else {
        iVar9 = *(int *)(iVar16 + 4);
        piVar2[0xe] = iVar16;
        piVar2[0xf] = iVar9;
        *(int **)(iVar19 + 0xc) = piVar20;
        *(int **)(piVar2[0xe] + 4) = piVar20;
        *(int **)piVar2[0xf] = piVar20;
      }
    }
    else {
      local_34[0] = 0;
      puVar4 = (undefined4 *)FUN_0002e4a4(iVar19 + 4,local_34);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00019d80(0x14);
        puVar4[3] = 0;
        puVar4[4] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0002e41c(iVar19 + 4,puVar4);
      }
      iVar16 = puVar4[1];
      piVar20 = piVar2 + 0xe;
      if (iVar16 == 0) {
        piVar2[0xe] = (int)piVar20;
        piVar2[0xf] = (int)piVar20;
        puVar4[1] = piVar20;
      }
      else {
        iVar9 = *(int *)(iVar16 + 4);
        piVar2[0xe] = iVar16;
        piVar2[0xf] = iVar9;
        puVar4[1] = piVar20;
        *(int **)(piVar2[0xe] + 4) = piVar20;
        *(int **)piVar2[0xf] = piVar20;
      }
    }
    if (local_5c != (int *)0x0) {
      if (local_5c[1] == 0) {
        piVar20 = piVar2 + 0x10;
        iVar16 = local_5c[3];
        if (iVar16 == 0) {
          piVar2[0x10] = (int)piVar20;
          piVar2[0x11] = (int)piVar20;
          local_5c[3] = (int)piVar20;
        }
        else {
          iVar9 = *(int *)(iVar16 + 4);
          piVar2[0x10] = iVar16;
          piVar2[0x11] = iVar9;
          local_5c[3] = (int)piVar20;
          *(int **)(piVar2[0x10] + 4) = piVar20;
          *(int **)piVar2[0x11] = piVar20;
        }
      }
      else {
        local_34[0] = 0;
        puVar4 = (undefined4 *)FUN_0002e4a4(local_5c + 1,local_34);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)FUN_00019d80(0x14);
          puVar4[3] = 0;
          puVar4[4] = 0;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          FUN_0002e41c(local_5c + 1,puVar4);
        }
        iVar16 = puVar4[1];
        piVar20 = piVar2 + 0x10;
        if (iVar16 == 0) {
          piVar2[0x10] = (int)piVar20;
          piVar2[0x11] = (int)piVar20;
          puVar4[1] = piVar20;
        }
        else {
          iVar9 = *(int *)(iVar16 + 4);
          piVar2[0x10] = iVar16;
          piVar2[0x11] = iVar9;
          puVar4[1] = piVar20;
          *(int **)(piVar2[0x10] + 4) = piVar20;
          *(int **)piVar2[0x11] = piVar20;
        }
      }
    }
    if (puVar18[0x141] == 0) {
      uVar17 = puVar18[0x143];
      piVar20 = piVar2 + 0xc;
      if (uVar17 == 0) {
        piVar2[0xc] = (int)piVar20;
        piVar2[0xd] = (int)piVar20;
        puVar18[0x143] = (uint)piVar20;
        goto LAB_00020218;
      }
    }
    else {
      local_34[0] = 0;
      puVar4 = (undefined4 *)FUN_0002e4a4(puVar18 + 0x141,local_34);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00019d80(0x14);
        puVar4[3] = 0;
        puVar4[4] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0002e41c(puVar18 + 0x141,puVar4);
      }
      uVar17 = puVar4[1];
      piVar20 = piVar2 + 0xc;
      if (uVar17 == 0) {
        piVar2[0xc] = (int)piVar20;
        piVar2[0xd] = (int)piVar20;
        puVar4[1] = piVar20;
        goto LAB_00020218;
      }
    }
    iVar16 = *(int *)(uVar17 + 4);
    puVar1 = (uint *)(piVar2 + 0xc);
    *puVar1 = uVar17;
    piVar2[0xd] = iVar16;
    *(uint **)(uVar17 + 4) = puVar1;
    *(uint **)piVar2[0xd] = puVar1;
LAB_00020218:
    bVar14 = *(byte *)(iVar19 + 0x70);
    uVar17 = puVar18[0x147];
    uVar10 = *puVar18;
    puVar18[0x145] = puVar18[0x145] + 1;
    puVar18[0x146] = puVar18[0x146] + 1;
    puVar18[0x21] = puVar18[0x21] | 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(puVar13);
      uVar12 = *puVar13;
      bVar21 = (bool)hasExclusiveAccess(puVar13);
    } while (!bVar21);
    *puVar13 = 0;
    if ((int)uVar12 < 0) {
      FUN_00025a80(puVar13);
    }
    if ((bVar14 ^ 1) + uVar17 < uVar10) {
      FUN_000260ec(puVar18 + 0x20,1);
      return 1;
    }
    return 1;
  }
  if (*(int *)(iVar19 + 4) == 0) {
    iVar9 = *(int *)(iVar19 + 0xc);
    piVar20 = piVar2 + 0xe;
    if (iVar9 == 0) {
      piVar2[0xe] = (int)piVar20;
      piVar2[0xf] = (int)piVar20;
      *(int **)(iVar19 + 0xc) = piVar20;
    }
    else {
LAB_000202ee:
      iVar7 = *(int *)(iVar9 + 4);
      piVar20 = piVar2 + 0xe;
      *piVar20 = iVar9;
      piVar2[0xf] = iVar7;
      *(int **)(iVar9 + 4) = piVar20;
      *(int **)piVar2[0xf] = piVar20;
    }
  }
  else {
    local_34[0] = 0;
    puVar4 = (undefined4 *)FUN_0002e4a4(iVar19 + 4,local_34);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_00019d80(0x14);
      puVar4[3] = 0;
      puVar4[4] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      FUN_0002e41c(iVar19 + 4,puVar4);
    }
    iVar9 = puVar4[1];
    piVar20 = piVar2 + 0xe;
    if (iVar9 != 0) goto LAB_000202ee;
    piVar2[0xe] = (int)piVar20;
    piVar2[0xf] = (int)piVar20;
    puVar4[1] = piVar20;
  }
  if (local_5c != (int *)0x0) {
    if (local_5c[1] == 0) {
      piVar20 = piVar2 + 0x10;
      iVar9 = local_5c[3];
      if (iVar9 == 0) {
        piVar2[0x10] = (int)piVar20;
        piVar2[0x11] = (int)piVar20;
        local_5c[3] = (int)piVar20;
      }
      else {
        iVar7 = *(int *)(iVar9 + 4);
        piVar2[0x10] = iVar9;
        piVar2[0x11] = iVar7;
        *(int **)(iVar9 + 4) = piVar20;
        *(int **)piVar2[0x11] = piVar20;
      }
    }
    else {
      local_34[0] = 0;
      puVar4 = (undefined4 *)FUN_0002e4a4(local_5c + 1,local_34);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00019d80(0x14);
        puVar4[3] = 0;
        puVar4[4] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        FUN_0002e41c(local_5c + 1,puVar4);
      }
      iVar9 = puVar4[1];
      piVar20 = piVar2 + 0x10;
      if (iVar9 == 0) {
        piVar2[0x10] = (int)piVar20;
        piVar2[0x11] = (int)piVar20;
        puVar4[1] = piVar20;
      }
      else {
        iVar7 = *(int *)(iVar9 + 4);
        piVar2[0x10] = iVar9;
        piVar2[0x11] = iVar7;
        *(int **)(iVar9 + 4) = piVar20;
        *(int **)piVar2[0x11] = piVar20;
      }
    }
  }
  uVar17 = puVar18[0x145];
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0x1b] = 3;
  puVar18[0x145] = uVar17 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar13);
    uVar17 = *puVar13;
    bVar21 = (bool)hasExclusiveAccess(puVar13);
  } while (!bVar21);
  *puVar13 = 0;
  if ((int)uVar17 < 0) {
    FUN_00025a80(puVar13);
  }
  iVar9 = piVar2[0x1a];
  *(int **)(iVar16 + 0x30) = piVar2;
  FUN_0002ad64(iVar9);
  *(int *)(iVar16 + 0x30) = iVar19;
  do {
    ExclusiveAccess(puVar13);
    bVar21 = *puVar13 == 0;
    if (!bVar21) goto LAB_0002037e;
    bVar21 = (bool)hasExclusiveAccess(puVar13);
  } while (!bVar21);
  *puVar13 = 1;
  DataMemoryBarrier(0x1b);
  bVar21 = true;
LAB_0002037e:
  if (!bVar21) {
    FUN_000258e4(puVar13);
  }
  iVar16 = *(int *)(iVar15 + 0x18);
  piVar2[0x1b] = 4;
  if (iVar16 == 5) {
    FUN_0001fb8c(puVar18,piVar2);
  }
  else {
    *(undefined4 *)(iVar15 + 0x18) = 4;
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar13);
    uVar17 = *puVar13;
    bVar21 = (bool)hasExclusiveAccess(puVar13);
  } while (!bVar21);
  *puVar13 = 0;
LAB_000202aa:
  if ((int)uVar17 < 0) {
    FUN_00025a80(puVar13);
    return 1;
  }
  return 1;
}
