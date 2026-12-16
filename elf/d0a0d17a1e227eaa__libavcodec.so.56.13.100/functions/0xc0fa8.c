// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_003e8544、av_log，使用字符串 "Invalid quant "，并访问全局量 LAB_000c1108，根据条件分支处理。
// 名称：FUN_000c0fa8
// 地址：0xc0fa8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000c0fa8(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  short *psVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  uint local_a0;
  uint local_9c;
  int local_94;
  int local_88;
  int local_7c;
  uint local_50;
  uint local_4c;

  piVar23 = (int *)*param_2;
  uVar14 = piVar23[8];
  if (uVar14 != 0) {
    iVar21 = piVar23[9];
    if ((uVar14 < 0x10000000) && (uVar14 * 8 < 0x7ffffff8 && iVar21 != 0)) {
      uVar14 = uVar14 * 8 + 8;
    }
    else {
      uVar14 = 8;
      iVar21 = 0;
    }
    iVar15 = *piVar23;
    iVar11 = piVar23[1];
    puVar5 = *(undefined4 **)(param_1 + 0x3c);
    if (iVar11 != 0) {
      iVar15 = iVar15 + 1;
    }
    iVar6 = puVar5[iVar15 * 2 + 0x2c3];
    if (0 < iVar6) {
      iVar15 = puVar5[iVar15 * 2 + 0x2c2];
      uVar27 = VectorShiftRight(CONCAT44(iVar6,iVar6),0x20);
      if (0 < iVar15) {
        uVar28 = VectorShiftRight(CONCAT44(iVar15,iVar15),0x20);
        uVar24 = 0;
        local_50 = 1;
        local_4c = 0;
        local_88 = 0;
        do {
          uVar2 = piVar23[4];
          local_94 = 0;
          local_a0 = 1;
          local_9c = 0;
          iVar11 = FUN_003e8544((int)((ulonglong)uVar2 * (ulonglong)local_50),
                                (int)((ulonglong)uVar2 * (ulonglong)local_50 >> 0x20) +
                                local_50 * ((int)uVar2 >> 0x1f) + uVar2 * local_4c,(int)uVar27,
                                (int)((ulonglong)uVar27 >> 0x20));
          do {
            uVar2 = piVar23[3];
            iVar3 = FUN_003e8544((int)((ulonglong)uVar2 * (ulonglong)local_a0),
                                 (int)((ulonglong)uVar2 * (ulonglong)local_a0 >> 0x20) +
                                 local_a0 * ((int)uVar2 >> 0x1f) + uVar2 * local_9c,(int)uVar28,
                                 (int)((ulonglong)uVar28 >> 0x20));
            if (iVar15 + iVar6 == 2) {
              if ((puVar5[0x2c1] != 0) && (puVar5[0x2c0] == 0)) goto LAB_000c1108;
LAB_000c13d2:
              iVar12 = piVar23[5];
LAB_000c116e:
              if (0x43 < iVar12) {
                iVar12 = 0x44;
              }
              iVar17 = puVar5[0x2bd];
              piVar23[5] = iVar12;
              iVar12 = iVar12 * 4;
              iVar7 = *(int *)(&DAT_00428578 + iVar12);
              if (iVar17 == 0) {
                local_7c = *(int *)(&DAT_0042868c + iVar12);
              }
              else {
                local_7c = *(int *)(&UNK_004287a0 + iVar12);
              }
              iVar12 = piVar23[2];
              iVar17 = piVar23[6] + iVar12 * local_88 * 2;
              if (local_88 < iVar11) {
                iVar20 = local_88;
                do {
                  if (local_94 < iVar3) {
                    psVar18 = (short *)(local_94 * 2 + iVar17);
                    uVar2 = uVar24;
                    do {
                      uVar24 = *(uint *)(iVar21 + (uVar2 >> 3));
                      uVar24 = (uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 |
                                (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) << (uVar2 & 7);
                      if ((uVar24 & 0xaa800000) == 0) {
                        uVar16 = 1;
                        do {
                          uVar24 = uVar24 >> 0x18;
                          uVar19 = (uint)(byte)(&DAT_0043f8b8)[uVar24];
                          if (uVar19 < 9) {
                            uVar2 = uVar2 + uVar19;
                          }
                          else {
                            uVar2 = uVar2 + 8;
                          }
                          if (uVar14 <= uVar2) {
                            uVar2 = uVar14;
                          }
                          if (uVar19 != 9) {
                            uVar16 = uVar16 << ((int)(uVar19 - 1) >> 1 & 0xffU) |
                                     (uint)(byte)(&DAT_0043f5b8)[uVar24];
                            break;
                          }
                          uVar19 = *(uint *)(iVar21 + (uVar2 >> 3));
                          uVar16 = (uint)(byte)(&DAT_0043f5b8)[uVar24] | uVar16 << 4;
                          uVar24 = (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                    (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << (uVar2 & 7);
                          bVar26 = 0x7fffffe < uVar16;
                          if (uVar16 < 0x8000000) {
                            bVar26 = uVar14 <= uVar2;
                          }
                        } while (!bVar26);
                        uVar16 = uVar16 - 1;
                      }
                      else {
                        uVar2 = (byte)(&DAT_0043f8b8)[uVar24 >> 0x18] + uVar2;
                        uVar16 = (uint)(byte)(&DAT_0043f7b8)[uVar24 >> 0x18];
                        if (uVar14 <= uVar2) {
                          uVar2 = uVar14;
                        }
                      }
                      sVar13 = 0;
                      uVar24 = uVar2;
                      if (uVar16 != 0) {
                        if ((int)uVar2 < (int)uVar14) {
                          uVar24 = uVar2 + 1;
                        }
                        uVar1 = (ushort)((int)(((uint)*(byte *)(iVar21 + (uVar2 >> 3)) <<
                                               (uVar2 & 7)) << 0x18) >> 0x1f);
                        sVar13 = (uVar1 ^ (ushort)((int)(uVar16 * iVar7 + local_7c + 2) >> 2)) -
                                 uVar1;
                      }
                      psVar8 = psVar18 + 1;
                      *psVar18 = sVar13;
                      psVar18 = psVar8;
                      uVar2 = uVar24;
                    } while (psVar8 != (short *)(iVar3 * 2 + iVar17));
                  }
                  iVar20 = iVar20 + 1;
                  iVar17 = iVar17 + iVar12 * 2;
                } while (iVar11 != iVar20);
              }
            }
            else {
              uVar2 = uVar24 >> 3;
              uVar16 = uVar24 & 7;
              if ((int)uVar24 < (int)uVar14) {
                uVar24 = uVar24 + 1;
              }
              if (-1 < (int)(((uint)*(byte *)(iVar21 + uVar2) << uVar16) << 0x18)) {
                if (puVar5[0x2c1] == 0) goto LAB_000c13d2;
LAB_000c1108:
                iVar12 = piVar23[5];
                uVar2 = *(uint *)(iVar21 + (uVar24 >> 3));
                uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                        uVar2 >> 0x18) << (uVar24 & 7);
                if ((uVar2 & 0xaa800000) == 0) {
                  uVar16 = 1;
                  do {
                    uVar2 = uVar2 >> 0x18;
                    uVar19 = (uint)(byte)(&DAT_0043f8b8)[uVar2];
                    if (uVar19 < 9) {
                      uVar24 = uVar24 + uVar19;
                    }
                    else {
                      uVar24 = uVar24 + 8;
                    }
                    if (uVar14 <= uVar24) {
                      uVar24 = uVar14;
                    }
                    if (uVar19 != 9) {
                      uVar16 = (uint)(byte)(&DAT_0043f5b8)[uVar2] |
                               uVar16 << ((int)(uVar19 - 1) >> 1 & 0xffU);
                      break;
                    }
                    uVar19 = *(uint *)(iVar21 + (uVar24 >> 3));
                    uVar16 = (uint)(byte)(&DAT_0043f5b8)[uVar2] | uVar16 << 4;
                    uVar2 = (uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                             (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18) << (uVar24 & 7);
                  } while (uVar24 < uVar14 && uVar16 < 0x8000000);
                  uVar16 = uVar16 - 1;
                }
                else {
                  uVar16 = (uint)(byte)(&DAT_0043f7b8)[uVar2 >> 0x18];
                  uVar24 = (byte)(&DAT_0043f8b8)[uVar2 >> 0x18] + uVar24;
                  if (uVar14 <= uVar24) {
                    uVar24 = uVar14;
                  }
                }
                if (uVar16 != 0) {
                  uVar19 = uVar24 & 7;
                  uVar25 = uVar24 + 1;
                  uVar2 = *(uint *)(iVar21 + (uVar24 >> 3));
                  uVar24 = uVar25;
                  if (uVar14 <= uVar25) {
                    uVar24 = uVar14;
                  }
                  uVar2 = (int)((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                                 (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << uVar19) >> 0x1f;
                  iVar12 = iVar12 + ((uVar16 ^ uVar2) - uVar2);
                }
                if (-1 < iVar12) goto LAB_000c116e;
                av_log(*puVar5,0x10,"Invalid quant\n");
              }
            }
            bVar26 = 0xfffffffe < local_a0;
            local_a0 = local_a0 + 1;
            local_9c = local_9c + bVar26;
            local_94 = iVar3;
          } while (0xfffffffd < iVar15 - 1U != local_9c || iVar15 + 1U != local_a0);
          bVar26 = 0xfffffffe < local_50;
          local_50 = local_50 + 1;
          local_4c = local_4c + bVar26;
          local_88 = iVar11;
        } while (0xfffffffd < iVar6 - 1U != local_4c || iVar6 + 1U != local_50);
        iVar11 = piVar23[1];
      }
    }
    if ((iVar11 == 0) && (puVar5[0x2bd] == 0)) {
      iVar21 = piVar23[3];
      psVar18 = (short *)piVar23[6];
      if (1 < iVar21) {
        sVar13 = *psVar18;
        psVar8 = psVar18 + 1;
        do {
          sVar13 = sVar13 + *psVar8;
          psVar22 = psVar8 + 1;
          *psVar8 = sVar13;
          psVar8 = psVar22;
        } while (psVar22 != psVar18 + iVar21);
      }
      iVar11 = piVar23[4];
      iVar15 = piVar23[2];
      psVar18 = psVar18 + iVar15;
      if (1 < iVar11) {
        psVar22 = psVar18 + 1;
        psVar8 = psVar18 + iVar21;
        iVar6 = 1;
        do {
          sVar13 = psVar22[-1] + psVar18[-iVar15];
          psVar22[-1] = sVar13;
          if (1 < iVar21) {
            psVar4 = psVar18 + -iVar15;
            psVar9 = psVar22;
            do {
              sVar13 = *psVar9 + (short)((uint)(((int)psVar4[1] + (int)sVar13 + (int)*psVar4) *
                                                0x5555 + 0x7fff) >> 0x10);
              psVar10 = psVar9 + 1;
              *psVar9 = sVar13;
              psVar4 = psVar4 + 1;
              psVar9 = psVar10;
            } while (psVar10 != psVar8);
          }
          iVar6 = iVar6 + 1;
          psVar18 = psVar18 + iVar15;
          psVar22 = psVar22 + iVar15;
          psVar8 = psVar8 + iVar15;
        } while (iVar11 != iVar6);
      }
    }
  }
  return 0;
}
