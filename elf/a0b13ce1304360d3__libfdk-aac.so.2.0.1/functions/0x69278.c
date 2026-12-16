// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00068854、FUN_00065834，操作全局量 LAB_00069336、LAB_0006994a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00069278
// 地址：0x69278
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00069278(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9)

{
  short sVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  short *psVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int *local_160;
  int *local_15c;
  int local_150;
  undefined4 *local_140;
  undefined4 local_13c;
  short local_138 [138];

  iVar12 = *(int *)(param_1 + 0xd8);
  uVar13 = *(undefined4 *)(param_1 + 0x178);
  uVar18 = *(int *)(param_1 + 0x80) - 1;
  FUN_000a8b30(*param_7,*(int *)(param_1 + 0x38) * *(int *)(param_1 + 0x1c) * 4);
  FUN_000a8b30(*param_6,*(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x1c) * 4);
  if (uVar18 < 2) {
    FUN_000a8b30(*param_8,*(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x1c) * 4);
    FUN_000a8b30(*param_9,*(int *)(param_1 + 0x38) * *(int *)(param_1 + 0x1c) * 4);
  }
  if (*(int *)(param_1 + 0x1d4) == 3) {
    iVar20 = 4;
  }
  else {
    iVar20 = 0;
  }
  if (0 < *(int *)(param_1 + 100)) {
    local_140 = param_6 + -1;
    local_13c = param_7 + -1;
    iVar14 = param_1 + 0xe8;
    local_150 = 0;
    do {
      iVar7 = local_150 * 4;
      local_140 = local_140 + 1;
      piVar8 = (int *)*local_140;
      local_13c = local_13c + 1;
      piVar9 = (int *)*local_13c;
      if (uVar18 < 2) {
        local_160 = (int *)param_8[local_150];
        local_15c = (int *)param_9[local_150];
        iVar10 = *(int *)(param_1 + 0x98);
        if (0 < iVar10) goto LAB_00069336;
LAB_0006994a:
        iVar19 = 0;
      }
      else {
        iVar10 = *(int *)(param_1 + 0x98);
        local_160 = piVar8;
        local_15c = piVar9;
        if (iVar10 < 1) goto LAB_0006994a;
LAB_00069336:
        iVar19 = 0;
        do {
          if ((*(int *)(param_1 + 0x454) == 0) ||
             (*(char *)(*(int *)(param_1 + 0x454) + iVar19 + local_150 * 2) != '\0')) {
            piVar15 = *(int **)(param_4 + iVar19 * 4);
            piVar17 = *(int **)(param_5 + iVar19 * 4);
            FUN_00068854(local_138,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3a0) + iVar7) + iVar19 * 4),
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3a8) + iVar7) + iVar19 * 4),
                         iVar14,param_3,*(undefined4 *)(param_1 + 0x178));
            if (*(int *)(param_1 + 0x1d4) == 3) {
              if (0 < iVar12) {
                psVar16 = (short *)((int)&local_13c + 2);
                piVar6 = piVar17 + -1;
                piVar3 = piVar8 + -1;
                piVar2 = piVar9 + -1;
                piVar5 = piVar15;
                do {
                  piVar3 = piVar3 + 1;
                  piVar4 = piVar5 + 1;
                  psVar16 = psVar16 + 1;
                  sVar1 = *psVar16;
                  *piVar3 = ((int)((ulonglong)((longlong)*piVar5 * (longlong)sVar1) >> 0x10) <<
                            iVar20) + *piVar3;
                  piVar2 = piVar2 + 1;
                  piVar6 = piVar6 + 1;
                  *piVar2 = ((int)((ulonglong)((longlong)*piVar6 * (longlong)sVar1) >> 0x10) <<
                            iVar20) + *piVar2;
                  piVar5 = piVar4;
                } while (piVar4 != piVar15 + iVar12);
              }
              FUN_00068854(local_138,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3a4) + iVar7) + iVar19 * 4)
                           ,*(undefined4 *)
                             (*(int *)(*(int *)(param_1 + 0x3ac) + iVar7) + iVar19 * 4),iVar14,
                           param_3,uVar13);
              *piVar8 = *piVar8 + ((int)((ulonglong)((longlong)*piVar17 * (longlong)local_138[0]) >>
                                        0x10) << iVar20);
              *piVar9 = *piVar9 - ((int)((ulonglong)((longlong)*piVar15 * (longlong)local_138[0]) >>
                                        0x10) << iVar20);
              piVar8[2] = ((int)((ulonglong)((longlong)piVar17[2] * (longlong)local_138[2]) >> 0x10)
                          << iVar20) + piVar8[2];
              piVar9[2] = piVar9[2] -
                          ((int)((ulonglong)((longlong)piVar15[2] * (longlong)local_138[2]) >> 0x10)
                          << iVar20);
              piVar8[1] = piVar8[1] -
                          ((int)((ulonglong)((longlong)piVar17[1] * (longlong)local_138[1]) >> 0x10)
                          << iVar20);
              piVar9[1] = ((int)((ulonglong)((longlong)piVar15[1] * (longlong)local_138[1]) >> 0x10)
                          << iVar20) + piVar9[1];
              if (3 < iVar12) {
                piVar15 = piVar15 + 2;
                piVar3 = piVar8 + 2;
                piVar2 = piVar9 + 2;
                piVar6 = piVar17 + 3;
                psVar16 = local_138 + 3;
                do {
                  piVar3 = piVar3 + 1;
                  piVar5 = piVar6 + 1;
                  sVar1 = *psVar16;
                  *piVar3 = *piVar3 - ((int)((ulonglong)((longlong)*piVar6 * (longlong)sVar1) >>
                                            0x10) << iVar20);
                  piVar2 = piVar2 + 1;
                  piVar15 = piVar15 + 1;
                  *piVar2 = ((int)((ulonglong)((longlong)*piVar15 * (longlong)sVar1) >> 0x10) <<
                            iVar20) + *piVar2;
                  piVar6 = piVar5;
                  psVar16 = psVar16 + 1;
                } while (piVar5 != piVar17 + iVar12);
              }
            }
            else if (0 < iVar12) {
              piVar17 = piVar17 + -1;
              psVar16 = (short *)((int)&local_13c + 2);
              piVar3 = piVar8 + -1;
              piVar2 = piVar9 + -1;
              piVar6 = piVar15;
              do {
                piVar5 = piVar6 + 1;
                psVar16 = psVar16 + 1;
                sVar1 = *psVar16;
                piVar3 = piVar3 + 1;
                *piVar3 = (int)((ulonglong)((longlong)*piVar6 * (longlong)sVar1) >> 0x10) << 1;
                piVar17 = piVar17 + 1;
                piVar2 = piVar2 + 1;
                *piVar2 = (int)((ulonglong)((longlong)*piVar17 * (longlong)sVar1) >> 0x10) << 1;
                piVar6 = piVar5;
              } while (piVar5 != piVar15 + iVar12);
            }
            iVar10 = *(int *)(param_1 + 0x98);
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 < iVar10);
      }
      iVar10 = *(int *)(param_1 + 0xa4);
      if (iVar19 < iVar10) {
        do {
          if ((*(int *)(param_1 + 0x454) == 0) ||
             (*(char *)(*(int *)(param_1 + 0x454) + iVar19 + local_150 * 2) != '\0')) {
            iVar10 = FUN_00065834(param_1,iVar19);
            iVar10 = *(int *)(*(int *)(param_1 + 0xe4) +
                             (uint)*(byte *)(iVar10 + param_1 + 0x161) * 4);
            piVar15 = *(int **)(param_5 + iVar19 * 4);
            piVar17 = *(int **)(param_4 + iVar19 * 4);
            FUN_00068854(local_138,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3a0) + iVar7) + iVar19 * 4),
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3a8) + iVar7) + iVar19 * 4),
                         iVar14,param_3,*(undefined4 *)(param_1 + 0x178));
            if (*(int *)(param_1 + 0x1d4) == 3) {
              if (iVar10 < 1) {
                iVar11 = 0;
              }
              else {
                psVar16 = (short *)((int)&local_13c + 2);
                piVar3 = piVar8 + -1;
                piVar6 = piVar15 + -1;
                piVar2 = piVar9 + -1;
                piVar5 = piVar17;
                do {
                  piVar3 = piVar3 + 1;
                  piVar4 = piVar5 + 1;
                  psVar16 = psVar16 + 1;
                  sVar1 = *psVar16;
                  *piVar3 = ((int)((ulonglong)((longlong)*piVar5 * (longlong)sVar1) >> 0x10) <<
                            iVar20) + *piVar3;
                  piVar2 = piVar2 + 1;
                  piVar6 = piVar6 + 1;
                  *piVar2 = ((int)((ulonglong)((longlong)*piVar6 * (longlong)sVar1) >> 0x10) <<
                            iVar20) + *piVar2;
                  piVar5 = piVar4;
                } while (piVar4 != piVar17 + iVar10);
                iVar11 = iVar10;
              }
              if (iVar11 < iVar12) {
                psVar16 = local_138 + iVar11 + -1;
                piVar3 = piVar17 + iVar11;
                piVar2 = local_160 + iVar11;
                piVar6 = local_15c + iVar11;
                piVar5 = piVar15 + iVar11;
                do {
                  piVar4 = piVar3 + 1;
                  psVar16 = psVar16 + 1;
                  sVar1 = *psVar16;
                  *piVar2 = *piVar2 + ((int)((ulonglong)((longlong)*piVar3 * (longlong)sVar1) >>
                                            0x10) << iVar20);
                  *piVar6 = ((int)((ulonglong)((longlong)*piVar5 * (longlong)sVar1) >> 0x10) <<
                            iVar20) + *piVar6;
                  piVar3 = piVar4;
                  piVar2 = piVar2 + 1;
                  piVar6 = piVar6 + 1;
                  piVar5 = piVar5 + 1;
                } while (piVar4 != piVar17 + iVar12);
              }
              FUN_00068854(local_138,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3a4) + iVar7) + iVar19 * 4)
                           ,*(undefined4 *)
                             (*(int *)(*(int *)(param_1 + 0x3ac) + iVar7) + iVar19 * 4),iVar14,
                           param_3,uVar13);
              if (uVar18 < 2) {
                piVar3 = local_15c;
                piVar2 = local_160;
                if (iVar10 == 0) {
                  *local_160 = ((int)((ulonglong)((longlong)*piVar15 * (longlong)local_138[0]) >>
                                     0x10) << iVar20) + *local_160;
                  *local_15c = *local_15c -
                               ((int)((ulonglong)((longlong)*piVar17 * (longlong)local_138[0]) >>
                                     0x10) << iVar20);
                  local_160[1] = local_160[1] -
                                 ((int)((ulonglong)((longlong)piVar15[1] * (longlong)local_138[1])
                                       >> 0x10) << iVar20);
                  iVar11 = (int)((ulonglong)((longlong)piVar17[1] * (longlong)local_138[1]) >> 0x10)
                  ;
LAB_000698f2:
                  local_15c[1] = (iVar11 << iVar20) + local_15c[1];
                }
                else {
                  *piVar8 = ((int)((ulonglong)((longlong)*piVar15 * (longlong)local_138[0]) >> 0x10)
                            << iVar20) + *piVar8;
                  *piVar9 = *piVar9 - ((int)((ulonglong)
                                             ((longlong)*piVar17 * (longlong)local_138[0]) >> 0x10)
                                      << iVar20);
                  if (iVar10 == 1) {
                    local_160[1] = local_160[1] -
                                   ((int)((ulonglong)((longlong)piVar15[1] * (longlong)local_138[1])
                                         >> 0x10) << iVar20);
                    iVar11 = (int)((ulonglong)((longlong)piVar17[1] * (longlong)local_138[1]) >>
                                  0x10);
                    goto LAB_000698f2;
                  }
                  piVar8[1] = piVar8[1] -
                              ((int)((ulonglong)((longlong)piVar15[1] * (longlong)local_138[1]) >>
                                    0x10) << iVar20);
                  piVar6 = (int *)(int)local_138[1];
                  if (iVar10 != 2) {
                    piVar6 = piVar9;
                  }
                  piVar9[1] = ((int)((ulonglong)((longlong)piVar17[1] * (longlong)local_138[1]) >>
                                    0x10) << iVar20) + piVar9[1];
                  if (iVar10 != 2) {
                    piVar3 = piVar6;
                    piVar2 = piVar8;
                  }
                }
                piVar2[2] = ((int)((ulonglong)((longlong)piVar15[2] * (longlong)local_138[2]) >>
                                  0x10) << iVar20) + piVar2[2];
                piVar3[2] = piVar3[2] -
                            ((int)((ulonglong)((longlong)piVar17[2] * (longlong)local_138[2]) >>
                                  0x10) << iVar20);
                if (3 < iVar10) goto LAB_000697ea;
LAB_0006992c:
                iVar10 = 3;
              }
              else {
                *piVar8 = ((int)((ulonglong)((longlong)*piVar15 * (longlong)local_138[0]) >> 0x10)
                          << iVar20) + *piVar8;
                *piVar9 = *piVar9 - ((int)((ulonglong)((longlong)*piVar17 * (longlong)local_138[0])
                                          >> 0x10) << iVar20);
                piVar8[1] = piVar8[1] -
                            ((int)((ulonglong)((longlong)piVar15[1] * (longlong)local_138[1]) >>
                                  0x10) << iVar20);
                piVar9[1] = ((int)((ulonglong)((longlong)piVar17[1] * (longlong)local_138[1]) >>
                                  0x10) << iVar20) + piVar9[1];
                piVar8[2] = ((int)((ulonglong)((longlong)piVar15[2] * (longlong)local_138[2]) >>
                                  0x10) << iVar20) + piVar8[2];
                piVar9[2] = piVar9[2] -
                            ((int)((ulonglong)((longlong)piVar17[2] * (longlong)local_138[2]) >>
                                  0x10) << iVar20);
                if (iVar10 < 4) goto LAB_0006992c;
LAB_000697ea:
                piVar6 = piVar17 + 2;
                piVar3 = piVar8 + 2;
                piVar2 = piVar9 + 2;
                piVar5 = piVar15 + 3;
                psVar16 = local_138 + 3;
                do {
                  piVar3 = piVar3 + 1;
                  piVar4 = piVar5 + 1;
                  sVar1 = *psVar16;
                  *piVar3 = *piVar3 - ((int)((ulonglong)((longlong)*piVar5 * (longlong)sVar1) >>
                                            0x10) << iVar20);
                  piVar2 = piVar2 + 1;
                  piVar6 = piVar6 + 1;
                  *piVar2 = ((int)((ulonglong)((longlong)*piVar6 * (longlong)sVar1) >> 0x10) <<
                            iVar20) + *piVar2;
                  piVar5 = piVar4;
                  psVar16 = psVar16 + 1;
                } while (piVar4 != piVar15 + iVar10);
              }
              if (iVar10 < iVar12) {
                psVar16 = local_138 + iVar10 + -1;
                piVar3 = piVar15 + iVar10;
                piVar2 = local_160 + iVar10;
                piVar6 = local_15c + iVar10;
                piVar17 = piVar17 + iVar10;
                do {
                  piVar5 = piVar3 + 1;
                  psVar16 = psVar16 + 1;
                  sVar1 = *psVar16;
                  *piVar2 = *piVar2 - ((int)((ulonglong)((longlong)*piVar3 * (longlong)sVar1) >>
                                            0x10) << iVar20);
                  *piVar6 = ((int)((ulonglong)((longlong)*piVar17 * (longlong)sVar1) >> 0x10) <<
                            iVar20) + *piVar6;
                  piVar3 = piVar5;
                  piVar2 = piVar2 + 1;
                  piVar6 = piVar6 + 1;
                  piVar17 = piVar17 + 1;
                } while (piVar5 != piVar15 + iVar12);
              }
            }
            else {
              if (iVar10 < 1) {
                iVar10 = 0;
              }
              else {
                psVar16 = (short *)((int)&local_13c + 2);
                piVar3 = piVar8 + -1;
                piVar6 = piVar15 + -1;
                piVar2 = piVar9 + -1;
                piVar5 = piVar17;
                do {
                  piVar3 = piVar3 + 1;
                  piVar4 = piVar5 + 1;
                  psVar16 = psVar16 + 1;
                  sVar1 = *psVar16;
                  *piVar3 = *piVar3 + (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar1) >> 0x10
                                           ) * 2;
                  piVar2 = piVar2 + 1;
                  piVar6 = piVar6 + 1;
                  *piVar2 = *piVar2 + (int)((ulonglong)((longlong)*piVar6 * (longlong)sVar1) >> 0x10
                                           ) * 2;
                  piVar5 = piVar4;
                } while (piVar17 + iVar10 != piVar4);
              }
              if (iVar10 < iVar12) {
                psVar16 = local_138 + iVar10 + -1;
                piVar3 = local_160 + iVar10;
                piVar2 = local_15c + iVar10;
                piVar6 = piVar17 + iVar10;
                piVar15 = piVar15 + iVar10;
                do {
                  piVar5 = piVar6 + 1;
                  psVar16 = psVar16 + 1;
                  sVar1 = *psVar16;
                  *piVar3 = *piVar3 + (int)((ulonglong)((longlong)*piVar6 * (longlong)sVar1) >> 0x10
                                           ) * 2;
                  *piVar2 = *piVar2 + (int)((ulonglong)((longlong)*piVar15 * (longlong)sVar1) >>
                                           0x10) * 2;
                  piVar3 = piVar3 + 1;
                  piVar2 = piVar2 + 1;
                  piVar6 = piVar5;
                  piVar15 = piVar15 + 1;
                } while (piVar5 != piVar17 + iVar12);
              }
            }
            iVar10 = *(int *)(param_1 + 0xa4);
          }
          iVar19 = iVar19 + 1;
        } while (iVar19 < iVar10);
      }
      local_150 = local_150 + 1;
    } while (local_150 < *(int *)(param_1 + 100));
  }
  return 0;
}
