// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00036c28、FUN_000284fc，操作全局量 LAB_000282a0、LAB_00027c44，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027a70
// 地址：0x27a70
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_00027a70(short *param_1,int param_2,int param_3)

{
  uint ******ppppppuVar1;
  uint ******ppppppuVar2;
  longlong lVar3;
  short sVar4;
  int *piVar5;
  uint ******ppppppuVar6;
  uint ******ppppppuVar7;
  short *psVar8;
  uint *****pppppuVar9;
  uint ******ppppppuVar10;
  int iVar11;
  uint ******ppppppuVar12;
  int iVar13;
  uint ******ppppppuVar14;
  int iVar15;
  uint ******ppppppuVar16;
  int *piVar18;
  int *piVar17;
  uint uVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  uint *****pppppuVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  uint *****pppppuVar27;
  uint uVar28;
  int iVar29;
  bool bVar30;
  uint *****local_ec;
  int local_e8;
  uint *****local_e4;
  int local_e0;
  int local_dc;
  uint local_d8;
  int local_d0;
  int local_9c;
  int *local_88;
  uint ******local_78 [2];
  uint *****local_70 [3];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int iStack_50;
  uint *****local_4c [3];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint *****local_2c;

  ppppppuVar1 = (uint ******)(local_78 + 2);
  iVar11 = param_3 >> 1;
  ppppppuVar6 = ppppppuVar1 + iVar11;
  local_78[0] = ppppppuVar1;
  ppppppuVar12 = local_4c + iVar11;
  local_78[1] = local_4c;
  ppppppuVar1[iVar11] = (uint *****)0x10000;
  local_4c[iVar11] = (uint *****)0x10000;
  ppppppuVar10 = ppppppuVar1;
  if (iVar11 < 1) {
LAB_000282a0:
    local_ec = ppppppuVar1[iVar11];
  }
  else {
    ppppppuVar7 = (uint ******)(local_78 + 1);
    piVar5 = &iStack_50;
    piVar26 = (int *)(param_2 + iVar11 * 4);
    piVar17 = (int *)(param_2 + iVar11 * 4);
    piVar22 = piVar5;
    ppppppuVar16 = ppppppuVar7;
    do {
      piVar18 = piVar17 + 1;
      iVar13 = *piVar17;
      piVar26 = piVar26 + -1;
      iVar20 = *piVar26;
      ppppppuVar16 = ppppppuVar16 + 1;
      *ppppppuVar16 = (uint *****)(-iVar13 - iVar20);
      piVar22 = piVar22 + 1;
      *piVar22 = iVar13 - iVar20;
      piVar17 = piVar18;
    } while ((int *)(param_2 + iVar11 * 8) != piVar18);
    ppppppuVar16 = ppppppuVar6;
    ppppppuVar14 = ppppppuVar12;
    do {
      ppppppuVar2 = ppppppuVar16 + -1;
      pppppuVar27 = *ppppppuVar16;
      pppppuVar9 = ppppppuVar14[-1];
      pppppuVar23 = *ppppppuVar14;
      ppppppuVar16 = ppppppuVar16 + -1;
      *ppppppuVar16 = (uint *****)((int)*ppppppuVar2 - (int)pppppuVar27);
      ppppppuVar14 = ppppppuVar14 + -1;
      *ppppppuVar14 = (uint *****)((int)pppppuVar9 + (int)pppppuVar23);
    } while (ppppppuVar1 != ppppppuVar16);
    if (iVar11 < 2) goto LAB_000282a0;
    ppppppuVar16 = local_70 + 1;
    iVar13 = 2;
    while( true ) {
      if (iVar13 < iVar11) {
        ppppppuVar14 = ppppppuVar1 + iVar11 + -1;
        do {
          ppppppuVar2 = ppppppuVar14 + -1;
          *ppppppuVar2 = (uint *****)((int)*ppppppuVar2 - (int)ppppppuVar14[1]);
          ppppppuVar14 = ppppppuVar2;
        } while (ppppppuVar16 != ppppppuVar2);
      }
      ppppppuVar16 = ppppppuVar16 + 1;
      ppppppuVar7 = ppppppuVar7 + 1;
      *ppppppuVar7 = (uint *****)((int)*ppppppuVar7 + (int)*ppppppuVar16 * -2);
      if (iVar13 + 1 == iVar11 + 1) break;
      iVar13 = iVar13 + 1;
    }
    ppppppuVar7 = local_4c + 1;
    iVar20 = 2;
    do {
      if (iVar20 < iVar11) {
        ppppppuVar16 = local_4c + iVar11 + -1;
        do {
          ppppppuVar14 = ppppppuVar16 + -1;
          *ppppppuVar14 = (uint *****)((int)*ppppppuVar14 - (int)ppppppuVar16[1]);
          ppppppuVar16 = ppppppuVar14;
        } while (ppppppuVar7 != ppppppuVar14);
      }
      ppppppuVar7 = ppppppuVar7 + 1;
      bVar30 = iVar13 != iVar20;
      piVar5 = piVar5 + 1;
      iVar20 = iVar20 + 1;
      *piVar5 = *piVar5 + (int)*ppppppuVar7 * -2;
    } while (bVar30);
    local_ec = ppppppuVar1[iVar11];
    if (iVar11 == 8) {
      lVar3 = (longlong)
              (int)(local_54 +
                    (int)((ulonglong)((longlong)(int)local_ec * 0x20000) >> 0x20) * 0x10000 +
                   ((uint)((longlong)(int)local_ec * 0x20000) >> 0x10)) * 0x20000;
      lVar3 = (longlong)
              (int)(local_58 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) *
              0x20000;
      lVar3 = (longlong)
              (int)(local_5c + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) *
              0x20000;
      lVar3 = (longlong)
              (int)(local_60 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) *
              0x20000;
      lVar3 = (longlong)
              (int)(local_64 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) *
              0x20000;
      lVar3 = (longlong)
              (int)((int)local_70[2] + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 +
                   ((uint)lVar3 >> 0x10)) * 0x20000;
      lVar3 = (longlong)
              (int)((int)local_70[1] +
                   ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) * 0x20000;
      pppppuVar9 = (uint *****)
                   ((int)local_70[0] +
                   ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
      iVar13 = 0x40;
      if ((int)pppppuVar9 < 0) {
        lVar3 = (longlong)
                (int)(local_30 +
                      (int)((ulonglong)((longlong)(int)local_2c * 0x20000) >> 0x20) * 0x10000 +
                     ((uint)((longlong)(int)local_2c * 0x20000) >> 0x10)) * 0x20000;
        *param_1 = 0;
        lVar3 = (longlong)
                (int)(local_34 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        lVar3 = (longlong)
                (int)(local_38 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        lVar3 = (longlong)
                (int)(local_3c + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        lVar3 = (longlong)
                (int)(local_40 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        lVar3 = (longlong)
                (int)((int)local_4c[2] + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 +
                     ((uint)lVar3 >> 0x10)) * 0x20000;
        local_d8 = 1;
        lVar3 = (longlong)
                (int)((int)local_4c[1] + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 +
                     ((uint)lVar3 >> 0x10)) * 0x20000;
        pppppuVar9 = (uint *****)
                     ((int)local_4c[0] +
                     ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
        ppppppuVar10 = local_4c;
        local_ec = local_2c;
      }
      else {
        local_d8 = 0;
      }
      goto LAB_00027c44;
    }
  }
  iVar13 = iVar11 << 3;
  pppppuVar9 = local_ec;
  if (iVar11 < 1) {
    if ((int)local_ec < 0) {
      pppppuVar9 = local_4c[iVar11];
      *param_1 = 0;
      local_d8 = 1;
      ppppppuVar10 = local_4c;
      local_ec = pppppuVar9;
      goto LAB_00027c44;
    }
  }
  else {
    ppppppuVar7 = ppppppuVar6;
    do {
      ppppppuVar7 = ppppppuVar7 + -1;
      pppppuVar9 = (uint *****)
                   ((int)*ppppppuVar7 +
                   ((uint)((longlong)(int)pppppuVar9 * 0x20000) >> 0x10) +
                   (int)((ulonglong)((longlong)(int)pppppuVar9 * 0x20000) >> 0x20) * 0x10000);
    } while (ppppppuVar1 != ppppppuVar7);
    if ((int)pppppuVar9 < 0) {
      *param_1 = 0;
      local_ec = local_4c[iVar11];
      pppppuVar9 = local_ec;
      ppppppuVar10 = ppppppuVar12;
      do {
        ppppppuVar10 = ppppppuVar10 + -1;
        pppppuVar9 = (uint *****)
                     ((int)*ppppppuVar10 +
                     ((uint)((longlong)(int)pppppuVar9 * 0x20000) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)pppppuVar9 * 0x20000) >> 0x20) * 0x10000);
      } while (local_4c != ppppppuVar10);
      local_d8 = 1;
      ppppppuVar10 = local_4c;
      goto LAB_00027c44;
    }
  }
  local_d8 = 0;
LAB_00027c44:
  local_9c = 0x2000;
  local_88 = (int *)(param_2 + iVar11 * 4);
  local_d0 = 0;
  iVar15 = 0x1ffe;
  iVar24 = 0x1ffe0;
  local_e8 = 1;
  iVar20 = local_9c;
  local_dc = iVar15;
  do {
    while( true ) {
      while( true ) {
        local_e4 = (uint *****)0x0;
        pppppuVar23 = pppppuVar9;
        while( true ) {
          if (iVar11 == 8) {
            lVar3 = (longlong)
                    (int)((int)ppppppuVar10[7] +
                         ((uint)((longlong)(int)local_ec * (longlong)iVar24) >> 0x10) +
                         (int)((ulonglong)((longlong)(int)local_ec * (longlong)iVar24) >> 0x20) *
                         0x10000) * (longlong)iVar24;
            lVar3 = (longlong)
                    (int)((int)ppppppuVar10[6] +
                         ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                    (longlong)iVar24;
            lVar3 = (longlong)
                    (int)((int)ppppppuVar10[5] +
                         ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                    (longlong)iVar24;
            lVar3 = (longlong)
                    (int)((int)ppppppuVar10[4] +
                         ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                    (longlong)iVar24;
            lVar3 = (longlong)
                    (int)((int)ppppppuVar10[3] +
                         ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                    (longlong)iVar24;
            lVar3 = (longlong)
                    (int)((int)ppppppuVar10[2] +
                         ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                    (longlong)iVar24;
            lVar3 = (longlong)
                    (int)((int)ppppppuVar10[1] +
                         ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                    (longlong)iVar24;
            pppppuVar9 = (uint *****)
                         ((int)*ppppppuVar10 +
                         ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
          }
          else {
            pppppuVar9 = local_ec;
            if (0 < iVar11) {
              ppppppuVar7 = ppppppuVar10 + iVar11;
              do {
                ppppppuVar7 = ppppppuVar7 + -1;
                pppppuVar9 = (uint *****)
                             ((int)*ppppppuVar7 +
                             ((uint)((longlong)(int)pppppuVar9 * (longlong)iVar24) >> 0x10) +
                             (int)((ulonglong)((longlong)(int)pppppuVar9 * (longlong)iVar24) >> 0x20
                                  ) * 0x10000);
              } while (ppppppuVar10 != ppppppuVar7);
            }
          }
          bVar30 = pppppuVar23 == (uint *****)0x0;
          pppppuVar27 = pppppuVar23;
          if ((int)pppppuVar23 < 1) {
            pppppuVar27 = (uint *****)((int)local_e4 - (int)pppppuVar9);
            bVar30 = local_e4 == pppppuVar9;
          }
          if ((!bVar30 &&
               (int)pppppuVar27 < 0 ==
               ((int)pppppuVar23 < 1 && SBORROW4((int)local_e4,(int)pppppuVar9))) &&
             (((int)pppppuVar23 < 0 || (-(int)local_e4 < (int)pppppuVar9)))) break;
          uVar28 = 0;
          local_e4 = (uint *****)(uint)(pppppuVar9 == (uint *****)0x0);
          local_e0 = -0x100;
          iVar29 = local_dc;
          do {
            iVar21 = (iVar20 + iVar29 & 1U) + (iVar20 + iVar29 >> 1);
            iVar25 = iVar21 * 0x10;
            if (iVar11 == 8) {
              lVar3 = (longlong)
                      (int)((int)ppppppuVar10[7] +
                           ((uint)((longlong)(int)local_ec * (longlong)iVar25) >> 0x10) +
                           (int)((ulonglong)((longlong)(int)local_ec * (longlong)iVar25) >> 0x20) *
                           0x10000) * (longlong)iVar25;
              lVar3 = (longlong)
                      (int)((int)ppppppuVar10[6] +
                           ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                      (longlong)iVar25;
              lVar3 = (longlong)
                      (int)((int)ppppppuVar10[5] +
                           ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                      (longlong)iVar25;
              lVar3 = (longlong)
                      (int)((int)ppppppuVar10[4] +
                           ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                      (longlong)iVar25;
              lVar3 = (longlong)
                      (int)((int)ppppppuVar10[3] +
                           ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                      (longlong)iVar25;
              lVar3 = (longlong)
                      (int)((int)ppppppuVar10[2] +
                           ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                      (longlong)iVar25;
              lVar3 = (longlong)
                      (int)((int)ppppppuVar10[1] +
                           ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) *
                      (longlong)iVar25;
              pppppuVar27 = (uint *****)
                            ((int)*ppppppuVar10 +
                            ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
            }
            else {
              pppppuVar27 = local_ec;
              if (0 < iVar11) {
                ppppppuVar7 = ppppppuVar10 + iVar11;
                do {
                  ppppppuVar7 = ppppppuVar7 + -1;
                  pppppuVar27 = (uint *****)
                                ((int)*ppppppuVar7 +
                                ((uint)((longlong)(int)pppppuVar27 * (longlong)iVar25) >> 0x10) +
                                (int)((ulonglong)((longlong)(int)pppppuVar27 * (longlong)iVar25) >>
                                     0x20) * 0x10000);
                } while (ppppppuVar10 != ppppppuVar7);
              }
            }
            uVar19 = ~(uint)pppppuVar27 >> 0x1f;
            if (0 < (int)pppppuVar23) {
              uVar19 = 0;
            }
            if (uVar19 == 0) {
              uVar19 = ~(uint)pppppuVar23 >> 0x1f;
              if (0 < (int)pppppuVar27) {
                uVar19 = 0;
              }
              if (uVar19 == 0) {
                local_e0 = local_e0 + (0x80 >> (uVar28 & 0xff));
                pppppuVar23 = pppppuVar27;
                pppppuVar27 = pppppuVar9;
                iVar20 = iVar21;
                iVar21 = iVar29;
              }
            }
            uVar28 = uVar28 + 1;
            pppppuVar9 = pppppuVar27;
            iVar29 = iVar21;
          } while (uVar28 != 3);
          if ((int)pppppuVar23 + 0xffffU < 0x1ffff) {
            if ((int)pppppuVar23 - (int)pppppuVar27 != 0) {
              iVar20 = FUN_00036c28(((int)pppppuVar23 - (int)pppppuVar27 >> 1) +
                                    (int)pppppuVar23 * 0x20);
              local_e0 = local_e0 + iVar20;
            }
          }
          else {
            iVar20 = FUN_00036c28(pppppuVar23,(int)pppppuVar23 - (int)pppppuVar27 >> 5);
            local_e0 = local_e0 + iVar20;
          }
          local_e0 = local_e0 + local_e8 * 0x100;
          if (0x7ffe < local_e0) {
            local_e0 = 0x7fff;
          }
          param_1[local_d8] = (short)local_e0;
          local_d8 = local_d8 + 1;
          if (param_3 <= (int)local_d8) {
            return;
          }
          iVar20 = (int)(short)(&DAT_0003ba6c)[local_e8 + -1];
          pppppuVar23 = (uint *****)((1 - (local_d8 & 2)) * 0x1000);
          ppppppuVar10 = local_78[local_d8 & 1];
          local_ec = ppppppuVar10[iVar11];
        }
        local_e8 = local_e8 + 1;
        if (0x80 < local_e8) break;
        iVar24 = (int)(short)(&DAT_0003ba6c)[local_e8] << 4;
        iVar20 = local_dc;
        local_dc = (int)(short)(&DAT_0003ba6c)[local_e8];
      }
      iVar20 = local_d0 + 1;
      if (0x1e < iVar20) {
        sVar4 = FUN_00036c28(0x8000,param_3 + 1);
        *param_1 = sVar4;
        if (1 < param_3) {
          iVar11 = 1;
          psVar8 = param_1;
          while( true ) {
            iVar11 = iVar11 + 1;
            psVar8 = psVar8 + 1;
            *psVar8 = (short)iVar11 * sVar4;
            if (iVar11 == param_3) break;
            sVar4 = *param_1;
          }
        }
        return;
      }
      FUN_000284fc(param_2,param_3,
                   0x10000 - (int)(short)((short)local_d0 + 0xb) * (int)(short)iVar20);
      *ppppppuVar6 = (uint *****)0x10000;
      *ppppppuVar12 = (uint *****)0x10000;
      local_d0 = iVar20;
      if (iVar11 < 1) break;
      ppppppuVar10 = (uint ******)(local_78 + 1);
      piVar5 = &iStack_50;
      piVar17 = local_88;
      piVar22 = piVar5;
      ppppppuVar7 = ppppppuVar10;
      piVar26 = (int *)(param_2 + iVar11 * 4);
      do {
        piVar18 = piVar17 + 1;
        iVar20 = *piVar17;
        piVar26 = piVar26 + -1;
        iVar24 = *piVar26;
        ppppppuVar7 = ppppppuVar7 + 1;
        *ppppppuVar7 = (uint *****)(-iVar20 - iVar24);
        piVar22 = piVar22 + 1;
        *piVar22 = iVar20 - iVar24;
        piVar17 = piVar18;
      } while ((int *)(param_2 + iVar13) != piVar18);
      ppppppuVar7 = ppppppuVar6;
      ppppppuVar16 = ppppppuVar12;
      do {
        ppppppuVar14 = ppppppuVar7 + -1;
        pppppuVar27 = *ppppppuVar7;
        pppppuVar9 = ppppppuVar16[-1];
        pppppuVar23 = *ppppppuVar16;
        ppppppuVar7 = ppppppuVar7 + -1;
        *ppppppuVar7 = (uint *****)((int)*ppppppuVar14 - (int)pppppuVar27);
        ppppppuVar16 = ppppppuVar16 + -1;
        *ppppppuVar16 = (uint *****)((int)pppppuVar9 + (int)pppppuVar23);
      } while (ppppppuVar1 != ppppppuVar7);
      if (iVar11 < 2) break;
      ppppppuVar7 = local_70 + 1;
      iVar20 = 2;
      while( true ) {
        ppppppuVar16 = ppppppuVar1 + iVar11 + -1;
        if (iVar20 < iVar11) {
          do {
            ppppppuVar14 = ppppppuVar16 + -1;
            *ppppppuVar14 = (uint *****)((int)*ppppppuVar14 - (int)ppppppuVar16[1]);
            ppppppuVar16 = ppppppuVar14;
          } while (ppppppuVar7 != ppppppuVar14);
        }
        ppppppuVar7 = ppppppuVar7 + 1;
        ppppppuVar10 = ppppppuVar10 + 1;
        *ppppppuVar10 = (uint *****)((int)*ppppppuVar10 + (int)*ppppppuVar7 * -2);
        if (iVar20 + 1 == iVar11 + 1) break;
        iVar20 = iVar20 + 1;
      }
      ppppppuVar10 = local_4c + 1;
      iVar24 = 2;
      do {
        if (iVar24 < iVar11) {
          ppppppuVar7 = local_4c + iVar11 + -1;
          do {
            ppppppuVar16 = ppppppuVar7 + -1;
            *ppppppuVar16 = (uint *****)((int)*ppppppuVar16 - (int)ppppppuVar7[1]);
            ppppppuVar7 = ppppppuVar16;
          } while (ppppppuVar10 != ppppppuVar16);
        }
        ppppppuVar10 = ppppppuVar10 + 1;
        bVar30 = iVar20 != iVar24;
        piVar5 = piVar5 + 1;
        iVar24 = iVar24 + 1;
        *piVar5 = *piVar5 + (int)*ppppppuVar10 * -2;
      } while (bVar30);
      local_ec = *ppppppuVar6;
      if (iVar11 != 8) goto LAB_00028196;
      lVar3 = (longlong)
              (int)(local_54 +
                    (int)((ulonglong)((longlong)(int)local_ec * 0x20000) >> 0x20) * 0x10000 +
                   ((uint)((longlong)(int)local_ec * 0x20000) >> 0x10)) * 0x20000;
      lVar3 = (longlong)
              (int)(local_58 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) *
              0x20000;
      lVar3 = (longlong)
              (int)(local_5c + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) *
              0x20000;
      lVar3 = (longlong)
              (int)(local_60 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) *
              0x20000;
      lVar3 = (longlong)
              (int)(local_64 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10)) *
              0x20000;
      lVar3 = (longlong)
              (int)((int)local_70[2] + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 +
                   ((uint)lVar3 >> 0x10)) * 0x20000;
      lVar3 = (longlong)
              (int)((int)local_70[1] +
                   ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000) * 0x20000;
      pppppuVar9 = (uint *****)
                   ((int)local_70[0] +
                   ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
      if ((int)pppppuVar9 < 0) {
        local_ec = *ppppppuVar12;
        local_d8 = 1;
        lVar3 = (longlong)(int)local_ec * 0x20000;
        lVar3 = (longlong)
                (int)(local_30 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        lVar3 = (longlong)
                (int)(local_34 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        lVar3 = (longlong)
                (int)(local_38 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        *param_1 = 0;
        lVar3 = (longlong)
                (int)(local_3c + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        local_e8 = 1;
        lVar3 = (longlong)
                (int)(local_40 + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 + ((uint)lVar3 >> 0x10))
                * 0x20000;
        lVar3 = (longlong)
                (int)((int)local_4c[2] + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 +
                     ((uint)lVar3 >> 0x10)) * 0x20000;
        iVar24 = 0x1ffe0;
        lVar3 = (longlong)
                (int)((int)local_4c[1] + (int)((ulonglong)lVar3 >> 0x20) * 0x10000 +
                     ((uint)lVar3 >> 0x10)) * 0x20000;
        pppppuVar9 = (uint *****)
                     ((int)local_4c[0] +
                     ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
        ppppppuVar10 = local_4c;
        iVar20 = local_9c;
        local_dc = iVar15;
      }
      else {
LAB_0002806a:
        local_d8 = 0;
        iVar24 = 0x1ffe0;
        local_e8 = 1;
        ppppppuVar10 = ppppppuVar1;
        iVar20 = local_9c;
        local_dc = iVar15;
      }
    }
    local_ec = *ppppppuVar6;
LAB_00028196:
    pppppuVar9 = local_ec;
    if (iVar11 < 1) {
      if (-1 < (int)local_ec) goto LAB_0002806a;
      local_d8 = 1;
      pppppuVar9 = *ppppppuVar12;
      local_e8 = 1;
      *param_1 = 0;
      iVar24 = 0x1ffe0;
      ppppppuVar10 = local_4c;
      iVar20 = local_9c;
      local_ec = pppppuVar9;
      local_dc = iVar15;
    }
    else {
      ppppppuVar10 = ppppppuVar1 + iVar11;
      do {
        ppppppuVar10 = ppppppuVar10 + -1;
        pppppuVar9 = (uint *****)
                     ((int)*ppppppuVar10 +
                     ((uint)((longlong)(int)pppppuVar9 * 0x20000) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)pppppuVar9 * 0x20000) >> 0x20) * 0x10000);
      } while (ppppppuVar1 != ppppppuVar10);
      if (-1 < (int)pppppuVar9) goto LAB_0002806a;
      local_ec = *ppppppuVar12;
      *param_1 = 0;
      pppppuVar9 = local_ec;
      ppppppuVar10 = local_4c + iVar11;
      do {
        ppppppuVar10 = ppppppuVar10 + -1;
        pppppuVar9 = (uint *****)
                     ((int)*ppppppuVar10 +
                     ((uint)((longlong)(int)pppppuVar9 * 0x20000) >> 0x10) +
                     (int)((ulonglong)((longlong)(int)pppppuVar9 * 0x20000) >> 0x20) * 0x10000);
      } while (local_4c != ppppppuVar10);
      local_d8 = 1;
      local_e8 = 1;
      iVar24 = 0x1ffe0;
      ppppppuVar10 = local_4c;
      iVar20 = local_9c;
      local_dc = iVar15;
    }
  } while( true );
}
