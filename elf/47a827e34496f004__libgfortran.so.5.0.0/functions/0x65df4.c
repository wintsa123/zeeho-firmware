// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_size0、FUN_00022498、FUN_000229a8、FUN_00022560、memcpy，使用字符串 "return value"，并访问全局量 LAB_000661f6，根据条件分支处理。
// 名称：FUN_00065df4
// 地址：0x65df4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00065df4(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 int *param_5,byte *param_6,size_t param_7)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  int iVar13;
  void *pvVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  size_t *psVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  size_t *psVar25;
  uint uVar26;
  size_t sVar27;
  size_t __n;
  int iVar28;
  size_t sVar29;
  size_t *psVar30;
  void *local_1ec;
  void *local_1e8;
  int *local_1e4;
  uint *local_1e0;
  size_t local_1d0;
  uint local_1c0;
  size_t local_1b4;
  size_t local_190 [15];
  size_t local_154 [15];
  int local_118 [15];
  size_t local_dc [15];
  int local_a0 [15];
  int local_64 [16];

  iVar3 = _gfortran_size0(param_2);
  __n = param_2[2];
  if (param_5 == (int *)0x0) {
    local_1e4 = param_5;
    if (*param_1 == 0) goto LAB_000661f6;
LAB_00065e30:
    if (DAT_000c49cc == 0) goto LAB_00065e3e;
    FUN_00022498(param_1,param_2,"return value","EOSHIFT");
  }
  else {
    local_1e4 = (int *)(*param_5 + -1);
    if (*param_1 != 0) goto LAB_00065e30;
LAB_000661f6:
    iVar6 = FUN_000229a8(iVar3,__n);
    *param_1 = iVar6;
    param_1[1] = 0;
    cVar1 = *(char *)(param_2 + 4);
    iVar6 = param_2[3];
    iVar28 = param_2[4];
    param_1[2] = param_2[2];
    param_1[3] = iVar6;
    param_1[4] = iVar28;
    if ('\0' < cVar1) {
      iVar6 = param_2[8] - param_2[7];
      iVar28 = 1;
      piVar20 = param_2 + 10;
      piVar18 = param_1;
      while( true ) {
        piVar18[7] = 0;
        piVar18[8] = iVar6;
        piVar18[6] = iVar28;
        if (param_1 + (short)cVar1 * 3 == piVar18 + 3) break;
        iVar28 = (piVar18[8] - piVar18[7]) * iVar28 + iVar28;
        iVar6 = piVar20[1] - *piVar20;
        piVar20 = piVar20 + 3;
        piVar18 = piVar18 + 3;
      }
    }
    iVar6 = FUN_000229a8(iVar3,__n);
    *param_1 = iVar6;
  }
  if (DAT_000c49cc != 0) {
    FUN_00022560(param_3,param_2,local_1e4,"SHIFT argument","EOSHIFT");
  }
LAB_00065e3e:
  if (iVar3 != 0) {
    local_64[0] = 1;
    local_a0[0] = 0;
    piVar20 = (int *)(int)*(char *)(param_2 + 4);
    if ((int)piVar20 < 1) {
      local_1c0 = 0;
      local_1b4 = 0;
      local_1d0 = 0;
    }
    else {
      piVar22 = (int *)0x0;
      iVar28 = param_2[2];
      iVar6 = param_1[2];
      local_1c0 = 0;
      local_1b4 = 0;
      local_1d0 = 0;
      puVar8 = param_2;
      iVar3 = 0;
      piVar18 = param_1;
      do {
        while (local_1e4 != piVar22) {
          iVar24 = piVar18[6];
          iVar15 = puVar8[6];
          iVar13 = param_3[iVar3 * 3 + 6];
          local_a0[iVar3] = 0;
          iVar7 = puVar8[8];
          local_118[iVar3] = iVar13;
          local_190[iVar3] = iVar6 * iVar24;
          iVar24 = puVar8[7];
          local_154[iVar3] = iVar28 * iVar15;
          local_64[iVar3] = (iVar7 + 1) - iVar24;
          sVar11 = 0;
          if (param_4 != (undefined4 *)0x0) {
            sVar11 = param_4[2] * param_4[iVar3 * 3 + 6];
          }
          piVar22 = (int *)((int)piVar22 + 1);
          puVar8 = puVar8 + 3;
          piVar18 = piVar18 + 3;
          local_dc[iVar3] = sVar11;
          iVar3 = iVar3 + 1;
          if (piVar22 == piVar20) goto LAB_00065f52;
        }
        piVar4 = piVar18 + 6;
        piVar22 = (int *)((int)piVar22 + 1);
        piVar18 = piVar18 + 3;
        local_1b4 = iVar28 * puVar8[6];
        local_1d0 = iVar6 * *piVar4;
        local_1c0 = (puVar8[8] + 1) - puVar8[7];
        if (local_1b4 == 0) {
          local_1b4 = __n;
        }
        if (local_1d0 == 0) {
          local_1d0 = __n;
        }
        puVar8 = puVar8 + 3;
      } while (piVar22 != piVar20);
    }
LAB_00065f52:
    iVar3 = local_64[0];
    sVar11 = local_154[0];
    if (local_154[0] == 0) {
      sVar11 = __n;
    }
    sVar12 = local_190[0];
    if (local_190[0] == 0) {
      sVar12 = __n;
    }
    iVar6 = local_118[0];
    if (local_118[0] == 0) {
      iVar6 = 1;
    }
    if (param_4 == (undefined4 *)0x0) {
      local_1ec = (void *)*param_1;
      local_1e4 = (int *)*param_2;
      local_1e0 = (uint *)*param_3;
      local_1e8 = (void *)0x0;
    }
    else {
      if (local_dc[0] == 0) {
        local_dc[0] = __n;
      }
      local_1ec = (void *)*param_1;
      local_1e4 = (int *)*param_2;
      local_1e0 = (uint *)*param_3;
      local_1e8 = (void *)*param_4;
    }
    sVar2 = local_dc[0];
    if (local_1ec != (void *)0x0) {
      do {
        uVar26 = *local_1e0;
        uVar23 = (uVar26 ^ (int)uVar26 >> 0x1f) - ((int)uVar26 >> 0x1f);
        if ((int)local_1c0 < (int)uVar23) {
          iVar28 = 0;
          uVar23 = local_1c0;
          uVar26 = local_1c0;
        }
        else {
          iVar28 = local_1c0 - uVar23;
        }
        if ((int)uVar26 < 1) {
          pvVar14 = (void *)(local_1d0 * uVar23 + (int)local_1ec);
          piVar18 = local_1e4;
        }
        else {
          pvVar14 = local_1ec;
          piVar18 = (void *)(local_1b4 * uVar23 + (int)local_1e4);
        }
        if (__n == local_1b4 && __n == local_1d0) {
          memcpy(pvVar14,piVar18,iVar28 * __n);
          pvVar14 = (void *)((int)pvVar14 + iVar28 * __n);
        }
        else if (iVar28 != 0) {
          iVar24 = 0;
          pvVar5 = pvVar14;
          do {
            iVar24 = iVar24 + 1;
            pvVar5 = memcpy(pvVar5,piVar18,__n);
            piVar18 = (int *)((int)piVar18 + local_1b4);
            pvVar5 = (void *)((int)pvVar5 + local_1d0);
          } while (iVar24 != iVar28);
          pvVar14 = (void *)(local_1d0 * iVar24 + (int)pvVar14);
        }
        uVar16 = uVar23 - 1;
        pvVar14 = (void *)((uint)pvVar14 & ~((int)uVar26 >> 0x20));
        if ((int)uVar26 < 0) {
          pvVar14 = local_1ec;
        }
        if (local_1e8 == (void *)0x0) {
          if (uVar23 != 0) {
            if (param_7 == 1) goto LAB_000661d6;
            do {
              if (0 < (int)__n) {
                iVar28 = 0;
                do {
                  pvVar5 = (void *)((int)pvVar14 + iVar28);
                  iVar28 = iVar28 + param_7;
                  memcpy(pvVar5,param_6,param_7);
                } while (iVar28 < (int)__n);
              }
              while( true ) {
                if (uVar16 == 0) goto LAB_00066070;
                uVar16 = uVar16 - 1;
                pvVar14 = (void *)((int)pvVar14 + local_1d0);
                if (param_7 != 1) break;
LAB_000661d6:
                memset(pvVar14,(uint)*param_6,__n);
              }
            } while( true );
          }
        }
        else {
          while (uVar26 = uVar16, uVar23 != 0) {
            memcpy(pvVar14,local_1e8,__n);
            pvVar14 = (void *)((int)pvVar14 + local_1d0);
            uVar16 = uVar26 - 1;
            uVar23 = uVar26;
          }
        }
LAB_00066070:
        local_1ec = (void *)((int)local_1ec + sVar12);
        local_a0[0] = local_a0[0] + 1;
        local_1e4 = (int *)((int)local_1e4 + sVar11);
        local_1e0 = local_1e0 + iVar6;
        local_1e8 = (void *)((int)local_1e8 + sVar2);
        if (local_a0[0] == iVar3) {
          iVar7 = 0;
          piVar22 = local_a0;
          iVar28 = iVar3;
          psVar21 = local_dc;
          iVar24 = iVar6;
          sVar27 = sVar11;
          sVar29 = sVar12;
          psVar25 = local_154;
          piVar18 = local_118;
          psVar30 = local_190;
          do {
            psVar30 = psVar30 + 1;
            piVar18 = piVar18 + 1;
            psVar25 = psVar25 + 1;
            sVar10 = *psVar21;
            iVar17 = sVar29 * iVar28;
            piVar4 = piVar22 + 1;
            *piVar22 = 0;
            iVar19 = iVar24 * iVar28;
            iVar7 = iVar7 + 1;
            iVar15 = sVar27 * iVar28;
            iVar13 = iVar28 * sVar10;
            if ((int)piVar20 + -1 <= iVar7) {
              return;
            }
            iVar24 = *piVar18;
            sVar29 = *psVar30;
            iVar9 = *piVar4;
            sVar27 = *psVar25;
            local_1e0 = local_1e0 + (iVar24 - iVar19);
            local_1ec = (void *)((int)local_1ec + (sVar29 - iVar17));
            sVar10 = psVar21[1];
            *piVar4 = iVar9 + 1;
            iVar28 = local_64[iVar7];
            local_1e4 = (int *)((int)local_1e4 + (sVar27 - iVar15));
            local_1e8 = (void *)((int)local_1e8 + (sVar10 - iVar13));
            piVar22 = piVar4;
            psVar21 = psVar21 + 1;
          } while (iVar9 + 1 == iVar28);
        }
      } while( true );
    }
  }
  return;
}
