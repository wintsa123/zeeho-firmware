// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bb74、FUN_0002d378、FT_DivFix、FUN_0002c440，操作全局量 LAB_0002d63e、LAB_0002d576，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d488
// 地址：0x2d488
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002d488(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 char param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint local_6c;
  undefined4 local_68;
  int iStack_64;
  uint local_60;
  int local_5c;
  uint local_58;
  uint uStack_54;
  int local_50;
  longlong local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar7 = *param_1;
  if ((param_6 == '\0') && (*(char *)(param_1[1] + 0xc) == '\0')) {
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_44 = *param_4;
    local_40 = 0;
    local_30 = 0;
    uStack_2c = uStack_3c;
    FUN_0002d488();
  }
  if (*(char *)(param_4 + 1) == '\0') {
    uVar15 = *(int *)(param_2 + 0x14) + *(int *)(param_3 + 0x14);
    if (uVar15 < 0x61) {
      uVar14 = uVar15 + 7 >> 3;
      param_4[2] = uVar15;
      *(undefined2 *)(param_4 + 1) = 0x101;
      param_4[3] = uVar14;
      if (uVar15 != 0) {
        if (uVar14 != 0) {
          puVar10 = (undefined1 *)((int)param_4 + 0xf);
          puVar3 = puVar10 + uVar14;
          do {
            puVar10 = puVar10 + 1;
            *puVar10 = 0xff;
          } while (puVar3 != puVar10);
        }
        *(byte *)((int)param_4 + uVar14 + 0xf) =
             (byte)(-1 << (-uVar15 & 7)) & *(byte *)((int)param_4 + uVar14 + 0xf);
      }
    }
    else {
      piVar5 = (int *)*param_4;
      if ((piVar5 != (int *)0x0) && (*piVar5 == 0)) {
        *piVar5 = 0x12;
      }
    }
  }
  local_44 = *param_4;
  local_40 = param_4[1];
  uStack_3c = param_4[2];
  uStack_38 = param_4[3];
  param_1[5] = 0;
  param_1[6] = 0;
  uVar15 = *(uint *)(param_2 + 0x14);
  local_34 = param_4[4];
  local_30 = param_4[5];
  uStack_2c = param_4[6];
  if (*(char *)(iVar7 + 0xcd) != '\0') {
    uStack_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_58 = 0;
    local_4c = (ulonglong)uStack_54 << 0x20;
    FUN_0002bb74(param_1,iVar7 + 0xf4,&local_58);
    FUN_0002bb74(param_1,&local_58,iVar7 + 0xe0);
  }
  if (uVar15 == 0) {
    if (param_6 == '\0') goto LAB_0002d63e;
  }
  else {
    pbVar13 = (byte *)&local_34;
    uVar14 = 0x80;
    uVar16 = 0;
    pbVar12 = pbVar13;
    do {
      if ((uVar14 & *pbVar12) != 0) {
        FUN_0002d378(&local_6c,param_2,uVar16,iVar7 + 0xbc,param_5,param_1[4],1);
        FUN_0002d378(&local_58,param_2,uVar16,iVar7 + 0xbc,param_5,param_1[4],0);
        if (((int)(local_6c << 0x1b) < 0) || ((local_58 & 0x10) != 0)) {
LAB_0002d576:
          FUN_0002bb74(param_1,&local_6c,&local_58);
          *pbVar12 = *pbVar12 & ~(byte)uVar14;
        }
        else {
          iVar19 = *(int *)(iVar7 + 0xd8);
          if (*(int *)(iVar7 + 200) != 0) {
            iVar17 = 0;
            iVar6 = iVar7;
            do {
              if (*(char *)(iVar6 + 0x118) == '\0') {
                if ((((local_58 & 10) != 0) && (*(int *)(iVar6 + 0x108) - iVar19 <= local_50)) &&
                   (local_50 <= *(int *)(iVar6 + 0x10c) + iVar19)) {
                  if (*(char *)(iVar7 + 0xcc) == '\0') {
                    if (local_50 - *(int *)(iVar6 + 0x108) < *(int *)(iVar7 + 0xd4)) {
                      uVar8 = (int)local_4c + 0x8000U & 0xffff0000;
                    }
                    else {
                      uVar4 = (int)local_4c + 0x8000U & 0xffff0000;
                      uVar8 = *(int *)(iVar17 * 0x14 + iVar7 + 0x114) + 0x10000;
                      if ((int)uVar8 < (int)uVar4) {
                        uVar8 = uVar4;
                      }
                    }
                  }
                  else {
                    uVar8 = *(uint *)(iVar17 * 0x14 + iVar7 + 0x114);
                  }
                  iVar19 = uVar8 - (int)local_4c;
                  if (local_6c != 0) {
                    local_6c = local_6c | 0x10;
                    local_60 = local_60 + iVar19;
                  }
                  goto LAB_0002db36;
                }
              }
              else if ((((local_6c & 5) != 0) && (*(int *)(iVar6 + 0x108) - iVar19 <= iStack_64)) &&
                      (iStack_64 <= iVar19 + *(int *)(iVar6 + 0x10c))) {
                if (*(char *)(iVar7 + 0xcc) == '\0') {
                  if (*(int *)(iVar6 + 0x10c) - iStack_64 < *(int *)(iVar7 + 0xd4)) {
                    uVar8 = local_60 + 0x8000 & 0xffff0000;
                  }
                  else {
                    uVar4 = local_60 + 0x8000 & 0xffff0000;
                    uVar8 = *(int *)(iVar17 * 0x14 + iVar7 + 0x114) - 0x10000;
                    if ((int)uVar4 <= (int)uVar8) {
                      uVar8 = uVar4;
                    }
                  }
                }
                else {
                  uVar8 = *(uint *)(iVar17 * 0x14 + iVar7 + 0x114);
                }
                iVar19 = uVar8 - local_60;
                local_6c = local_6c | 0x10;
                local_60 = uVar8;
                if (local_58 != 0) {
LAB_0002db36:
                  local_4c = CONCAT44(local_4c._4_4_,iVar19 + (int)local_4c);
                  local_58 = local_58 | 0x10;
                }
                goto LAB_0002d576;
              }
              iVar17 = iVar17 + 1;
              iVar6 = iVar6 + 0x14;
            } while (*(int *)(iVar7 + 200) != iVar17);
          }
        }
      }
      uVar8 = uVar16 & 7;
      uVar16 = uVar16 + 1;
      if (uVar8 == 7) {
        pbVar12 = pbVar12 + 1;
        uVar14 = 0x80;
      }
      else {
        uVar14 = uVar14 >> 1;
      }
    } while (uVar16 != uVar15);
    if (param_6 == '\0') {
      uVar16 = 0x80;
      uVar14 = 0;
      do {
        uVar8 = uVar16 & *pbVar13;
        uVar16 = uVar16 >> 1;
        if (uVar8 != 0) {
          FUN_0002d378(&local_6c,param_2,uVar14,iVar7 + 0xbc,param_5,param_1[4],1);
          uVar1 = FUN_0002d378(&local_58,param_2,uVar14,iVar7 + 0xbc,param_5,param_1[4],0);
          FUN_0002bb74(param_1,&local_6c,uVar1);
        }
        uVar8 = uVar14 & 7;
        uVar14 = uVar14 + 1;
        if (uVar8 == 7) {
          pbVar13 = pbVar13 + 1;
          uVar16 = 0x80;
        }
      } while (uVar14 != uVar15);
      goto LAB_0002d63e;
    }
  }
  if (((param_1[5] == 0) || (0 < param_1[9])) || (param_1[(param_1[5] + -1) * 5 + 9] < 0)) {
    local_5c = param_1[4];
    uStack_54 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_68 = 0;
    local_58 = 0;
    local_6c = 0x31;
    local_4c = 0;
    iStack_64 = 0;
    local_60 = 0;
    FUN_0002bb74(param_1,&local_6c);
  }
LAB_0002d63e:
  *(undefined4 *)(param_1[2] + 0x14) = 0;
  uVar15 = param_1[5];
  if (uVar15 != 0) {
    uVar14 = 0;
    do {
      uVar16 = param_1[uVar14 * 5 + 7] & 0xc;
      if (uVar16 == 0) {
        uVar8 = uVar14;
      }
      else {
        uVar8 = uVar14 + 1;
      }
      if (param_1[uVar14 * 5 + 7] << 0x1b < 0) {
        if (uVar14 != 0) {
          iVar19 = param_1[uVar14 * 5 + 9];
          iVar7 = param_1[(uVar14 - 1) * 5 + 9];
          if (iVar19 != iVar7) {
LAB_0002d918:
            iVar7 = FT_DivFix(param_1[uVar14 * 5 + 10] - param_1[(uVar14 - 1) * 5 + 10],
                              iVar19 - iVar7);
            param_1[(uVar14 - 1) * 5 + 0xb] = iVar7;
          }
        }
        if (uVar16 != 0) goto LAB_0002d718;
      }
      else {
        uVar18 = param_1[uVar14 * 5 + 10];
        uVar2 = uVar18 & 0xffff;
        iVar7 = 0x10000 - uVar2;
        uVar4 = param_1[uVar8 * 5 + 10] & 0xffff;
        if (uVar2 == 0) {
          iVar7 = 0;
        }
        iVar19 = 0x10000 - uVar4;
        if (uVar4 == 0) {
          iVar19 = 0;
        }
        if (uVar2 <= uVar4) {
          uVar4 = uVar2;
        }
        iVar17 = -uVar4;
        if (iVar7 <= iVar19) {
          iVar19 = iVar7;
        }
        if ((uVar8 < uVar15 - 1) &&
           (param_1[uVar8 * 5 + 0xf] < param_1[uVar8 * 5 + 10] + iVar19 + 0x8000)) {
          if ((uVar14 == 0) || (param_1[(uVar14 - 1) * 5 + 10] <= (int)((uVar18 - uVar4) + -0x8000))
             ) {
            if (iVar19 < (int)uVar4) {
              iVar7 = param_1[(uVar8 + 1) * 5 + 7];
              goto joined_r0x0002da20;
            }
          }
          else {
            iVar17 = 0;
            iVar7 = param_1[(uVar8 + 1) * 5 + 7];
joined_r0x0002da20:
            if (-1 < iVar7 << 0x1b) {
              uStack_54 = iVar19 - iVar17;
              local_58 = uVar8;
              FUN_0002c440(param_1[2],&local_58);
              uVar18 = param_1[uVar14 * 5 + 10];
            }
          }
          param_1[uVar14 * 5 + 10] = iVar17 + uVar18;
joined_r0x0002d960:
          if (uVar16 == 0) {
LAB_0002d964:
            if (uVar14 != 0) {
              iVar19 = param_1[uVar14 * 5 + 9];
              iVar7 = param_1[(uVar14 - 1) * 5 + 9];
              if (iVar7 != iVar19) goto LAB_0002d918;
            }
            goto LAB_0002d740;
          }
          param_1[uVar8 * 5 + 10] = param_1[uVar8 * 5 + 10] + iVar17;
          if (uVar14 != 0) goto LAB_0002d906;
        }
        else {
          if ((uVar14 == 0) || (param_1[(uVar14 - 1) * 5 + 10] <= (int)((uVar18 - uVar4) + -0x8000))
             ) {
            if (iVar19 <= (int)uVar4) {
              iVar17 = iVar19;
            }
            param_1[uVar14 * 5 + 10] = iVar17 + uVar18;
            goto joined_r0x0002d960;
          }
          param_1[uVar14 * 5 + 10] = uVar18 + iVar19;
          if (uVar16 == 0) goto LAB_0002d964;
          param_1[uVar8 * 5 + 10] = param_1[uVar8 * 5 + 10] + iVar19;
LAB_0002d906:
          iVar19 = param_1[uVar14 * 5 + 9];
          iVar7 = param_1[(uVar14 - 1) * 5 + 9];
          if (iVar7 != iVar19) goto LAB_0002d918;
        }
LAB_0002d718:
        iVar7 = uVar8 - 1;
        if (param_1[uVar8 * 5 + 9] != param_1[iVar7 * 5 + 9]) {
          iVar19 = FT_DivFix(param_1[uVar8 * 5 + 10] - param_1[iVar7 * 5 + 10],
                             param_1[uVar8 * 5 + 9] - param_1[iVar7 * 5 + 9]);
          param_1[iVar7 * 5 + 0xb] = iVar19;
        }
      }
LAB_0002d740:
      uVar14 = uVar8 + 1;
      uVar15 = param_1[5];
    } while (uVar14 < uVar15);
    iVar7 = param_1[2];
    uVar15 = *(uint *)(iVar7 + 0x14);
    if (uVar15 != 0) {
      iVar19 = *(int *)(iVar7 + 0x1c);
      uVar14 = uVar15;
      while( true ) {
        uVar15 = uVar15 - 1;
        if (uVar15 < uVar14) {
          uVar14 = uVar15;
        }
        else {
          piVar5 = *(int **)(iVar7 + 4);
          uVar14 = 0;
          if (piVar5 != (int *)0x0) {
            if (*piVar5 == 0) {
              *piVar5 = 0x82;
              uVar14 = 0;
            }
            else {
              uVar14 = 0;
            }
          }
        }
        iVar17 = *(int *)(iVar7 + 8) * uVar14;
        iVar6 = *(int *)(iVar19 + iVar17);
        iVar17 = *(int *)(iVar19 + iVar17 + 4);
        iVar9 = param_1[iVar6 * 5 + 10] + iVar17;
        if ((iVar9 + 0x7fff < param_1[iVar6 * 5 + 0xf]) &&
           (param_1[iVar6 * 5 + 10] = iVar9, (param_1[iVar6 * 5 + 7] & 0xcU) != 0)) {
          param_1[(iVar6 + -1) * 5 + 10] = param_1[(iVar6 + -1) * 5 + 10] + iVar17;
        }
        if (uVar15 == 0) break;
        uVar14 = *(uint *)(iVar7 + 0x14);
      }
    }
    if ((param_6 == '\0') && (uVar15 = param_1[5], uVar15 != 0)) {
      uVar14 = 0;
      piVar5 = param_1;
      do {
        uVar16 = piVar5[7];
        if ((uVar16 & 0x20) == 0) {
          uVar15 = piVar5[8];
          if (*(uint *)(param_2 + 0x14) <= uVar15) {
            piVar11 = *(int **)(param_2 + 4);
            uVar15 = 0;
            if (piVar11 != (int *)0x0) {
              if (*piVar11 == 0) {
                *piVar11 = 0x82;
                uVar16 = piVar5[7];
                uVar15 = 0;
              }
              else {
                uVar15 = 0;
              }
            }
          }
          iVar17 = *(int *)(param_2 + 0x1c);
          iVar7 = *(int *)(param_2 + 8) * uVar15;
          iVar19 = iVar17 + iVar7;
          if ((uVar16 & 10) == 0) {
            *(int *)(iVar19 + 0xc) = piVar5[10];
          }
          else {
            *(int *)(iVar19 + 0x10) = piVar5[10];
          }
          *(undefined1 *)(iVar17 + iVar7) = 1;
          uVar15 = param_1[5];
        }
        uVar14 = uVar14 + 1;
        piVar5 = piVar5 + 5;
      } while (uVar14 < uVar15);
    }
  }
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_4 + 5) = 0;
  return;
}
