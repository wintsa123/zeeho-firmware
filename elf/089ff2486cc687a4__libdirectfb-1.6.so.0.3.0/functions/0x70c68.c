// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 NAN、direct_malloc、direct_messages_warn、VectorSignedToFloat，使用字符串 "bilinear_make_fast_weights"，并访问全局量 LAB_00070dfa，根据条件分支处理。
// 名称：FUN_00070c68
// 地址：0x70c68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00070c68(float param_1,float param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint in_fpscr;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  float *local_4c;
  int local_48;
  int local_44;

  if (param_1 <= 1.0) {
    fVar18 = 0.0;
    fVar17 = 1.0 / param_1 + 1.0;
    iVar13 = ((int)(fVar17 + 12582912.0) - (int)(12582912.0 - fVar17)) + 1 >> 1;
    iVar10 = iVar13;
    if (0x3f < iVar13) {
      iVar10 = 0x40;
    }
  }
  else {
    iVar13 = 2;
    fVar18 = (1.0 / param_1 - 1.0) * 0.5;
    iVar10 = 2;
  }
  param_3[3] = (int)fVar18;
  uVar16 = in_fpscr & 0xfffffff | (uint)(param_2 < 1.0) << 0x1f | (uint)(param_2 == 1.0) << 0x1e;
  uVar15 = uVar16 | (uint)NAN(param_2) << 0x1c;
  bVar2 = (byte)(uVar16 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar15 >> 0x1c) & 1)) {
    fVar18 = 0.0;
    fVar17 = 1.0 / param_2 + 1.0;
    local_50 = ((int)(fVar17 + 12582912.0) - (int)(12582912.0 - fVar17)) + 1 >> 1;
    iVar12 = local_50;
    if (0x3f < local_50) {
      iVar12 = 0x40;
    }
  }
  else {
    iVar12 = 2;
    local_50 = 2;
    fVar18 = (1.0 / param_2 - 1.0) * 0.5;
  }
  iVar11 = iVar12 * iVar10;
  param_3[4] = (int)fVar18;
  param_3[1] = iVar10;
  param_3[2] = iVar12;
  local_58 = direct_malloc(iVar11 * 0x400);
  *param_3 = local_58;
  if (local_58 == 0) {
    uVar4 = 0;
    if ((*direct_config & 4) == 0) {
      direct_messages_warn
                ("bilinear_make_fast_weights","gfx_util.c",0x32f,
                 "couldn\'t allocate memory for scaling");
      uVar4 = 0;
    }
  }
  else {
    iVar3 = -(iVar10 * 4 + 7U & 0xfffffff8);
    local_60 = (float)(iVar11 * 0x40);
    local_54 = iVar11 * 4;
    local_4c = (float *)((int)&local_60 + (iVar3 - (iVar12 * 4 + 7U & 0xfffffff8)));
    local_5c = 0;
    do {
      local_48 = 0;
      fVar17 = (float)VectorSignedToFloat(local_5c,(byte)(uVar15 >> 0x16) & 3);
      fVar17 = fVar17 * 0.0625;
      dVar22 = (double)fVar17 + 1.0 / (double)param_2;
      iVar11 = local_58;
      do {
        fVar18 = (float)VectorSignedToFloat(local_48,(byte)(uVar15 >> 0x16) & 3);
        uVar16 = uVar15 & 0xfffffff | (uint)(param_1 < 1.0) << 0x1f;
        fVar18 = fVar18 * 0.0625;
        if (param_1 == 1.0 || SUB41(uVar16 >> 0x1f,0) != NAN(param_1)) {
          if (0 < iVar13) {
            iVar8 = 0;
            dVar20 = (double)fVar18 + 1.0 / (double)param_1;
            pfVar6 = (float *)((int)&local_60 + iVar3);
            do {
              fVar19 = (float)VectorSignedToFloat(iVar8,(byte)(uVar16 >> 0x16) & 3);
              uVar16 = uVar16 & 0xfffffff;
              if (fVar19 < fVar18) {
                fVar19 = (float)VectorSignedToFloat(iVar8 + 1,(byte)(uVar16 >> 0x16) & 3);
                uVar15 = uVar16 | (uint)(fVar19 < fVar18) << 0x1f;
                if (fVar19 == fVar18 || SUB41(uVar15 >> 0x1f,0) != (NAN(fVar19) || NAN(fVar18))) {
                  *pfVar6 = 0.0;
                  uVar16 = uVar15;
                }
                else {
                  dVar21 = (double)VectorSignedToFloat(iVar8 + 1,(byte)(uVar15 >> 0x16) & 3);
                  if (dVar20 < dVar21) {
                    dVar21 = dVar20;
                  }
                  *pfVar6 = (float)(dVar21 - (double)fVar18);
                }
              }
              else if (1.0 / param_1 + fVar18 <= fVar19) {
                *pfVar6 = 0.0;
              }
              else {
                dVar21 = (double)VectorSignedToFloat(iVar8 + 1,(byte)(uVar16 >> 0x16) & 3);
                dVar23 = (double)VectorSignedToFloat(iVar8,(byte)(uVar16 >> 0x16) & 3);
                if (dVar20 < dVar21) {
                  dVar21 = dVar20;
                }
                *pfVar6 = (float)(dVar21 - dVar23);
              }
              iVar8 = iVar8 + 1;
              pfVar6 = pfVar6 + 1;
            } while (iVar8 < iVar10);
          }
        }
        else if (0 < iVar13) {
          iVar8 = 0;
          pfVar6 = (float *)((int)&local_60 + iVar3);
          do {
            bVar14 = iVar8 == 0;
            iVar8 = iVar8 + 1;
            if (bVar14) {
              fVar19 = 1.0 - fVar18;
            }
            else {
              fVar19 = fVar18;
            }
            *pfVar6 = (1.0 / param_1) * fVar19;
            pfVar6 = pfVar6 + 1;
          } while (iVar8 < iVar10);
        }
        uVar16 = uVar16 & 0xfffffff | (uint)(param_2 < 1.0) << 0x1f | (uint)(param_2 == 1.0) << 0x1e
        ;
        uVar15 = uVar16 | (uint)NAN(param_2) << 0x1c;
        bVar2 = (byte)(uVar16 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar15 >> 0x1c) & 1)) {
          if (0 < local_50) {
            iVar8 = 0;
            pfVar6 = local_4c;
            do {
              fVar18 = (float)VectorSignedToFloat(iVar8,(byte)(uVar15 >> 0x16) & 3);
              uVar16 = uVar15 & 0xfffffff;
              if (fVar18 < fVar17) {
                fVar18 = (float)VectorSignedToFloat(iVar8 + 1,(byte)(uVar16 >> 0x16) & 3);
                uVar1 = uVar16 | (uint)(fVar18 < fVar17) << 0x1f | (uint)(fVar18 == fVar17) << 0x1e;
                uVar15 = uVar1 | (uint)(NAN(fVar18) || NAN(fVar17)) << 0x1c;
                bVar2 = (byte)(uVar1 >> 0x18);
                if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar15 >> 0x1c) & 1)) {
                  *pfVar6 = 0.0;
                }
                else {
                  dVar20 = (double)VectorSignedToFloat(iVar8 + 1,(byte)(uVar15 >> 0x16) & 3);
                  uVar16 = uVar16 | (uint)(dVar20 == dVar22) << 0x1e;
                  uVar15 = uVar16 | (uint)(dVar22 <= dVar20) << 0x1d;
                  if ((bool)((byte)(uVar15 >> 0x1d) & 1) && !SUB41(uVar16 >> 0x1e,0)) {
                    dVar20 = dVar22;
                  }
                  *pfVar6 = (float)(dVar20 - (double)fVar17);
                }
              }
              else if (1.0 / param_2 + fVar17 <= fVar18) {
                *pfVar6 = 0.0;
                uVar15 = uVar16;
              }
              else {
                dVar20 = (double)VectorSignedToFloat(iVar8 + 1,(byte)(uVar16 >> 0x16) & 3);
                uVar16 = uVar16 | (uint)(dVar20 == dVar22) << 0x1e;
                uVar15 = uVar16 | (uint)(dVar22 <= dVar20) << 0x1d;
                dVar21 = (double)VectorSignedToFloat(iVar8,(byte)(uVar15 >> 0x16) & 3);
                if ((bool)((byte)(uVar15 >> 0x1d) & 1) && !SUB41(uVar16 >> 0x1e,0)) {
                  dVar20 = dVar22;
                }
                *pfVar6 = (float)(dVar20 - dVar21);
              }
              iVar8 = iVar8 + 1;
              pfVar6 = pfVar6 + 1;
            } while (iVar8 < iVar12);
            goto LAB_00070dfa;
          }
        }
        else if (0 < local_50) {
          iVar8 = 0;
          pfVar6 = local_4c;
          do {
            bVar14 = iVar8 == 0;
            iVar8 = iVar8 + 1;
            if (bVar14) {
              fVar18 = 1.0 - fVar17;
            }
            else {
              fVar18 = fVar17;
            }
            *pfVar6 = (1.0 / param_2) * fVar18;
            pfVar6 = pfVar6 + 1;
          } while (iVar8 < iVar12);
LAB_00070dfa:
          iVar8 = 0;
          local_44 = 0;
          pfVar6 = local_4c;
          do {
            if (0 < iVar13) {
              fVar18 = *pfVar6;
              puVar5 = (undefined4 *)(iVar11 + -4 + iVar8 * 4);
              iVar9 = 0;
              pfVar7 = (float *)((int)&local_60 + iVar3);
              do {
                fVar19 = *pfVar7;
                pfVar7 = pfVar7 + 1;
                iVar9 = iVar9 + 1;
                puVar5 = puVar5 + 1;
                *puVar5 = (int)(longlong)
                               ((double)fVar19 *
                               (double)fVar18 * (double)param_2 * 65536.0 * (double)param_1);
              } while (iVar9 < iVar10);
            }
            local_44 = local_44 + 1;
            iVar8 = iVar8 + iVar10;
            pfVar6 = pfVar6 + 1;
          } while (local_44 < iVar12);
        }
        local_48 = local_48 + 1;
        iVar11 = iVar11 + local_54;
      } while (local_48 != 0x10);
      local_5c = local_5c + 1;
      local_58 = local_58 + (int)local_60;
    } while (local_5c != 0x10);
    uVar4 = 1;
  }
  return uVar4;
}
