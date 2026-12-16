// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SQRT、ABS、VectorSignedToFloat、NAN、memset，操作全局量 LAB_000564d0、PTR_LAB_00054a20_1_005acfa0，根据条件分支处理，包含循环遍历。
// 名称：FUN_000562d8
// 地址：0x562d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000562d8(int param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  byte *pbVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar17;
  uint *puVar16;
  code *pcVar18;
  float fVar19;
  int iVar20;
  uint in_fpscr;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint local_47e8;
  uint *local_47e4;
  float *local_47e0;
  int local_47d8;
  uint local_47b8;
  uint local_47b4;
  int local_47ac;
  float local_478c;
  float local_4788 [119];
  uint local_45ac;
  uint local_45a8 [120];
  undefined4 local_43c8;
  undefined4 local_43c4;
  float local_43c0 [6];
  undefined4 local_43a8;
  undefined4 local_43a4;
  undefined4 local_43a0;
  undefined4 local_439c;
  undefined4 local_4398;
  undefined4 local_4394;
  undefined4 local_4390;
  undefined4 local_438c;
  undefined4 local_4388;
  undefined4 local_4384;
  undefined4 local_4380;
  undefined4 local_437c;
  undefined4 local_4378;
  undefined4 local_4374;
  undefined4 local_4370;
  undefined4 local_436c;
  undefined4 local_4368;
  undefined4 local_4364;
  undefined4 local_4360;
  undefined4 local_435c;
  undefined4 local_4358;
  undefined4 local_4354;
  undefined4 local_4350;
  undefined4 local_434c;
  undefined4 local_4348;
  undefined4 local_4344;
  undefined4 local_4340;
  undefined4 local_433c;
  uint auStack_4338 [4285];

  local_43c4 = 0x41100000;
  pfVar10 = (float *)(param_2 + 0x14c0);
  pfVar13 = (float *)(param_1 + 0x2c0);
  uVar7 = (uint)*param_2;
  iVar2 = *(int *)(param_2 + 0x58);
  pfVar3 = pfVar13;
  pfVar5 = pfVar10;
  if (iVar2 == 1) {
    fVar19 = 4.34403e-44;
    iVar8 = 5;
  }
  else {
    fVar19 = 9.80909e-45;
    iVar8 = 3;
    local_43c4 = 0x40e00000;
  }
  do {
    fVar23 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    *pfVar3 = SQRT(ABS(fVar23) * SQRT(ABS(fVar23)));
    pfVar3 = pfVar3 + 1;
  } while (pfVar5 != (float *)(param_2 + 0x24c0));
  local_43c8 = 0xffffffff;
  local_43c0[1] = -NAN;
  local_47ac = param_3 << 7;
  local_43c0[4] = -NAN;
  local_43a4 = 0xffffffff;
  local_4398 = 0xffffffff;
  local_438c = 0xffffffff;
  local_4380 = 0xffffffff;
  local_4374 = 0xffffffff;
  local_4368 = 0xffffffff;
  local_435c = 0xffffffff;
  local_4350 = 0xffffffff;
  local_43c0[0] = 0.0;
  local_43c0[3] = 0.0;
  local_43a8 = 0;
  local_439c = 0;
  local_4390 = 0;
  local_4384 = 0;
  local_4378 = 0;
  local_436c = 0;
  local_4360 = 0;
  local_4344 = 0xffffffff;
  local_4354 = 0;
  local_4348 = 0;
  local_433c = 0;
  local_43c0[2] = (float)local_43c4;
  local_43c0[5] = (float)local_43c4;
  local_43a0 = local_43c4;
  local_4394 = local_43c4;
  local_4388 = local_43c4;
  local_437c = local_43c4;
  local_4370 = local_43c4;
  local_4364 = local_43c4;
  local_4358 = local_43c4;
  local_434c = local_43c4;
  local_4340 = local_43c4;
  if (uVar7 != 0) {
    fVar23 = INFINITY;
    local_47b8 = 0;
    iVar20 = *(int *)(param_2 + 0x50);
    local_47d8 = 0;
    local_478c = fVar19;
    do {
      iVar14 = local_47d8;
      iVar6 = param_3 * 0x10 + local_47d8;
      local_47e8 = (uint)*(byte *)(iVar20 + local_47d8);
      if (param_2[iVar6 + 0x1424] == 0) {
        uVar4 = *(uint *)(param_2 + iVar6 * 4 + 0xc64);
        if (0 < (int)uVar4) {
          iVar6 = local_47d8 + 1;
          local_45a8[iVar6 * 0x24 + 0x78] = 0xffffffff;
          local_43c0[iVar6 * 0x24] = 0.0;
          local_43c0[iVar6 * 0x24 + -1] = 61450.0;
          if (uVar4 != 1) {
            local_43c0[iVar6 * 0x24 + 2] = 61450.0;
            local_43c0[iVar6 * 0x24 + 1] = -NAN;
            local_43c0[iVar6 * 0x24 + 3] = 0.0;
            if (uVar4 != 2) {
              local_43c0[iVar6 * 0x24 + 5] = 61450.0;
              local_43c0[iVar6 * 0x24 + 4] = -NAN;
              local_43c0[iVar6 * 0x24 + 6] = 0.0;
              if (uVar4 != 3) {
                local_43c0[iVar6 * 0x24 + 8] = 61450.0;
                local_43c0[iVar6 * 0x24 + 7] = -NAN;
                local_43c0[iVar6 * 0x24 + 9] = 0.0;
                if (uVar4 != 4) {
                  local_43c0[iVar6 * 0x24 + 0xb] = 61450.0;
                  local_43c0[iVar6 * 0x24 + 10] = -NAN;
                  local_43c0[iVar6 * 0x24 + 0xc] = 0.0;
                  if (uVar4 != 5) {
                    local_43c0[iVar6 * 0x24 + 0xe] = 61450.0;
                    local_43c0[iVar6 * 0x24 + 0xd] = -NAN;
                    local_43c0[iVar6 * 0x24 + 0xf] = 0.0;
                    if (uVar4 != 6) {
                      local_43c0[iVar6 * 0x24 + 0x11] = 61450.0;
                      local_43c0[iVar6 * 0x24 + 0x10] = -NAN;
                      local_43c0[iVar6 * 0x24 + 0x12] = 0.0;
                      if (uVar4 != 7) {
                        local_43c0[iVar6 * 0x24 + 0x14] = 61450.0;
                        local_43c0[iVar6 * 0x24 + 0x13] = -NAN;
                        local_43c0[iVar6 * 0x24 + 0x15] = 0.0;
                        if (uVar4 != 8) {
                          local_43c0[iVar6 * 0x24 + 0x17] = 61450.0;
                          local_43c0[iVar6 * 0x24 + 0x16] = -NAN;
                          local_43c0[iVar6 * 0x24 + 0x18] = 0.0;
                          if (uVar4 != 9) {
                            local_43c0[iVar6 * 0x24 + 0x1a] = 61450.0;
                            local_43c0[iVar6 * 0x24 + 0x19] = -NAN;
                            local_43c0[iVar6 * 0x24 + 0x1b] = 0.0;
                            if (uVar4 != 10) {
                              local_43c0[iVar6 * 0x24 + 0x1d] = 61450.0;
                              local_43c0[iVar6 * 0x24 + 0x1c] = -NAN;
                              local_43c0[iVar6 * 0x24 + 0x1e] = 0.0;
                              if (uVar4 != 0xb) {
                                local_43c0[iVar6 * 0x24 + 0x20] = 61450.0;
                                local_47b8 = 0;
                                local_43c0[iVar6 * 0x24 + 0x1f] = -NAN;
                                local_43c0[iVar6 * 0x24 + 0x21] = 0.0;
                                fVar23 = INFINITY;
                                goto LAB_000564d0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        local_47d8 = local_47d8 + 1;
        fVar19 = INFINITY;
        fVar21 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        local_47e4 = local_45a8 + uVar4 * 3 + local_47d8 * 0x24 + 0x78;
        local_47e0 = (float *)(local_45a8 + uVar4 * 3 + iVar14 * 0x24 + 0x78);
        local_47b4 = 0;
        do {
          if (param_4 < 1) {
            fVar22 = 0.0;
            fVar24 = fVar23;
          }
          else {
            pcVar18 = (code *)(&PTR_LAB_00054a20_1_005acfa0)[uVar4];
            fVar22 = 0.0;
            pfVar3 = pfVar10 + local_47ac;
            pbVar11 = param_2 + (param_3 * 0x10 + 0x489 + iVar14) * 4;
            pfVar5 = pfVar13 + local_47ac;
            do {
              pfVar9 = pfVar3 + 0x80;
              fVar24 = (float)(*pcVar18)(0,0x7f800000,param_1,0,pfVar3,pfVar5,local_47e8,
                                         *(undefined4 *)pbVar11,uVar4,0);
              fVar22 = fVar22 + fVar24;
              pfVar3 = pfVar9;
              pbVar11 = pbVar11 + 0x40;
              pfVar5 = pfVar5 + 0x80;
            } while (pfVar9 != pfVar10 + local_47ac + param_4 * 0x80);
            iVar2 = *(int *)(param_2 + 0x58);
            fVar24 = fVar22 + fVar23;
          }
          uVar12 = (uint)local_47e0[2];
          fVar22 = fVar22 + local_47e0[1];
          if ((&PTR_DAT_005acfd0)[iVar2 == 8][uVar12] != (&PTR_DAT_005acfd0)[iVar2 == 8][uVar12 + 1]
             ) {
            fVar22 = fVar22 + fVar21;
          }
          fVar24 = fVar21 + fVar24 + 4.0;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar22 <= fVar24) {
            local_47e4[1] = (uint)fVar22;
            local_47e4[2] = uVar12 + 1;
            *local_47e4 = uVar4;
          }
          else {
            local_47e4[1] = (uint)fVar24;
            local_47e4[2] = 1;
            *local_47e4 = local_47b8;
          }
          pfVar3 = (float *)(local_47e4 + 1);
          local_47e4 = local_47e4 + 3;
          local_47e0 = local_47e0 + 3;
          if (*pfVar3 < fVar19) {
            fVar19 = *pfVar3;
            local_47b4 = uVar4;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0xc);
        iVar20 = *(int *)(param_2 + 0x50);
        local_47b8 = local_47b4;
        local_47e8 = (uint)*(byte *)(iVar20 + iVar14);
        fVar23 = fVar19;
      }
      else {
        fVar24 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = local_43c0[local_47d8 * 0x24];
        fVar21 = local_43c0[local_47d8 * 0x24 + -1];
        fVar23 = fVar24 + fVar23 + 4.0;
        if ((&PTR_DAT_005acfd0)[iVar2 == 8][(int)fVar19] !=
            (&PTR_DAT_005acfd0)[iVar2 == 8][(int)fVar19 + 1]) {
          fVar21 = fVar21 + fVar24;
        }
        uVar4 = in_fpscr & 0xfffffff | (uint)(fVar21 < fVar23) << 0x1f |
                (uint)(fVar21 == fVar23) << 0x1e;
        in_fpscr = uVar4 | (uint)(NAN(fVar21) || NAN(fVar23)) << 0x1c;
        bVar1 = (byte)(uVar4 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          iVar6 = local_47d8 + 1;
          local_45a8[iVar6 * 0x24 + 0x78] = 0;
          local_43c0[iVar6 * 0x24 + -1] = fVar21;
          local_43c0[iVar6 * 0x24] = (float)((int)fVar19 + 1);
        }
        else {
          iVar6 = local_47d8 + 1;
          local_43c0[iVar6 * 0x24 + -1] = fVar23;
          local_45a8[iVar6 * 0x24 + 0x78] = local_47b8;
          local_43c0[iVar6 * 0x24] = 1.4013e-45;
        }
        local_47d8 = local_47d8 + 1;
        local_47b8 = 0;
        fVar23 = local_43c0[local_47d8 * 0x24 + -1];
        local_43c0[local_47d8 * 0x24 + 1] = -NAN;
        local_43c0[local_47d8 * 0x24 + 4] = -NAN;
        local_43c0[local_47d8 * 0x24 + 2] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 7] = -NAN;
        local_43c0[local_47d8 * 0x24 + 10] = -NAN;
        local_43c0[local_47d8 * 0x24 + 5] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 0xd] = -NAN;
        local_43c0[local_47d8 * 0x24 + 0x10] = -NAN;
        local_43c0[local_47d8 * 0x24 + 8] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 0x13] = -NAN;
        local_43c0[local_47d8 * 0x24 + 0x16] = -NAN;
        local_43c0[local_47d8 * 0x24 + 0xb] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 0x19] = -NAN;
        local_43c0[local_47d8 * 0x24 + 0x1c] = -NAN;
        local_43c0[local_47d8 * 0x24 + 0xe] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 3] = 0.0;
        local_43c0[local_47d8 * 0x24 + 6] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0x11] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 9] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0xc] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0x14] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 0xf] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0x12] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0x17] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 0x15] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0x18] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0x1a] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 0x1b] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0x1e] = 0.0;
        local_43c0[local_47d8 * 0x24 + 0x1d] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 0x20] = 61450.0;
        local_43c0[local_47d8 * 0x24 + 0x1f] = -NAN;
        local_43c0[local_47d8 * 0x24 + 0x21] = 0.0;
      }
LAB_000564d0:
      local_47d8 = iVar14 + 1;
      local_47ac = local_47ac + local_47e8;
    } while (local_47d8 < (int)uVar7);
    fVar19 = local_478c;
  }
  fVar24 = local_43c0[uVar7 * 0x24 + -1];
  fVar21 = local_43c0[uVar7 * 0x24 + 2];
  fVar23 = fVar24;
  if (fVar21 < fVar24) {
    fVar23 = fVar21;
  }
  fVar22 = local_43c0[uVar7 * 0x24 + 5];
  uVar4 = (uint)(fVar21 < fVar24);
  fVar21 = fVar23;
  if (fVar22 < fVar23) {
    fVar21 = fVar22;
  }
  fVar24 = local_43c0[uVar7 * 0x24 + 8];
  if (fVar22 < fVar23) {
    uVar4 = 2;
  }
  fVar23 = fVar21;
  if (fVar24 < fVar21) {
    fVar23 = fVar24;
  }
  fVar22 = local_43c0[uVar7 * 0x24 + 0xb];
  if (fVar24 < fVar21) {
    uVar4 = 3;
  }
  fVar21 = fVar23;
  if (fVar22 < fVar23) {
    fVar21 = fVar22;
  }
  fVar24 = local_43c0[uVar7 * 0x24 + 0xe];
  if (fVar22 < fVar23) {
    uVar4 = 4;
  }
  fVar23 = fVar21;
  if (fVar24 < fVar21) {
    fVar23 = fVar24;
  }
  fVar22 = local_43c0[uVar7 * 0x24 + 0x11];
  if (fVar24 < fVar21) {
    uVar4 = 5;
  }
  fVar21 = fVar23;
  if (fVar22 < fVar23) {
    fVar21 = fVar22;
  }
  fVar24 = local_43c0[uVar7 * 0x24 + 0x14];
  if (fVar22 < fVar23) {
    uVar4 = 6;
  }
  fVar23 = fVar21;
  if (fVar24 < fVar21) {
    fVar23 = fVar24;
  }
  fVar22 = local_43c0[uVar7 * 0x24 + 0x17];
  if (fVar24 < fVar21) {
    uVar4 = 7;
  }
  fVar21 = fVar23;
  if (fVar22 < fVar23) {
    fVar21 = fVar22;
  }
  fVar24 = local_43c0[uVar7 * 0x24 + 0x1a];
  if (fVar22 < fVar23) {
    uVar4 = 8;
  }
  fVar23 = fVar21;
  if (fVar24 < fVar21) {
    fVar23 = fVar24;
  }
  fVar22 = local_43c0[uVar7 * 0x24 + 0x1d];
  if (fVar24 < fVar21) {
    uVar4 = 9;
  }
  fVar21 = fVar23;
  if (fVar22 < fVar23) {
    fVar21 = fVar22;
  }
  if (fVar22 < fVar23) {
    uVar4 = 10;
  }
  if (local_43c0[uVar7 * 0x24 + 0x20] < fVar21) {
    uVar4 = 0xb;
  }
  if (uVar7 == 0) {
    return;
  }
  pfVar3 = &local_478c;
  puVar15 = &local_45ac;
  iVar2 = 0;
  do {
    iVar20 = iVar2;
    uVar12 = uVar4;
    puVar15 = puVar15 + 1;
    *puVar15 = uVar12;
    fVar23 = local_43c0[uVar12 * 3 + uVar7 * 0x24];
    uVar7 = uVar7 - (int)fVar23;
    pfVar3 = pfVar3 + 1;
    *pfVar3 = fVar23;
    uVar4 = auStack_4338[uVar7 * 0x24 + uVar12 * 3];
    iVar2 = iVar20 + 1;
  } while (0 < (int)uVar7);
  iVar2 = 0;
  param_3 = param_3 * 0x10;
  local_47e0 = local_4788 + iVar20;
  puVar15 = local_45a8 + iVar20;
  fVar21 = *(float *)(param_1 + 0xc);
  uVar7 = *(uint *)(param_1 + 0x10);
  uVar4 = uVar12;
  if ((int)uVar7 < 5) goto LAB_00056a18;
LAB_0005696a:
  uVar4 = uVar12 | (int)fVar21 << 4;
  iVar14 = uVar7 - 4;
  iVar20 = iVar2;
  do {
    *(uint *)(param_1 + 0xc) = uVar4;
    *(int *)(param_1 + 0x10) = iVar14;
    memset(param_2 + param_3 + iVar20 + 0x1424,(uint)(uVar12 == 0),(size_t)fVar23);
    iVar2 = iVar20;
    if ((int)fVar23 < 1) {
LAB_00056aa0:
      fVar21 = *(float *)(param_1 + 0xc);
      uVar4 = *(uint *)(param_1 + 0x10);
    }
    else {
      iVar2 = iVar20 + (int)fVar23;
      puVar16 = (uint *)(param_2 + (iVar20 + param_3 + 0x319) * 4);
      do {
        puVar17 = puVar16 + 1;
        *puVar16 = uVar12;
        puVar16 = puVar17;
      } while ((uint *)(param_2 + (param_3 + iVar2) * 4 + 0xc64) != puVar17);
      if ((int)fVar23 < (int)fVar19) goto LAB_00056aa0;
      uVar4 = *(uint *)(param_1 + 0x10);
      fVar21 = *(float *)(param_1 + 0xc);
      do {
        while( true ) {
          uVar7 = (uint)fVar19 >> (iVar8 - uVar4 & 0xff) | (int)fVar21 << (uVar4 & 0xff);
          if ((int)uVar4 <= iVar8) break;
          fVar23 = (float)((int)fVar23 - (int)fVar19);
          fVar21 = (float)((int)fVar21 << iVar8 | (uint)fVar19);
          uVar4 = uVar4 - iVar8;
          *(float *)(param_1 + 0xc) = fVar21;
          *(uint *)(param_1 + 0x10) = uVar4;
          if ((int)fVar23 < (int)fVar19) goto LAB_000569ee;
        }
        fVar23 = (float)((int)fVar23 - (int)fVar19);
        uVar4 = uVar4 + (0x20 - iVar8);
        **(uint **)(param_1 + 0x18) =
             uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
        *(float *)(param_1 + 0xc) = fVar19;
        *(uint *)(param_1 + 0x10) = uVar4;
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 4;
        fVar21 = fVar19;
      } while ((int)fVar19 <= (int)fVar23);
    }
LAB_000569ee:
    if (iVar8 < (int)uVar4) {
      uVar7 = uVar4 - iVar8;
      fVar21 = (float)((uint)fVar23 | (int)fVar21 << iVar8);
      *(float *)(param_1 + 0xc) = fVar21;
      *(uint *)(param_1 + 0x10) = uVar7;
    }
    else {
      uVar7 = uVar4 + (0x20 - iVar8);
      uVar4 = (uint)fVar23 >> (iVar8 - uVar4 & 0xff) | (int)fVar21 << (uVar4 & 0xff);
      **(uint **)(param_1 + 0x18) =
           uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18
      ;
      *(float *)(param_1 + 0xc) = fVar23;
      *(uint *)(param_1 + 0x10) = uVar7;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 4;
      fVar21 = fVar23;
    }
    if (local_45a8 == puVar15) {
      return;
    }
    puVar15 = puVar15 + -1;
    uVar12 = *puVar15;
    local_47e0 = local_47e0 + -1;
    fVar23 = *local_47e0;
    uVar4 = uVar12;
    if (4 < (int)uVar7) goto LAB_0005696a;
LAB_00056a18:
    uVar12 = uVar4 >> (4 - uVar7 & 0xff) | (int)fVar21 << (uVar7 & 0xff);
    iVar14 = uVar7 + 0x1c;
    **(uint **)(param_1 + 0x18) =
         uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
         uVar12 >> 0x18;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 4;
    uVar12 = uVar4;
    iVar20 = iVar2;
  } while( true );
}
