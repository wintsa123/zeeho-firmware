// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_001d4d3a、LAB_001d4f32，根据条件分支处理，包含循环遍历。
// 名称：FUN_001d49f0
// 地址：0x1d49f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d49f0(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int local_b8;
  int local_b4;
  int local_a0;

  iVar4 = param_3 * 3;
  iVar5 = param_2 * -3;
  iVar11 = param_2 * 2;
  iVar20 = iVar5 + iVar4 + param_2;
  iVar14 = param_4 + (param_4 >> 1) >> 3;
  iVar2 = -param_2;
  local_a0 = 0;
  iVar3 = param_2 * -2;
  do {
    pbVar23 = param_1 + param_2;
    uVar26 = (uint)*param_1;
    uVar28 = (uint)param_1[param_2 * 2];
    uVar12 = (uint)param_1[param_2 * -2];
    uVar16 = (uint)param_1[iVar5];
    uVar27 = (uint)*pbVar23;
    pbVar21 = param_1 + param_3 * 4;
    uVar13 = (uint)param_1[iVar4];
    uVar15 = (uint)param_1[-param_2];
    iVar17 = uVar28 + uVar27 * -2 + uVar26;
    uVar22 = (uint)param_1[iVar20 + param_2];
    iVar19 = uVar16 + uVar12 * -2 + uVar15;
    iVar8 = (uint)param_1[iVar11 + iVar4] + (uint)param_1[(iVar11 + iVar4) - param_2] * -2 + uVar13;
    iVar7 = (uint)param_1[iVar5 + iVar4] + (uint)param_1[iVar20] * -2 + uVar22;
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar19 + iVar17 + iVar7 + iVar8 < param_4) {
      uVar24 = (uint)pbVar23[param_2 * -5];
      iVar25 = uVar24 - uVar15;
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      uVar18 = *(uint *)(param_5 + local_a0 * 4);
      uVar9 = (uint)pbVar23[param_2 * 2];
      uVar10 = (uint)*(byte *)(param_6 + local_a0);
      iVar29 = uVar9 - uVar26;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      cVar1 = *(char *)(param_7 + local_a0);
      if (param_4 >> 3 <= iVar25 + iVar29) {
LAB_001d4d3a:
        iVar25 = (int)uVar18 >> 1;
        if (iVar7 + iVar19 < iVar14) {
          uVar13 = LZCOUNT(uVar10);
        }
        else {
          uVar13 = 0;
        }
        if (iVar7 + iVar19 < iVar14) {
          uVar13 = uVar13 >> 5;
        }
        bVar6 = iVar8 + iVar17 < iVar14 && cVar1 == '\0';
        uVar22 = -uVar18;
        iVar17 = -iVar25;
        if (param_3 != 1) {
          local_b8 = 4;
          do {
            iVar19 = (uVar26 - uVar15) * 9 + (uVar27 - uVar12) * -3 + 8;
            uVar9 = iVar19 >> 4;
            uVar24 = iVar19 >> 0x1f;
            if ((int)((uVar9 ^ uVar24) - uVar24) < (int)(uVar18 * 10)) {
              uVar24 = uVar22;
              if ((-uVar9 == uVar18 || (int)uVar22 < (int)uVar9) &&
                 (uVar24 = uVar18, (int)uVar9 <= (int)uVar18)) {
                uVar24 = uVar9;
              }
              if (uVar10 == 0) {
                uVar9 = uVar15 + uVar24;
                if ((uVar9 & 0xffffff00) != 0) {
                  uVar9 = (int)-uVar9 >> 0x1f;
                }
                param_1[iVar2] = (byte)uVar9;
                if (cVar1 == '\0') goto LAB_001d4f32;
                if (uVar13 == 0) goto LAB_001d4f8c;
LAB_001d4fc0:
                iVar19 = (int)((((int)(uVar15 + uVar16 + 1) >> 1) - uVar12) + uVar24) >> 1;
                iVar7 = iVar17;
                if ((-iVar19 == iVar25 || iVar17 < iVar19) && (iVar7 = iVar25, iVar19 <= iVar25)) {
                  iVar7 = iVar19;
                }
                uVar12 = uVar12 + iVar7;
                if ((uVar12 & 0xffffff00) != 0) {
                  uVar12 = (int)-uVar12 >> 0x1f;
                }
                param_1[iVar3] = (byte)uVar12;
              }
              else {
                if (cVar1 != '\0') goto LAB_001d4f8c;
LAB_001d4f32:
                uVar9 = uVar26 - uVar24;
                if ((uVar9 & 0xffffff00) != 0) {
                  uVar9 = (int)(uVar24 - uVar26) >> 0x1f;
                }
                *param_1 = (byte)uVar9;
                if (uVar13 != 0) goto LAB_001d4fc0;
              }
              if (bVar6) {
                iVar19 = (int)((((int)(uVar28 + uVar26 + 1) >> 1) - uVar27) - uVar24) >> 1;
                iVar7 = iVar17;
                if ((-iVar19 == iVar25 || iVar17 < iVar19) && (iVar7 = iVar25, iVar19 <= iVar25)) {
                  iVar7 = iVar19;
                }
                uVar27 = uVar27 + iVar7;
                if ((uVar27 & 0xffffff00) != 0) {
                  uVar27 = (int)-uVar27 >> 0x1f;
                }
                param_1[param_2] = (byte)uVar27;
              }
            }
LAB_001d4f8c:
            param_1 = param_1 + param_3;
            local_b8 = local_b8 + -1;
            if (local_b8 == 0) goto LAB_001d4eb2;
            uVar26 = (uint)*param_1;
            uVar16 = (uint)param_1[iVar5];
            uVar27 = (uint)param_1[param_2];
            uVar28 = (uint)param_1[iVar11];
            uVar12 = (uint)param_1[iVar3];
            uVar15 = (uint)param_1[iVar2];
          } while( true );
        }
        local_b8 = 4;
        do {
          iVar19 = (uVar26 - uVar15) * 9 + (uVar27 - uVar12) * -3 + 8;
          uVar9 = iVar19 >> 4;
          uVar24 = iVar19 >> 0x1f;
          if ((int)((uVar9 ^ uVar24) - uVar24) < (int)(uVar18 * 10)) {
            uVar24 = uVar22;
            if ((-uVar9 == uVar18 || (int)uVar22 < (int)uVar9) &&
               (uVar24 = uVar18, (int)uVar9 <= (int)uVar18)) {
              uVar24 = uVar9;
            }
            if (uVar10 == 0) {
              uVar9 = uVar24 + uVar15;
              if ((uVar9 & 0xffffff00) != 0) {
                uVar9 = (int)-uVar9 >> 0x1f;
              }
              param_1[iVar2] = (byte)uVar9;
              if (cVar1 == '\0') goto LAB_001d4dee;
              if (uVar13 == 0) goto LAB_001d4e48;
LAB_001d4e7c:
              iVar19 = (int)((((int)(uVar15 + uVar16 + 1) >> 1) - uVar12) + uVar24) >> 1;
              iVar7 = iVar17;
              if ((-iVar19 == iVar25 || iVar17 < iVar19) && (iVar7 = iVar25, iVar19 <= iVar25)) {
                iVar7 = iVar19;
              }
              uVar12 = uVar12 + iVar7;
              if ((uVar12 & 0xffffff00) != 0) {
                uVar12 = (int)-uVar12 >> 0x1f;
              }
              param_1[iVar3] = (byte)uVar12;
            }
            else {
              if (cVar1 != '\0') goto LAB_001d4e48;
LAB_001d4dee:
              uVar9 = uVar26 - uVar24;
              if ((uVar9 & 0xffffff00) != 0) {
                uVar9 = (int)(uVar24 - uVar26) >> 0x1f;
              }
              *param_1 = (byte)uVar9;
              if (uVar13 != 0) goto LAB_001d4e7c;
            }
            if (bVar6) {
              iVar19 = (int)((((int)(uVar26 + uVar28 + 1) >> 1) - uVar27) - uVar24) >> 1;
              iVar7 = iVar17;
              if ((-iVar19 == iVar25 || iVar17 < iVar19) && (iVar7 = iVar25, iVar19 <= iVar25)) {
                iVar7 = iVar19;
              }
              uVar27 = uVar27 + iVar7;
              if ((uVar27 & 0xffffff00) != 0) {
                uVar27 = (int)-uVar27 >> 0x1f;
              }
              param_1[param_2] = (byte)uVar27;
            }
          }
LAB_001d4e48:
          param_1 = param_1 + 1;
          local_b8 = local_b8 + -1;
          if (local_b8 == 0) goto LAB_001d4eb2;
          uVar26 = (uint)*param_1;
          uVar16 = (uint)param_1[iVar5];
          uVar27 = (uint)param_1[param_2];
          uVar28 = (uint)param_1[iVar11];
          uVar12 = (uint)param_1[iVar3];
          uVar15 = (uint)param_1[iVar2];
        } while( true );
      }
      iVar25 = uVar15 - uVar26;
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      iVar29 = (int)(uVar18 * 5 + 1) >> 1;
      if (iVar29 <= iVar25) goto LAB_001d4d3a;
      iVar25 = param_1[iVar4 + param_2 * -4] - uVar22;
      iVar30 = param_1[(param_3 + param_2) * 3] - uVar13;
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      if (iVar30 < 0) {
        iVar30 = -iVar30;
      }
      if (param_4 >> 3 <= iVar25 + iVar30) goto LAB_001d4d3a;
      iVar25 = uVar22 - uVar13;
      if (iVar25 < 0) {
        iVar25 = -iVar25;
      }
      if (((iVar29 <= iVar25) || (param_4 >> 2 <= (iVar19 + iVar17) * 2)) ||
         (param_4 >> 2 <= (iVar7 + iVar8) * 2)) goto LAB_001d4d3a;
      iVar17 = uVar18 * 2;
      if (param_3 == 1) {
        iVar19 = uVar18 * -2;
        local_b4 = 4;
        while( true ) {
          if (uVar10 == 0) {
            iVar8 = (short)uVar12 * 2 + uVar16;
            iVar7 = ((int)((short)uVar26 * 2 + (short)uVar15 * 2 + iVar8 + uVar27 + 4) >> 3) -
                    uVar15;
            if (iVar7 < iVar19) {
              iVar7 = iVar19;
            }
            else if (iVar17 <= iVar7) {
              iVar7 = iVar17;
            }
            param_1[iVar2] = (char)iVar7 + (char)uVar15;
            iVar7 = ((int)((iVar8 - uVar12) + uVar15 + uVar26 + 2) >> 2) - uVar12;
            if (iVar7 < iVar19) {
              iVar7 = iVar19;
            }
            else if (iVar17 <= iVar7) {
              iVar7 = iVar17;
            }
            param_1[iVar3] = (char)iVar7 + (char)uVar12;
            iVar8 = ((int)((short)uVar16 * 3 + uVar24 * 2 + uVar12 + uVar15 + uVar26 + 4) >> 3) -
                    uVar16;
            iVar7 = iVar19;
            if ((iVar19 <= iVar8) && (iVar7 = iVar8, iVar17 <= iVar8)) {
              iVar7 = iVar17;
            }
            param_1[iVar5] = (char)uVar16 + (char)iVar7;
          }
          if (cVar1 == '\0') {
            iVar7 = ((int)((short)uVar27 * 2 + (short)uVar26 * 2 + (short)uVar15 * 2 + uVar12 +
                           uVar28 + 4) >> 3) - uVar26;
            if (iVar7 < iVar19) {
              iVar7 = iVar19;
            }
            else if (iVar17 <= iVar7) {
              iVar7 = iVar17;
            }
            *param_1 = (char)iVar7 + (char)uVar26;
            iVar7 = ((int)(uVar26 + uVar15 + uVar27 + uVar28 + 2) >> 2) - uVar27;
            if (iVar7 < iVar19) {
              iVar7 = iVar19;
            }
            else if (iVar17 <= iVar7) {
              iVar7 = iVar17;
            }
            param_1[param_2] = (char)iVar7 + (char)uVar27;
            iVar8 = ((int)(uVar15 + (short)uVar28 * 3 + uVar9 * 2 + uVar27 + uVar26 + 4) >> 3) -
                    uVar28;
            iVar7 = iVar19;
            if ((iVar19 <= iVar8) && (iVar7 = iVar8, iVar17 <= iVar8)) {
              iVar7 = iVar17;
            }
            param_1[iVar11] = (char)uVar28 + (char)iVar7;
          }
          param_1 = param_1 + 1;
          local_b4 = local_b4 + -1;
          if (local_b4 == 0) break;
          uVar26 = (uint)*param_1;
          uVar24 = (uint)param_1[param_2 * -4];
          uVar28 = (uint)param_1[iVar11];
          uVar9 = (uint)param_1[param_2 * 3];
          uVar27 = (uint)param_1[param_2];
          uVar16 = (uint)param_1[iVar5];
          uVar12 = (uint)param_1[iVar3];
          uVar15 = (uint)param_1[iVar2];
        }
      }
      else {
        iVar19 = uVar18 * -2;
        local_b4 = 4;
        while( true ) {
          if (uVar10 == 0) {
            iVar8 = (short)uVar12 * 2 + uVar16;
            iVar7 = ((int)((short)uVar26 * 2 + (short)uVar15 * 2 + iVar8 + uVar27 + 4) >> 3) -
                    uVar15;
            if (iVar7 < iVar19) {
              iVar7 = iVar19;
            }
            else if (iVar17 <= iVar7) {
              iVar7 = iVar17;
            }
            param_1[iVar2] = (char)iVar7 + (char)uVar15;
            iVar7 = ((int)((iVar8 - uVar12) + uVar15 + uVar26 + 2) >> 2) - uVar12;
            if (iVar7 < iVar19) {
              iVar7 = iVar19;
            }
            else if (iVar17 <= iVar7) {
              iVar7 = iVar17;
            }
            param_1[iVar3] = (char)iVar7 + (char)uVar12;
            iVar8 = ((int)((short)uVar24 * 2 + uVar16 * 3 + uVar12 + uVar15 + uVar26 + 4) >> 3) -
                    uVar16;
            iVar7 = iVar19;
            if ((iVar19 <= iVar8) && (iVar7 = iVar8, iVar17 <= iVar8)) {
              iVar7 = iVar17;
            }
            param_1[iVar5] = (char)uVar16 + (char)iVar7;
          }
          if (cVar1 == '\0') {
            iVar7 = ((int)((short)uVar27 * 2 + (short)uVar26 * 2 + (short)uVar15 * 2 + uVar12 +
                           uVar28 + 4) >> 3) - uVar26;
            if (iVar7 < iVar19) {
              iVar7 = iVar19;
            }
            else if (iVar17 <= iVar7) {
              iVar7 = iVar17;
            }
            *param_1 = (char)iVar7 + (char)uVar26;
            iVar7 = ((int)(uVar15 + uVar26 + uVar27 + uVar28 + 2) >> 2) - uVar27;
            if (iVar7 < iVar19) {
              iVar7 = iVar19;
            }
            else if (iVar17 <= iVar7) {
              iVar7 = iVar17;
            }
            param_1[param_2] = (char)iVar7 + (char)uVar27;
            iVar8 = ((int)(uVar15 + (short)uVar9 * 2 + uVar28 * 3 + uVar27 + uVar26 + 4) >> 3) -
                    uVar28;
            iVar7 = iVar19;
            if ((iVar19 <= iVar8) && (iVar7 = iVar8, iVar17 <= iVar8)) {
              iVar7 = iVar17;
            }
            param_1[iVar11] = (char)iVar7 + (char)uVar28;
          }
          param_1 = param_1 + param_3;
          local_b4 = local_b4 + -1;
          if (local_b4 == 0) break;
          uVar26 = (uint)*param_1;
          uVar24 = (uint)param_1[param_2 * -4];
          uVar28 = (uint)param_1[iVar11];
          uVar9 = (uint)param_1[param_2 * 3];
          uVar27 = (uint)param_1[param_2];
          uVar16 = (uint)param_1[iVar5];
          uVar12 = (uint)param_1[iVar3];
          uVar15 = (uint)param_1[iVar2];
        }
      }
    }
LAB_001d4eb2:
    if (local_a0 != 0) {
      return;
    }
    local_a0 = 1;
    param_1 = pbVar21;
  } while( true );
}
