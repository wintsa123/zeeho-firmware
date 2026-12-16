// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SQRT、ABS、VectorSignedToFloat、memset，操作全局量 PTR_LAB_00054a20_1_005acfa0、PTR_DAT_005acfd0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055bd0
// 地址：0x55bd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00055bd0(float param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  float *pfVar8;
  float *pfVar7;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  size_t __n;
  float *pfVar15;
  size_t *psVar16;
  float fVar17;
  int iVar18;
  uint in_fpscr;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  size_t *local_47e8;
  float *local_47e0;
  float *local_47dc;
  int local_47d8;
  float local_47c0;
  float local_47bc;
  int local_47b8;
  int local_47b4;
  byte *local_47ac;
  float *local_47a8;
  int local_47a4;
  uint local_478c;
  size_t local_4788 [119];
  float local_45ac;
  float local_45a8 [120];
  float local_43c8 [2];
  size_t local_43c0 [2];
  float local_43b8 [4317];

  pfVar14 = (float *)(param_3 + 0x14c0);
  pfVar15 = (float *)(param_2 + 0x2c0);
  uVar10 = (uint)*param_3;
  iVar3 = *(int *)(param_3 + 0x58);
  pfVar5 = pfVar15;
  if (iVar3 == 1) {
    local_478c = 0x1f;
    iVar11 = 5;
    pfVar7 = pfVar14;
  }
  else {
    local_478c = 7;
    iVar11 = 3;
    pfVar7 = pfVar14;
  }
  do {
    pfVar8 = pfVar7 + 1;
    *pfVar5 = SQRT(ABS(*pfVar7) * SQRT(ABS(*pfVar7)));
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar8;
  } while (pfVar8 != (float *)(param_3 + 0x24c0));
  local_43c8[1] = 0.0;
  local_43b8[0] = 0.0;
  local_47b4 = param_4 << 7;
  local_43b8[3] = 0.0;
  local_43b8[6] = 0.0;
  local_43b8[9] = 0.0;
  local_43b8[0xc] = 0.0;
  local_43b8[0xf] = 0.0;
  local_43b8[0x12] = 0.0;
  local_43b8[0x15] = 0.0;
  local_43c8[0] = -NAN;
  local_43c0[1] = 0xffffffff;
  local_43b8[2] = -NAN;
  local_43b8[5] = -NAN;
  local_43b8[8] = -NAN;
  local_43b8[0xb] = -NAN;
  local_43b8[0xe] = -NAN;
  local_43b8[0x11] = -NAN;
  local_43b8[0x14] = -NAN;
  local_43b8[0x17] = -NAN;
  local_43b8[0x1a] = -NAN;
  local_43c0[0] = 0;
  local_43b8[1] = 0.0;
  local_43b8[4] = 0.0;
  local_43b8[7] = 0.0;
  local_43b8[10] = 0.0;
  local_43b8[0xd] = 0.0;
  local_43b8[0x10] = 0.0;
  local_43b8[0x13] = 0.0;
  local_43b8[0x16] = 0.0;
  local_43b8[0x18] = 0.0;
  local_43b8[0x1b] = 0.0;
  local_43b8[0x1e] = 0.0;
  local_43b8[0x19] = 0.0;
  local_43b8[0x1c] = 0.0;
  local_43b8[0x1d] = -NAN;
  local_43b8[0x1f] = 0.0;
  if (uVar10 != 0) {
    fVar17 = INFINITY;
    local_47d8 = param_4 * 0x10;
    local_47b8 = 0;
    iVar12 = *(int *)(param_3 + 0x50);
    local_47bc = 0.0;
    iVar18 = (param_4 + param_5) * 0x10;
    local_47a8 = local_43c8;
    local_47ac = param_3 + local_47d8 + 0x1424;
    do {
      local_47e8 = (size_t *)(uint)*(byte *)(iVar12 + local_47b8);
      if (*local_47ac == 0) {
        local_47e0 = local_47a8 + 0x24;
        fVar23 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
        fVar20 = 0.0;
        fVar21 = INFINITY;
        local_47dc = local_47a8;
        local_47c0 = fVar20;
        do {
          if (param_5 < 1) {
            fVar22 = 0.0;
            fVar19 = fVar17;
          }
          else {
            fVar22 = 0.0;
            pcVar9 = (code *)(&PTR_LAB_00054a20_1_005acfa0)[(int)fVar20];
            iVar3 = local_47d8;
            pfVar5 = pfVar14 + local_47b4;
            pfVar7 = pfVar15 + local_47b4;
            do {
              iVar12 = iVar3 * 4;
              iVar1 = iVar3 * 0x14;
              iVar3 = iVar3 + 0x10;
              fVar19 = (float)(*pcVar9)(param_1 / *(float *)(iVar1 + *(int *)(param_2 + 0x104) *
                                                                     0xa04 + *(int *)(param_2 + 0xd8
                                                                                     ) + 8),
                                        0x7f800000,param_2,0,pfVar5,pfVar7,local_47e8,
                                        *(undefined4 *)(param_3 + iVar12 + 0x1224),fVar20,0);
              fVar22 = fVar22 + fVar19;
              pfVar5 = pfVar5 + 0x80;
              pfVar7 = pfVar7 + 0x80;
            } while (iVar3 != iVar18);
            iVar3 = *(int *)(param_3 + 0x58);
            fVar19 = fVar17 + fVar22;
          }
          fVar6 = local_47dc[2];
          fVar22 = fVar22 + local_47dc[1];
          if ((&PTR_DAT_005acfd0)[iVar3 == 8][(int)fVar6] !=
              (&PTR_DAT_005acfd0)[iVar3 == 8][(int)fVar6 + 1]) {
            fVar22 = fVar22 + fVar23;
          }
          fVar19 = fVar23 + fVar19 + 4.0;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar22 <= fVar19) {
            local_47e0[1] = fVar22;
            *local_47e0 = fVar20;
            local_47e0[2] = (float)((int)fVar6 + 1);
          }
          else {
            local_47e0[1] = fVar19;
            local_47e0[2] = 1.4013e-45;
            *local_47e0 = local_47bc;
          }
          pfVar5 = local_47e0 + 1;
          local_47e0 = local_47e0 + 3;
          local_47dc = local_47dc + 3;
          if (*pfVar5 < fVar21) {
            fVar21 = *pfVar5;
            local_47c0 = fVar20;
          }
          fVar20 = (float)((int)fVar20 + 1);
        } while (fVar20 != 1.68156e-44);
        iVar12 = *(int *)(param_3 + 0x50);
        local_47bc = local_47c0;
        local_47e8 = (size_t *)(uint)*(byte *)(iVar12 + local_47b8);
        fVar17 = fVar21;
      }
      else {
        local_47a8[0x24] = 0.0;
        local_47a8[0x26] = (float)((int)local_47a8[2] + 1);
        local_47a8[0x27] = 1.4013e-45;
        local_47a8[0x29] = (float)((int)local_47a8[5] + 1);
        local_47a8[0x2c] = (float)((int)local_47a8[8] + 1);
        local_47a8[0x2f] = (float)((int)local_47a8[0xb] + 1);
        local_47a8[0x25] = local_47a8[1];
        local_47a8[0x32] = (float)((int)local_47a8[0xe] + 1);
        local_47a8[0x28] = local_47a8[4];
        local_47a8[0x35] = (float)((int)local_47a8[0x11] + 1);
        local_47a8[0x2b] = local_47a8[7];
        local_47a8[0x2e] = local_47a8[10];
        local_47a8[0x31] = local_47a8[0xd];
        local_47a8[0x34] = local_47a8[0x10];
        local_47a8[0x2a] = 2.8026e-45;
        local_47a8[0x2d] = 4.2039e-45;
        local_47a8[0x30] = 5.60519e-45;
        local_47a8[0x33] = 7.00649e-45;
        local_47a8[0x36] = 8.40779e-45;
        local_47a8[0x39] = 9.80909e-45;
        local_47a8[0x3c] = 1.12104e-44;
        local_47a8[0x38] = (float)((int)local_47a8[0x14] + 1);
        local_47a8[0x3b] = (float)((int)local_47a8[0x17] + 1);
        local_47a8[0x3e] = (float)((int)local_47a8[0x1a] + 1);
        local_47a8[0x3a] = local_47a8[0x16];
        local_47a8[0x3d] = local_47a8[0x19];
        local_47a8[0x41] = (float)((int)local_47a8[0x1d] + 1);
        local_47a8[0x44] = (float)((int)local_47a8[0x20] + 1);
        local_47a8[0x37] = local_47a8[0x13];
        local_47a8[0x40] = local_47a8[0x1c];
        local_47a8[0x47] = (float)((int)local_47a8[0x23] + 1);
        local_47a8[0x43] = local_47a8[0x1f];
        local_47a8[0x3f] = 1.26117e-44;
        local_47a8[0x46] = local_47a8[0x22];
        local_47a8[0x42] = 1.4013e-44;
        local_47a8[0x45] = 1.54143e-44;
      }
      local_47a4 = local_47b8 + 1;
      local_47a8 = local_47a8 + 0x24;
      iVar18 = iVar18 + 1;
      local_47b4 = local_47b4 + (int)local_47e8;
      local_47d8 = local_47d8 + 1;
      local_47b8 = local_47a4;
      local_47ac = local_47ac + 1;
    } while (local_47a4 < (int)uVar10);
  }
  uVar2 = local_478c;
  fVar21 = local_43c8[uVar10 * 0x24 + 1];
  fVar20 = local_43b8[uVar10 * 0x24];
  fVar17 = fVar21;
  if (fVar20 < fVar21) {
    fVar17 = fVar20;
  }
  fVar23 = local_43b8[uVar10 * 0x24 + 3];
  fVar20 = (float)(uint)(fVar20 < fVar21);
  fVar21 = fVar17;
  if (fVar23 < fVar17) {
    fVar21 = fVar23;
  }
  fVar19 = local_43b8[uVar10 * 0x24 + 6];
  if (fVar23 < fVar17) {
    fVar20 = 2.8026e-45;
  }
  fVar17 = fVar21;
  if (fVar19 < fVar21) {
    fVar17 = fVar19;
  }
  fVar23 = local_43b8[uVar10 * 0x24 + 9];
  if (fVar19 < fVar21) {
    fVar20 = 4.2039e-45;
  }
  fVar21 = fVar17;
  if (fVar23 < fVar17) {
    fVar21 = fVar23;
  }
  fVar19 = local_43b8[uVar10 * 0x24 + 0xc];
  if (fVar23 < fVar17) {
    fVar20 = 5.60519e-45;
  }
  fVar17 = fVar21;
  if (fVar19 < fVar21) {
    fVar17 = fVar19;
  }
  fVar23 = local_43b8[uVar10 * 0x24 + 0xf];
  if (fVar19 < fVar21) {
    fVar20 = 7.00649e-45;
  }
  fVar21 = fVar17;
  if (fVar23 < fVar17) {
    fVar21 = fVar23;
  }
  fVar19 = local_43b8[uVar10 * 0x24 + 0x12];
  if (fVar23 < fVar17) {
    fVar20 = 8.40779e-45;
  }
  fVar17 = fVar21;
  if (fVar19 < fVar21) {
    fVar17 = fVar19;
  }
  fVar23 = local_43b8[uVar10 * 0x24 + 0x15];
  if (fVar19 < fVar21) {
    fVar20 = 9.80909e-45;
  }
  fVar21 = fVar17;
  if (fVar23 < fVar17) {
    fVar21 = fVar23;
  }
  fVar19 = local_43b8[uVar10 * 0x24 + 0x18];
  if (fVar23 < fVar17) {
    fVar20 = 1.12104e-44;
  }
  fVar17 = fVar21;
  if (fVar19 < fVar21) {
    fVar17 = fVar19;
  }
  fVar23 = local_43b8[uVar10 * 0x24 + 0x1b];
  if (fVar19 < fVar21) {
    fVar20 = 1.26117e-44;
  }
  fVar21 = fVar17;
  if (fVar23 < fVar17) {
    fVar21 = fVar23;
  }
  if (fVar23 < fVar17) {
    fVar20 = 1.4013e-44;
  }
  if (local_43b8[uVar10 * 0x24 + 0x1e] < fVar21) {
    fVar20 = 1.54143e-44;
  }
  if (uVar10 == 0) {
    return;
  }
  psVar16 = &local_478c;
  pfVar5 = &local_45ac;
  iVar3 = 0;
  do {
    fVar17 = fVar20;
    iVar12 = iVar3;
    pfVar5 = pfVar5 + 1;
    *pfVar5 = fVar17;
    __n = local_43c0[(int)fVar17 * 3 + uVar10 * 0x24];
    uVar10 = uVar10 - __n;
    psVar16 = psVar16 + 1;
    *psVar16 = __n;
    iVar3 = iVar12 + 1;
    fVar20 = local_43c8[uVar10 * 0x24 + (int)fVar17 * 3 + 0x24];
  } while (0 < (int)uVar10);
  local_47e8 = local_4788 + iVar12;
  param_4 = param_4 * 0x10;
  pfVar5 = local_45a8 + iVar12;
  uVar13 = *(uint *)(param_2 + 0xc);
  uVar10 = *(uint *)(param_2 + 0x10);
  iVar3 = 0;
  if ((int)uVar10 < 5) goto LAB_00056136;
LAB_00056086:
  iVar18 = uVar10 - 4;
  iVar12 = iVar3;
  fVar20 = (float)((uint)fVar17 | uVar13 << 4);
  do {
    *(float *)(param_2 + 0xc) = fVar20;
    *(int *)(param_2 + 0x10) = iVar18;
    memset(param_3 + param_4 + iVar12 + 0x1424,(uint)(fVar17 == 0.0),__n);
    iVar3 = iVar12;
    if ((int)__n < 1) {
LAB_000562d2:
      uVar13 = *(uint *)(param_2 + 0xc);
      uVar4 = *(uint *)(param_2 + 0x10);
    }
    else {
      iVar3 = iVar12 + __n;
      pfVar14 = (float *)(param_3 + (iVar12 + param_4 + 0x319) * 4);
      do {
        pfVar15 = pfVar14 + 1;
        *pfVar14 = fVar17;
        pfVar14 = pfVar15;
      } while ((float *)(param_3 + (param_4 + iVar3) * 4 + 0xc64) != pfVar15);
      if ((int)__n < (int)uVar2) goto LAB_000562d2;
      uVar4 = *(uint *)(param_2 + 0x10);
      uVar13 = *(uint *)(param_2 + 0xc);
      do {
        while( true ) {
          uVar10 = uVar2 >> (iVar11 - uVar4 & 0xff) | uVar13 << (uVar4 & 0xff);
          if ((int)uVar4 <= iVar11) break;
          __n = __n - uVar2;
          uVar13 = uVar13 << iVar11 | uVar2;
          uVar4 = uVar4 - iVar11;
          *(uint *)(param_2 + 0xc) = uVar13;
          *(uint *)(param_2 + 0x10) = uVar4;
          if ((int)__n < (int)uVar2) goto LAB_0005610c;
        }
        __n = __n - uVar2;
        uVar4 = uVar4 + (0x20 - iVar11);
        **(uint **)(param_2 + 0x18) =
             uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
        *(uint *)(param_2 + 0xc) = uVar2;
        *(uint *)(param_2 + 0x10) = uVar4;
        *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 4;
        uVar13 = uVar2;
      } while ((int)uVar2 <= (int)__n);
    }
LAB_0005610c:
    if (iVar11 < (int)uVar4) {
      uVar10 = uVar4 - iVar11;
      uVar13 = __n | uVar13 << iVar11;
      *(uint *)(param_2 + 0xc) = uVar13;
      *(uint *)(param_2 + 0x10) = uVar10;
    }
    else {
      uVar10 = uVar4 + (0x20 - iVar11);
      uVar13 = __n >> (iVar11 - uVar4 & 0xff) | uVar13 << (uVar4 & 0xff);
      **(uint **)(param_2 + 0x18) =
           uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
           uVar13 >> 0x18;
      *(size_t *)(param_2 + 0xc) = __n;
      *(uint *)(param_2 + 0x10) = uVar10;
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 4;
      uVar13 = __n;
    }
    if (local_45a8 == pfVar5) {
      return;
    }
    pfVar5 = pfVar5 + -1;
    fVar17 = *pfVar5;
    local_47e8 = local_47e8 + -1;
    __n = *local_47e8;
    if (4 < (int)uVar10) goto LAB_00056086;
LAB_00056136:
    uVar13 = (uint)fVar17 >> (4 - uVar10 & 0xff) | uVar13 << (uVar10 & 0xff);
    iVar18 = uVar10 + 0x1c;
    **(uint **)(param_2 + 0x18) =
         uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
         uVar13 >> 0x18;
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 4;
    iVar12 = iVar3;
    fVar20 = fVar17;
  } while( true );
}
