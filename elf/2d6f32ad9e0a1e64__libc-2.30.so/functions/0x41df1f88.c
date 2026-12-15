// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41ded820、malloc、FUN_41ded1b4、FUN_41dee408、FUN_41dee52c，操作全局量 LAB_41df23b6、LAB_41df23c6，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df1f88
// 地址：0x41df1f88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41df1f88(int param_1,uint *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r2;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *piVar24;
  int *piVar23;
  uint local_48;
  uint local_44;
  uint uStack_40;
  uint local_3c;
  uint uStack_38;
  uint local_34;
  uint local_30;
  void *local_2c [2];

  iVar11 = *(int *)(param_1 + 100);
  iVar4 = param_3 * 4;
  iVar8 = *(int *)(iVar11 + param_3 * 4);
  piVar16 = *(int **)(param_1 + 0x54);
  local_48 = 0;
  if (iVar8 == 0) {
    if (*(int *)(param_4 + 4) == 0) {
      *(undefined4 *)(*param_2 + param_3 * 4) = 0;
      return 0;
    }
    uVar18 = *param_2;
    uVar12 = FUN_41ded820(&local_48,piVar16,param_4);
    *(undefined4 *)(uVar18 + param_3 * 4) = uVar12;
    return local_48;
  }
  if (*(int *)(param_4 + 4) == 0) {
    *(undefined4 *)(*param_2 + param_3 * 4) = 0;
  }
  else {
    local_44 = 0;
    iVar11 = FUN_41ded820(&local_44,piVar16,param_4);
    if (local_44 != 0) {
      return local_44;
    }
    if (*(int *)(iVar11 + 0x1c) == 0) {
      iVar17 = *(int *)(param_4 + 4);
      *(int *)(iVar11 + 0x1c) = iVar17;
      *(undefined4 *)(iVar11 + 0x20) = 0;
      pvVar5 = malloc(iVar17 << 2);
      *(void **)(iVar11 + 0x24) = pvVar5;
      if (pvVar5 == (void *)0x0) {
        return 0xc;
      }
      local_44 = 0;
      if (0 < *(int *)(param_4 + 4)) {
        iVar17 = 0;
        do {
          local_44 = 0;
          iVar20 = iVar17 * 4;
          iVar17 = iVar17 + 1;
          iVar20 = FUN_41ded1b4(iVar11 + 0x1c,
                                *(int *)(*(int *)(param_4 + 8) + iVar20) * 0xc + piVar16[7]);
          if (iVar20 != 0) {
            return 0xc;
          }
          local_44 = 0;
        } while (iVar17 < *(int *)(param_4 + 4));
      }
    }
    iVar17 = iVar8 + 4;
    uVar18 = FUN_41dee408(param_4,iVar17,iVar11 + 0x1c);
    if (uVar18 != 0) {
      return uVar18;
    }
    if ((param_2[5] != 0) && (iVar11 = *(int *)(param_1 + 0x74), 0 < (int)param_2[5])) {
      iVar20 = 0;
      local_48 = 0;
      do {
        iVar6 = *(int *)(param_2[6] + iVar20 * 4) * 0x14;
        iVar21 = iVar11 + iVar6;
        if ((*(int *)(iVar21 + 8) < (int)param_3) && ((int)param_3 <= *(int *)(iVar21 + 4))) {
          iVar14 = *piVar16;
          iVar19 = *(int *)(param_4 + 4);
          iVar6 = *(int *)(iVar14 + *(int *)(iVar11 + iVar6) * 8);
          if (param_3 == *(uint *)(iVar21 + 0xc)) {
            if (0 < iVar19) {
              piVar10 = *(int **)(param_4 + 8);
              iVar21 = -1;
              iVar9 = -1;
              piVar23 = piVar10;
              do {
                while( true ) {
                  piVar24 = piVar23 + 1;
                  iVar13 = *piVar23;
                  piVar22 = (int *)(iVar14 + iVar13 * 8);
                  cVar3 = (char)piVar22[1];
                  piVar23 = piVar24;
                  if (cVar3 != '\b') break;
                  if (iVar6 == *(int *)(iVar14 + iVar13 * 8)) {
                    iVar9 = iVar13;
                  }
                  if (piVar10 + iVar19 == piVar24) goto LAB_41df23b6;
                }
                if ((cVar3 == '\t') && (iVar6 == *piVar22)) {
                  iVar21 = iVar13;
                }
              } while (piVar10 + iVar19 != piVar24);
LAB_41df23b6:
              if (iVar9 < 0) {
                if (-1 < iVar21) goto LAB_41df23c6;
              }
              else {
                uVar18 = FUN_41dee52c(piVar16,iVar9,param_4,iVar17);
                if (uVar18 != 0) {
                  return uVar18;
                }
                if ((-1 < iVar21) && (iVar19 = *(int *)(param_4 + 4), 0 < iVar19)) {
                  piVar10 = *(int **)(param_4 + 8);
LAB_41df23c6:
                  iVar6 = 0;
                  while( true ) {
                    iVar13 = piVar10[iVar6];
                    iVar9 = iVar13 * 0xc;
                    iVar14 = piVar16[7] + iVar9;
                    iVar14 = FUN_41decbd0(*(undefined4 *)(iVar14 + 4),iVar14 + 8,iVar21);
                    if ((iVar14 == 0) &&
                       (iVar9 = piVar16[6] + iVar9,
                       iVar14 = FUN_41decbd0(*(undefined4 *)(iVar9 + 4),iVar9 + 8), iVar14 == 0)) {
                      uVar18 = FUN_41dee52c(piVar16,iVar13,param_4,iVar17);
                      if (uVar18 != 0) {
                        return uVar18;
                      }
                      iVar19 = *(int *)(param_4 + 4);
                    }
                    else {
                      iVar6 = iVar6 + 1;
                    }
                    if (iVar19 <= iVar6) break;
                    piVar10 = *(int **)(param_4 + 8);
                  }
                }
              }
            }
          }
          else if (0 < iVar19) {
            iVar21 = 0;
            do {
              iVar9 = *(int *)(*(int *)(param_4 + 8) + iVar21 * 4);
              if ((*(byte *)(iVar14 + iVar9 * 8 + 4) - 8 < 2) &&
                 (iVar6 == *(int *)(iVar14 + iVar9 * 8))) {
                uVar18 = FUN_41dee52c(piVar16,iVar9,param_4,iVar17);
                if (uVar18 != 0) {
                  return uVar18;
                }
                iVar19 = *(int *)(param_4 + 4);
                if (iVar19 <= iVar21 + 1) break;
              }
              else if (iVar19 <= iVar21 + 1) break;
              iVar21 = iVar21 + 1;
              iVar14 = *piVar16;
            } while( true );
          }
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 < (int)param_2[5]);
    }
    local_48 = 0;
    uVar18 = *param_2;
    uVar12 = FUN_41ded820(&local_48,piVar16,param_4);
    *(undefined4 *)(uVar18 + param_3 * 4) = uVar12;
    if (local_48 != 0) {
      return local_48;
    }
    iVar11 = *(int *)(param_1 + 100);
  }
  bVar2 = *(byte *)(*(int *)(iVar11 + iVar4) + 0x34);
  if ((bVar2 & 0x40) == 0) {
    return bVar2 & 0x40;
  }
  iVar17 = 0;
  iVar11 = *(int *)(param_1 + 0x6c);
  while (iVar20 = iVar11 + iVar17 >> 1, iVar17 < iVar11) {
    if (*(int *)(iVar20 * 0x14 + *(int *)(param_1 + 0x74) + 4) < (int)param_3) {
      iVar17 = iVar20 + 1;
    }
    else {
      iVar11 = iVar20;
    }
  }
  if ((iVar17 < *(int *)(param_1 + 0x6c)) &&
     (param_3 == *(uint *)(*(int *)(param_1 + 0x74) + iVar17 * 0x14 + 4))) {
    piVar16 = *(int **)(param_1 + 0x54);
    iVar11 = *(int *)(iVar8 + 8);
    local_44 = 0;
    if (0 < iVar11) {
      iVar20 = 0;
      do {
        uVar18 = *(uint *)(*(int *)(iVar8 + 0xc) + iVar20 * 4);
        if (((uVar18 != param_2[2]) || (param_3 != param_2[3])) &&
           (*(char *)(*piVar16 + uVar18 * 8 + 4) == '\x04')) {
          puVar15 = (uint *)(*(int *)(param_1 + 0x74) + iVar17 * 0x14);
          iVar11 = iVar17;
          do {
            if (uVar18 == *puVar15) {
              iVar21 = param_3 + (puVar15[3] - puVar15[2]);
              if (puVar15[3] - puVar15[2] == 0) {
                uVar12 = **(undefined4 **)(piVar16[5] + uVar18 * 0xc + 8);
              }
              else {
                uVar12 = *(undefined4 *)(piVar16[3] + uVar18 * 4);
              }
              if (((iVar21 <= (int)param_2[3]) &&
                  (iVar6 = *(int *)(*param_2 + iVar21 * 4), iVar6 != 0)) &&
                 ((iVar6 = FUN_41decbd0(*(undefined4 *)(iVar6 + 8),iVar6 + 0xc,uVar12), iVar6 != 0
                  && (iVar21 = FUN_41decd58(param_1,param_2 + 5,param_2 + 6,uVar18,param_3,
                                            extraout_r2,iVar21), iVar21 == 0)))) {
                if (local_44 == 0) {
                  local_44 = *param_2;
                  uStack_40 = param_2[1];
                  local_3c = param_2[2];
                  uStack_38 = param_2[3];
                  local_34 = param_2[4];
                  local_30 = param_2[5];
                  local_2c[0] = (void *)param_2[6];
                  uVar7 = FUN_41ded50c(&local_34,param_2 + 4);
                  if (uVar7 == 0) goto LAB_41df214c;
                }
                else {
LAB_41df214c:
                  local_3c = uVar18;
                  uStack_38 = param_3;
                  iVar21 = FUN_41debe50(&local_34,iVar11);
                  if (iVar21 == 0) {
                    uVar7 = 0xc;
                  }
                  else {
                    uVar12 = *(undefined4 *)(local_44 + iVar4);
                    uVar7 = FUN_41df10cc(param_1,&local_44);
                    if ((uVar7 == 0) &&
                       ((param_2[1] == 0 ||
                        (uVar7 = FUN_41ded97c(piVar16,param_2[1],local_44,param_3 + 1), uVar7 == 0))
                       )) {
                      uVar7 = local_30;
                      *(undefined4 *)(local_44 + iVar4) = uVar12;
                      iVar21 = FUN_41decbd0(local_30,local_2c,iVar11);
                      if (iVar21 + -1 < (int)uVar7 && -1 < iVar21 + -1) {
                        local_30 = uVar7 - 1;
                        FUN_41decc9c(&local_30,local_2c);
                      }
                      puVar15 = (uint *)(iVar11 * 0x14 + *(int *)(param_1 + 0x74));
                      goto LAB_41df21c8;
                    }
                  }
                }
                if (local_44 == 0) {
                  return uVar7;
                }
                goto LAB_41df22a0;
              }
            }
LAB_41df21c8:
            puVar1 = puVar15 + 4;
            iVar11 = iVar11 + 1;
            puVar15 = puVar15 + 5;
          } while ((char)*puVar1 != '\0');
          iVar11 = *(int *)(iVar8 + 8);
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 < iVar11);
      if (local_44 != 0) {
        uVar7 = 0;
LAB_41df22a0:
        free(local_2c[0]);
        return uVar7;
      }
    }
  }
  return 0;
}
