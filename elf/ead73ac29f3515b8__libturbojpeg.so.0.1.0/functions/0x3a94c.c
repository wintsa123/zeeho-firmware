// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、VectorCompareEqual、VectorBitwiseSelect、VectorAdd，操作全局量 LAB_0003a9b8、LAB_0003a9f6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a94c
// 地址：0x3a94c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003a94c(int param_1,int param_2,int *param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  short *psVar17;
  int iVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined1 auVar22 [16];
  int local_4c;
  int local_48;
  int local_44;

  local_4c = *param_3;
  iVar2 = param_3[1];
  local_44 = param_3[3];
  iVar5 = *(int *)(param_2 + 0x18);
  local_48 = param_3[2];
  iVar18 = param_3[4];
  iVar12 = param_3[5];
  if (local_4c < iVar2) {
    iVar4 = local_4c;
    do {
      if (local_48 <= local_44) {
        psVar17 = (short *)(*(int *)(iVar5 + iVar4 * 4) + local_48 * 0x40 + iVar18 * 2);
        iVar7 = local_48;
        do {
          if (iVar18 <= iVar12) {
            psVar6 = psVar17;
            iVar9 = iVar18;
            do {
              iVar9 = iVar9 + 1;
              if (*psVar6 != 0) {
                *param_3 = iVar4;
                local_4c = iVar4;
                if (iVar4 < iVar2) goto LAB_0003a9b8;
                goto LAB_0003a9f6;
              }
              psVar6 = psVar6 + 1;
            } while (iVar9 <= iVar12);
          }
          iVar7 = iVar7 + 1;
          psVar17 = psVar17 + 0x20;
        } while (iVar7 <= local_44);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar2);
LAB_0003a9b8:
    iVar4 = iVar2;
    do {
      if (local_48 <= local_44) {
        psVar17 = (short *)(*(int *)(iVar5 + iVar4 * 4) + local_48 * 0x40 + iVar18 * 2);
        iVar7 = local_48;
        do {
          if (iVar18 <= iVar12) {
            psVar6 = psVar17;
            iVar9 = iVar18;
            do {
              iVar9 = iVar9 + 1;
              if (*psVar6 != 0) {
                param_3[1] = iVar4;
                iVar2 = iVar4;
                goto LAB_0003a9f6;
              }
              psVar6 = psVar6 + 1;
            } while (iVar9 <= iVar12);
          }
          iVar7 = iVar7 + 1;
          psVar17 = psVar17 + 0x20;
        } while (iVar7 <= local_44);
      }
      iVar4 = iVar4 + -1;
    } while (local_4c <= iVar4);
  }
LAB_0003a9f6:
  if (local_48 < local_44) {
    piVar15 = (int *)(iVar5 + local_4c * 4);
    iVar4 = local_48;
    do {
      if (local_4c <= iVar2) {
        iVar7 = local_4c;
        piVar13 = piVar15;
        do {
          if (iVar18 <= iVar12) {
            psVar17 = (short *)(*piVar13 + iVar18 * 2 + iVar4 * 0x40);
            iVar9 = iVar18;
            do {
              iVar9 = iVar9 + 1;
              if (*psVar17 != 0) {
                param_3[2] = iVar4;
                local_48 = iVar4;
                if (iVar4 < local_44) goto LAB_0003aa4a;
                goto LAB_0003aa86;
              }
              psVar17 = psVar17 + 1;
            } while (iVar9 <= iVar12);
          }
          iVar7 = iVar7 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar7 <= iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= local_44);
LAB_0003aa4a:
    iVar4 = local_44;
    do {
      if (local_4c <= iVar2) {
        iVar7 = local_4c;
        piVar13 = piVar15;
        do {
          if (iVar18 <= iVar12) {
            psVar17 = (short *)(*piVar13 + iVar18 * 2 + iVar4 * 0x40);
            iVar9 = iVar18;
            do {
              iVar9 = iVar9 + 1;
              if (*psVar17 != 0) {
                param_3[3] = iVar4;
                local_44 = iVar4;
                goto LAB_0003aa86;
              }
              psVar17 = psVar17 + 1;
            } while (iVar9 <= iVar12);
          }
          iVar7 = iVar7 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar7 <= iVar2);
      }
      iVar4 = iVar4 + -1;
    } while (local_48 <= iVar4);
  }
LAB_0003aa86:
  if (iVar18 < iVar12) {
    piVar15 = (int *)(iVar5 + local_4c * 4);
    iVar4 = iVar18;
    do {
      if (local_4c <= iVar2) {
        piVar13 = piVar15;
        iVar7 = local_4c;
        do {
          if (local_48 <= local_44) {
            iVar10 = *piVar13 + local_48 * 0x40 + iVar4 * 2 + 0x40;
            iVar9 = local_48;
            do {
              psVar17 = (short *)(iVar10 + -0x40);
              iVar9 = iVar9 + 1;
              iVar10 = iVar10 + 0x40;
              if (*psVar17 != 0) {
                param_3[4] = iVar4;
                iVar18 = iVar4;
                if (iVar4 < iVar12) goto LAB_0003aada;
                goto LAB_0003ab1c;
              }
            } while (iVar9 <= local_44);
          }
          iVar7 = iVar7 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar7 <= iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= iVar12);
LAB_0003aada:
    iVar4 = iVar12;
    do {
      if (local_4c <= iVar2) {
        piVar13 = piVar15;
        iVar7 = local_4c;
        do {
          if (local_48 <= local_44) {
            iVar10 = *piVar13 + local_48 * 0x40 + iVar4 * 2 + 0x40;
            iVar9 = local_48;
            do {
              psVar17 = (short *)(iVar10 + -0x40);
              iVar9 = iVar9 + 1;
              iVar10 = iVar10 + 0x40;
              if (*psVar17 != 0) {
                param_3[5] = iVar4;
                iVar12 = iVar4;
                goto LAB_0003ab1c;
              }
            } while (iVar9 <= local_44);
          }
          iVar7 = iVar7 + 1;
          piVar13 = piVar13 + 1;
        } while (iVar7 <= iVar2);
      }
      iVar4 = iVar4 + -1;
    } while (iVar18 <= iVar4);
  }
LAB_0003ab1c:
  uVar19 = iVar12 - iVar18;
  param_1 = param_1 * 4;
  iVar4 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050958 + param_1) * 4) *
          (local_44 - local_48) * 4;
  iVar7 = *(int *)(&DAT_00050900 + *(int *)(&DAT_00050910 + param_1) * 4) * (iVar2 - local_4c) * 8;
  iVar9 = *(int *)(&DAT_00050900 + *(int *)(&DAT_000509a0 + param_1) * 4) * uVar19 * 8;
  param_3[6] = iVar9 * iVar9 + iVar7 * iVar7 + iVar4 * iVar4;
  if (iVar2 < local_4c) {
    param_3[7] = 0;
    return;
  }
  uVar14 = uVar19 + 1;
  uVar16 = uVar14 & 0xfffffff8;
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x1000100010001;
  iVar4 = 0;
  do {
    if (local_48 <= local_44) {
      iVar7 = *(int *)(iVar5 + local_4c * 4);
      pauVar11 = (undefined1 (*) [16])(local_48 * 0x40 + iVar18 * 2 + iVar7);
      do {
        if (iVar18 <= iVar12) {
          if (uVar19 < 7) {
            iVar9 = iVar18;
            pauVar3 = pauVar11;
          }
          else {
            auVar22 = (undefined1  [16])0x0;
            uVar8 = 0;
            pauVar3 = pauVar11;
            do {
              auVar20 = *pauVar3;
              pauVar3 = pauVar3 + 1;
              uVar8 = uVar8 + 1;
              auVar20 = VectorCompareEqual(auVar20,(undefined1  [16])0x0,2);
              auVar20 = VectorBitwiseSelect(auVar20,(undefined1  [16])0x0,
                                            *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1));
              auVar22 = VectorAdd(auVar22,auVar20._0_8_,2,0);
              auVar22 = VectorAdd(auVar22,auVar20._8_8_,2,0);
            } while (uVar14 >> 3 != uVar8);
            uVar21 = VectorAdd(auVar22._0_8_,auVar22._8_8_,4);
            uVar21 = VectorPairwiseAdd(uVar21,uVar21,4);
            iVar4 = iVar4 + (int)uVar21;
            if (uVar16 == uVar14) goto LAB_0003ac5e;
            iVar9 = iVar18 + uVar16;
            pauVar3 = (undefined1 (*) [16])(*pauVar11 + uVar16 * 2);
          }
          if (*(short *)*pauVar3 != 0) {
            iVar4 = iVar4 + 1;
          }
          if (iVar9 + 1 <= iVar12) {
            if (*(short *)(*pauVar3 + 2) != 0) {
              iVar4 = iVar4 + 1;
            }
            if (iVar9 + 2 <= iVar12) {
              if (*(short *)(*pauVar3 + 4) != 0) {
                iVar4 = iVar4 + 1;
              }
              if (iVar9 + 3 <= iVar12) {
                if (*(short *)(*pauVar3 + 6) != 0) {
                  iVar4 = iVar4 + 1;
                }
                if (iVar9 + 4 <= iVar12) {
                  if (*(short *)(*pauVar3 + 8) != 0) {
                    iVar4 = iVar4 + 1;
                  }
                  if (iVar9 + 5 <= iVar12) {
                    if (*(short *)(*pauVar3 + 10) != 0) {
                      iVar4 = iVar4 + 1;
                    }
                    if ((iVar9 + 6 <= iVar12) && (*(short *)(*pauVar3 + 0xc) != 0)) {
                      iVar4 = iVar4 + 1;
                    }
                  }
                }
              }
            }
          }
        }
LAB_0003ac5e:
        pauVar11 = pauVar11 + 4;
      } while ((undefined1 (*) [16])(iVar7 + iVar18 * 2 + (local_44 + 1) * 0x40) != pauVar11);
    }
    local_4c = local_4c + 1;
    if (local_4c == iVar2 + 1) {
      param_3[7] = iVar4;
      return;
    }
  } while( true );
}
