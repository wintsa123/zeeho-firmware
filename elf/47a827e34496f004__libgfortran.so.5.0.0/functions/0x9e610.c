// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、_gfortran_size0、FUN_000229a8、FUN_00022498、memcpy，使用字符串 "return value"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：FUN_0009e610
// 地址：0x9e610
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009e75c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0009e610(int *param_1,undefined4 *param_2,uint param_3,int *param_4,int param_5,
                 byte *param_6,size_t param_7)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  void *__dest;
  int iVar18;
  uint uVar19;
  size_t sVar20;
  size_t *psVar21;
  size_t sVar22;
  int iVar23;
  void *pvVar24;
  int iVar25;
  size_t __n;
  size_t *psVar26;
  bool bVar27;
  void *local_1b8;
  uint local_1b4;
  size_t local_1b0;
  size_t local_19c;
  size_t local_198;
  int local_184;
  size_t local_16c;
  int local_154 [15];
  size_t local_118 [15];
  size_t local_dc [15];
  int local_a0 [15];
  int local_64 [16];

  __n = param_2[2];
  iVar3 = _gfortran_size0(param_2);
  if (*param_1 == 0) {
    param_1[1] = 0;
    iVar9 = param_2[3];
    iVar4 = param_2[4];
    param_1[2] = param_2[2];
    param_1[3] = iVar9;
    param_1[4] = iVar4;
    iVar9 = FUN_000229a8(iVar3,__n);
    *param_1 = iVar9;
    cVar2 = *(char *)(param_2 + 4);
    if ('\0' < cVar2) {
      iVar9 = param_2[8] - param_2[7];
      iVar4 = 1;
      piVar12 = param_2 + 10;
      piVar16 = param_1;
      while( true ) {
        piVar16[7] = 0;
        piVar16[8] = iVar9;
        piVar16[6] = iVar4;
        if (piVar16 + 3 == param_1 + (short)cVar2 * 3) break;
        iVar4 = (piVar16[8] - piVar16[7]) * iVar4 + iVar4;
        iVar9 = piVar12[1] - *piVar12;
        piVar12 = piVar12 + 3;
        piVar16 = piVar16 + 3;
      }
    }
  }
  else if (DAT_000c49cc != 0) {
    FUN_00022498(param_1,param_2,"return value","EOSHIFT");
  }
  if (iVar3 == 0) {
    return;
  }
  iVar3 = (int)*(char *)(param_2 + 4);
  local_154[0] = -1;
  local_118[0] = 0xffffffff;
  local_dc[0] = 0xffffffff;
  local_64[0] = 1;
  local_a0[0] = 0;
  if (iVar3 < 1) {
    local_1b4 = 0;
    local_16c = 0;
    local_1b0 = 0;
    local_198 = 0xffffffff;
  }
  else {
    iVar7 = param_2[2];
    iVar23 = 0;
    local_16c = 0;
    local_1b0 = 0;
    iVar4 = param_1[2];
    local_1b4 = 0;
    iVar9 = 0;
    puVar13 = param_2;
    piVar12 = param_1;
    do {
      if (param_5 + -1 == iVar23) {
        local_1b0 = iVar4 * piVar12[6];
        local_16c = iVar7 * puVar13[6];
        local_1b4 = (puVar13[8] + 1) - puVar13[7];
        if (local_1b0 == 0) {
          local_1b0 = __n;
        }
        if (local_16c == 0) {
          local_16c = __n;
        }
        iVar17 = iVar9;
      }
      else {
        iVar17 = puVar13[8];
        iVar25 = piVar12[6];
        iVar11 = puVar13[6];
        local_a0[iVar9] = 0;
        local_64[iVar9] = (iVar17 + 1) - puVar13[7];
        local_118[iVar9] = iVar7 * iVar11;
        local_154[iVar9] = iVar4 * iVar25;
        sVar20 = 0;
        if (param_4 != (int *)0x0) {
          sVar20 = param_4[2] * param_4[iVar9 * 3 + 6];
        }
        iVar17 = iVar9 + 1;
        local_dc[iVar9] = sVar20;
      }
      iVar23 = iVar23 + 1;
      puVar13 = puVar13 + 3;
      piVar12 = piVar12 + 3;
      iVar9 = iVar17;
    } while (iVar23 != iVar3);
    local_198 = local_118[0];
    if (local_118[0] == 0) {
      local_198 = __n;
    }
  }
  iVar9 = local_64[0];
  uVar14 = param_3;
  if ((int)param_3 < 0) {
    uVar14 = -param_3;
  }
  local_19c = local_dc[0];
  if (param_4 == (int *)0x0) {
    local_1b8 = (void *)*param_1;
    pvVar24 = (void *)*param_2;
    if ((int)local_1b4 < (int)uVar14) {
      local_184 = 0;
      goto LAB_0009e7ae;
    }
LAB_0009e792:
    uVar14 = param_3;
    if (0 < (int)param_3) {
      uVar14 = -param_3;
    }
    local_184 = local_1b4 + uVar14;
    local_1b4 = param_3;
    if (param_4 == (int *)0x0) goto LAB_0009e7ae;
  }
  else {
    if (local_dc[0] == 0) {
      local_19c = __n;
    }
    local_1b8 = (void *)*param_1;
    pvVar24 = (void *)*param_2;
    if ((int)uVar14 <= (int)local_1b4) goto LAB_0009e792;
    local_184 = 0;
  }
  param_4 = (int *)*param_4;
LAB_0009e7ae:
  if (local_1b8 == (void *)0x0) {
    return;
  }
  uVar10 = local_1b4 - 1;
  iVar4 = local_198 * local_64[0];
  uVar14 = local_1b4;
  if ((int)local_1b4 < 0) {
    uVar14 = -local_1b4;
  }
  iVar7 = local_19c * local_64[0];
  iVar23 = -local_64[0];
  if ((int)local_1b4 < 0) {
    uVar10 = ~local_1b4;
  }
  do {
    if ((int)local_1b4 < 1) {
      __dest = (void *)((int)local_1b8 + -local_1b4 * local_1b0);
      pvVar6 = pvVar24;
    }
    else {
      __dest = local_1b8;
      pvVar6 = (void *)((int)pvVar24 + local_16c * local_1b4);
    }
    if (local_1b0 == __n && __n == local_16c) {
      memcpy(__dest,pvVar6,local_184 * __n);
      __dest = (void *)((int)__dest + local_184 * __n);
LAB_0009e860:
      if ((int)local_1b4 < 0) goto LAB_0009e986;
LAB_0009e868:
      if (param_4 == (int *)0x0) goto LAB_0009e98e;
      if (local_1b4 != 0) goto LAB_0009e872;
    }
    else {
      if (local_184 < 1) goto LAB_0009e860;
      iVar17 = 0;
      pvVar5 = __dest;
      do {
        iVar17 = iVar17 + 1;
        pvVar5 = memcpy(pvVar5,pvVar6,__n);
        pvVar6 = (void *)((int)pvVar6 + local_16c);
        pvVar5 = (void *)((int)pvVar5 + local_1b0);
      } while (iVar17 != local_184);
      __dest = (void *)((int)__dest + local_1b0 * local_184);
      if (-1 < (int)local_1b4) goto LAB_0009e868;
LAB_0009e986:
      __dest = local_1b8;
      if (param_4 == (int *)0x0) {
LAB_0009e98e:
        if (uVar14 != 0) {
          iVar17 = uVar14 - 1;
          do {
            while (param_7 != 1) {
              if (0 < (int)__n) {
                iVar25 = 0;
                do {
                  pvVar6 = (void *)((int)__dest + iVar25);
                  iVar25 = iVar25 + param_7;
                  memcpy(pvVar6,param_6,param_7);
                } while (iVar25 < (int)__n);
              }
              __dest = (void *)((int)__dest + local_1b0);
              bVar27 = iVar17 == 0;
              iVar17 = iVar17 + -1;
              if (bVar27) goto LAB_0009e88a;
            }
            memset(__dest,(uint)*param_6,__n);
            bVar27 = iVar17 != 0;
            __dest = (void *)((int)__dest + local_1b0);
            iVar17 = iVar17 + -1;
          } while (bVar27);
        }
      }
      else {
LAB_0009e872:
        uVar19 = uVar10;
        do {
          memcpy(__dest,param_4,__n);
          bVar27 = uVar19 != 0;
          __dest = (void *)((int)__dest + local_1b0);
          uVar19 = uVar19 - 1;
        } while (bVar27);
      }
    }
LAB_0009e88a:
    local_1b8 = (void *)((int)local_1b8 + -1);
    local_a0[0] = local_a0[0] + 1;
    pvVar24 = (void *)((int)pvVar24 + local_198);
    param_4 = (int *)((int)param_4 + local_19c);
    if (local_a0[0] == iVar9) {
      local_a0[0] = 0;
      iVar25 = (int)pvVar24 - iVar4;
      iVar17 = (int)param_4 - iVar7;
      if (iVar3 < 3) {
        return;
      }
      psVar26 = local_118;
      piVar12 = local_a0;
      psVar21 = local_dc;
      piVar16 = local_64;
      iVar8 = 1;
      iVar11 = iVar23;
      while( true ) {
        piVar16 = piVar16 + 1;
        psVar26 = psVar26 + 1;
        psVar21 = psVar21 + 1;
        piVar12 = piVar12 + 1;
        sVar20 = *psVar26;
        piVar1 = local_154 + iVar8;
        iVar15 = *piVar12 + 1;
        iVar18 = *piVar16;
        iVar8 = iVar8 + 1;
        sVar22 = *psVar21;
        local_1b8 = (void *)((int)local_1b8 + (*piVar1 - iVar11));
        pvVar24 = (void *)(iVar25 + sVar20);
        param_4 = (int *)(iVar17 + sVar22);
        iVar11 = iVar15 * *piVar1;
        *piVar12 = iVar15;
        if (iVar15 != iVar18) break;
        iVar25 = (int)pvVar24 - iVar15 * sVar20;
        iVar17 = (int)param_4 - iVar15 * sVar22;
        *piVar12 = 0;
        if (iVar3 + -1 == iVar8) {
          return;
        }
      }
    }
  } while( true );
}
