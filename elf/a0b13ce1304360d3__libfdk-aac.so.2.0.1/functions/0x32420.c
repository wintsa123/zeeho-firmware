// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、SBORROW4，操作全局量 LAB_0003249c、LAB_000324a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032420
// 地址：0x32420
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00032420(int *param_1,int *param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  short sVar21;
  int iVar22;
  int *piVar23;
  undefined1 *puVar24;
  bool bVar25;
  int *local_74;
  int local_60;
  int *local_44;
  int *local_40;

  if (0 < param_5) {
    local_40 = param_2 + -1;
    piVar7 = param_1 + param_5;
    piVar3 = local_40;
    piVar11 = param_1;
    do {
      while( true ) {
        piVar3 = piVar3 + 1;
        piVar10 = (int *)*piVar3;
        piVar23 = piVar11 + 1;
        iVar18 = *piVar11;
        iVar22 = *piVar10;
        piVar11 = piVar23;
        if (piVar10[3] == 2) break;
        if (0 < iVar22) {
          iVar1 = piVar10[2];
          iVar19 = piVar10[1];
          iVar16 = 0;
          do {
            if (0 < iVar1) {
              piVar10 = (int *)(iVar18 + 0x245c + iVar16 * 4);
              iVar8 = 0;
              do {
                piVar10 = piVar10 + 1;
                iVar8 = iVar8 + 1;
                *piVar10 = *piVar10 >> 1;
              } while (iVar8 != iVar1);
            }
            iVar16 = iVar16 + iVar19;
          } while (iVar16 < iVar22);
        }
LAB_0003249c:
        if (piVar23 == piVar7) goto LAB_000324a0;
      }
      if (iVar22 < 1) goto LAB_0003249c;
      iVar1 = piVar10[2];
      iVar19 = piVar10[1];
      iVar16 = 0;
      do {
        if (0 < iVar1) {
          piVar10 = (int *)(iVar18 + 0x245c + iVar16 * 4);
          iVar8 = 0;
          do {
            piVar10 = piVar10 + 1;
            iVar8 = iVar8 + 1;
            *piVar10 = (int)((ulonglong)((longlong)*piVar10 * 0x50a3d700) >> 0x20) << 1;
          } while (iVar8 != iVar1);
        }
        iVar16 = iVar16 + iVar19;
      } while (iVar16 < iVar22);
    } while (piVar23 != piVar7);
LAB_000324a0:
    local_44 = param_1;
    if (*param_6 != 0) {
      do {
        local_40 = local_40 + 1;
        piVar11 = (int *)*local_40;
        iVar18 = *piVar11;
        piVar3 = local_44 + 1;
        iVar22 = *local_44;
        if (0 < iVar18) {
          iVar20 = 0;
          iVar8 = iVar22 + 0x2194;
          iVar16 = piVar11[1];
          iVar1 = piVar11[2];
          iVar19 = iVar16 * 4;
          local_60 = iVar22 + 0x218c;
          do {
            if (0 < iVar1) {
              iVar17 = 0;
              do {
                if (iVar17 == 0) {
                  iVar12 = *(int *)(iVar8 + -4);
                  iVar4 = iVar20;
                }
                else {
                  iVar12 = *(int *)(local_60 + iVar17 * 4);
                  iVar4 = iVar20 + iVar17;
                }
                if (iVar17 < iVar1 + -1) {
                  iVar5 = *(int *)(iVar8 + iVar17 * 4);
                }
                else {
                  iVar5 = *(int *)(iVar22 + (iVar4 + 0x864) * 4);
                }
                iVar12 = (iVar5 >> 1) + (iVar12 >> 1);
                if (iVar12 < 1) {
                  iVar5 = iVar22 + iVar4 * 4;
                  iVar2 = *(int *)(iVar5 + 0x20a0);
                  if (iVar12 < *(int *)(iVar5 + 0x2190)) {
                    bVar25 = false;
                    iVar5 = -0x80000000;
                    goto LAB_00032712;
                  }
                }
                else {
                  psVar13 = (short *)&DAT_000b8b0c;
                  uVar15 = 1 - LZCOUNT(iVar12);
                  iVar2 = -0x80000000 - (iVar12 << (LZCOUNT(iVar12) - 1U & 0xff));
                  sVar21 = -0x8000;
                  uVar9 = 0;
                  iVar5 = iVar2;
                  while( true ) {
                    psVar13 = psVar13 + 1;
                    uVar9 = (uint)((uint6)((int6)iVar5 * (int6)sVar21 + (int6)(int)uVar9 * 0x10000)
                                  >> 0x10);
                    iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar2) >> 0x20) << 1;
                    if (psVar13 == (short *)&DAT_000b8b20) break;
                    sVar21 = *psVar13;
                  }
                  iVar5 = (int)((longlong)(int)uVar9 * 0x71547653 + ((ulonglong)uVar9 << 0x20) >>
                               0x20);
                  if (uVar15 == 0) {
                    uVar9 = 5;
LAB_0003276a:
                    iVar5 = iVar5 >> (uVar9 & 0xff);
                  }
                  else {
                    if ((int)uVar15 < 0) {
                      uVar9 = ~uVar15;
                    }
                    else {
                      uVar9 = uVar15;
                    }
                    iVar2 = LZCOUNT(uVar9);
                    iVar5 = (iVar5 >> (0x20U - iVar2 & 0xff)) + (uVar15 << (iVar2 - 2U & 0xff));
                    if ((int)(0x1bU - iVar2) < 1) {
                      uVar9 = iVar2 - 0x1b;
                      goto LAB_0003276a;
                    }
                    iVar5 = iVar5 << (0x1bU - iVar2 & 0xff);
                  }
                  iVar2 = iVar22 + iVar4 * 4;
                  iVar14 = *(int *)(iVar2 + 0x2190);
                  iVar2 = *(int *)(iVar2 + 0x20a0);
                  iVar6 = iVar2 + 0x2000000;
                  if (iVar12 < iVar14) {
                    if (iVar6 < iVar5) {
                      bVar25 = true;
                    }
                    else {
                      bVar25 = false;
                    }
LAB_00032712:
                    if (piVar11[3] == 0) {
                      iVar12 = (iVar5 - iVar2) + -0xa4d3c2;
                      if (iVar12 < -0x352f221) {
                        iVar12 = -0x352f221;
                      }
                    }
                    else {
                      iVar12 = (iVar5 - iVar2) + -0xa4d3c2;
                      if (iVar12 < -0x2000000) {
                        iVar12 = -0x2000000;
                      }
                    }
                    iVar14 = iVar22 + iVar4 * 4;
                    iVar6 = *(int *)(iVar14 + 0x1fb0);
                    if (iVar12 <= iVar6) {
                      iVar6 = iVar12;
                    }
                    *(int *)(iVar14 + 0x1fb0) = iVar6;
                    if (!bVar25) goto LAB_000325f4;
                  }
                  else {
                    bVar25 = iVar5 == iVar6;
                    iVar12 = iVar5 - iVar6;
                    if (iVar5 > iVar6) {
                      bVar25 = iVar14 == 0;
                      iVar12 = iVar14;
                    }
                    if (bVar25 || iVar12 < 0 != (iVar5 <= iVar6 && SBORROW4(iVar5,iVar6)))
                    goto LAB_000325f4;
                  }
                  iVar6 = iVar4 * 4 + iVar22;
                  iVar12 = *(int *)(iVar6 + 0x1fb0);
                  iVar4 = iVar12 + 0x351e1a2;
                  iVar12 = (iVar5 - iVar2) + -0x2000000 + iVar12;
                  if (-0xa4d3c3 < iVar4) {
                    iVar4 = -0xa4d3c2;
                  }
                  if (iVar4 <= iVar12) {
                    iVar12 = iVar4;
                  }
                  *(int *)(iVar6 + 0x1fb0) = iVar12;
                }
LAB_000325f4:
                iVar17 = iVar17 + 1;
              } while (iVar17 != iVar1);
            }
            iVar20 = iVar20 + iVar16;
            local_60 = local_60 + iVar19;
            iVar8 = iVar8 + iVar19;
          } while (iVar20 < iVar18);
        }
        local_44 = piVar3;
      } while (piVar3 != piVar7);
    }
    if (param_5 == 2) {
      piVar3 = (int *)*param_2;
      iVar22 = *piVar3;
      iVar1 = *param_1;
      iVar18 = param_1[1];
      if (0 < iVar22) {
        iVar16 = piVar3[1];
        iVar20 = piVar3[2];
        iVar19 = 0;
        iVar8 = 0;
        do {
          if (0 < iVar20) {
            iVar17 = 0;
            piVar11 = (int *)(param_4 + iVar19);
            piVar10 = (int *)(iVar1 + 0x1fb0 + iVar19);
            piVar7 = (int *)(iVar18 + 0x1fb0 + iVar19);
            do {
              piVar11 = piVar11 + 1;
              if (*piVar11 != 0) {
                iVar2 = piVar10[0x3c];
                iVar5 = piVar7[0x3c];
                iVar12 = *piVar10;
                iVar4 = iVar2;
                if (iVar2 < iVar5) {
                  iVar4 = iVar5;
                }
                iVar14 = (iVar4 >> 1) + -0x2000000 + (iVar12 >> 1);
                iVar6 = iVar14;
                if (-0x40000000 < iVar14) {
                  iVar6 = iVar4 + -0x4000000;
                }
                iVar4 = piVar10[0x78];
                if (iVar14 < -0x3fffffff) {
                  iVar6 = -0x80000000;
                }
                else {
                  iVar6 = iVar6 + iVar12;
                }
                if (iVar4 < 1) {
                  iVar2 = 0;
                }
                else {
                  iVar2 = iVar6 - iVar2;
                }
                if (iVar12 < iVar2) {
                  iVar12 = iVar2;
                }
                if ((iVar12 < 1) && (-0xa4d3c3 < iVar12)) {
                  iVar12 = -0xa4d3c2;
                }
                *piVar10 = iVar12;
                iVar12 = piVar7[0x78];
                if (0 < iVar12) {
                  iVar5 = iVar6 - iVar5;
                }
                if (iVar12 < 1) {
                  iVar5 = 0;
                }
                iVar2 = *piVar7;
                if (*piVar7 < iVar5) {
                  iVar2 = iVar5;
                }
                if ((iVar2 < 1) && (-0xa4d3c3 < iVar2)) {
                  iVar2 = -0xa4d3c2;
                }
                *piVar7 = iVar2;
                if (piVar10[300] < iVar4) {
                  iVar5 = (int)((ulonglong)((longlong)iVar12 * 0x73333300) >> 0x20) << 1;
                  piVar7[300] = iVar5;
                }
                else {
                  iVar5 = piVar7[300];
                }
                if (iVar5 < iVar12) {
                  piVar10[300] = (int)((ulonglong)((longlong)iVar4 * 0x73333300) >> 0x20) << 1;
                }
              }
              iVar17 = iVar17 + 1;
              piVar10 = piVar10 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar17 != iVar20);
          }
          iVar8 = iVar8 + iVar16;
          iVar19 = iVar19 + iVar16 * 4;
        } while (iVar8 < iVar22);
      }
    }
    else {
      piVar3 = (int *)*param_2;
      iVar22 = *piVar3;
      iVar1 = *param_1;
    }
    iVar18 = 0;
    param_3 = -param_3;
    local_74 = param_2;
    while( true ) {
      if (0 < iVar22) {
        iVar22 = piVar3[2];
        iVar16 = 0;
        do {
          if (0 < iVar22) {
            puVar24 = (undefined1 *)(iVar16 - param_3);
            piVar11 = (int *)(iVar1 + (iVar16 + 0x7ec) * 4);
            do {
              if ((piVar11[0x78] < piVar11[300]) || (0 < *piVar11)) {
                *puVar24 = 0;
              }
              else {
                *puVar24 = 1;
              }
              iVar22 = piVar3[2];
              puVar24 = puVar24 + 1;
              piVar11 = piVar11 + 1;
            } while ((int)(puVar24 + (param_3 - iVar16)) < iVar22);
          }
          iVar16 = iVar16 + piVar3[1];
        } while (iVar16 < *piVar3);
      }
      iVar18 = iVar18 + 1;
      param_3 = param_3 + -0x3c;
      if (param_5 <= iVar18) break;
      param_1 = param_1 + 1;
      iVar1 = *param_1;
      local_74 = local_74 + 1;
      piVar3 = (int *)*local_74;
      iVar22 = *piVar3;
    }
  }
  return;
}
