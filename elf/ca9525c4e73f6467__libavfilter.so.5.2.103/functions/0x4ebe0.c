// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0004ecd0、LAB_0004edca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004ebe0
// 地址：0x4ebe0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0004ebe0(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  bool bVar20;
  byte bVar21;
  bool bVar22;
  int iVar23;
  byte *pbVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  byte *pbVar28;
  bool bVar29;
  int local_7c;
  byte *local_4c;

  param_2 = param_2 - param_3;
  piVar1 = (int *)(param_1 + 0xd4);
  if (param_10 == 0) {
    piVar1 = (int *)(param_1 + 0xd0);
  }
  iVar27 = *piVar1;
  pbVar28 = *(byte **)(param_1 + 0xd8) + iVar27;
  param_4 = param_4 - param_5;
  if ((0 < param_8 >> 1) && (0 < param_9)) {
    iVar25 = 0;
    pbVar16 = (byte *)(param_9 + -1 + param_2);
    pbVar4 = *(byte **)(param_1 + 0xd8);
    pbVar24 = pbVar28;
    while( true ) {
      pbVar4 = pbVar4 + -1;
      pbVar8 = (byte *)(param_2 + -1);
      pbVar13 = (byte *)(param_4 + -1);
      do {
        pbVar8 = pbVar8 + 1;
        pbVar13 = pbVar13 + 1;
        iVar9 = (uint)*pbVar8 - (uint)*pbVar13;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        pbVar4 = pbVar4 + 1;
        *pbVar4 = (byte)iVar9;
      } while (pbVar8 != pbVar16);
      iVar25 = iVar25 + 1;
      param_2 = param_2 + param_3;
      param_4 = param_4 + param_5;
      pbVar16 = pbVar16 + param_3;
      if (param_8 >> 1 == iVar25) break;
      pbVar4 = pbVar24;
      pbVar24 = pbVar24 + iVar27;
    }
  }
  if (4 < param_8) {
    iVar25 = iVar27 * 2;
    if (1 < param_9 + -1) {
      local_7c = -(int)(pbVar28 + iVar25);
      uVar26 = 0;
      do {
        pbVar16 = pbVar28 + -iVar27;
        iVar9 = 1;
        iVar10 = (uVar26 + 1) * 2;
        pbVar4 = pbVar28;
        pbVar24 = pbVar28 + iVar27;
        do {
          bVar21 = pbVar4[1];
          if (3 < bVar21) {
            bVar2 = 3 < *pbVar4;
            if (3 < *pbVar16) {
              bVar2 = bVar2 + 1;
            }
            if (3 < *pbVar24) {
              bVar2 = bVar2 + 1;
            }
            if (bVar2 < 2) {
              if (3 < pbVar16[1]) {
                bVar2 = bVar2 + 1;
              }
              cVar3 = bVar2 + 1;
              if (3 < pbVar24[1]) {
                cVar3 = bVar2 + 2;
              }
              if (cVar3 == '\x01') {
                cVar3 = (3 < pbVar16[2]) + '\x01';
                if (3 < pbVar4[2]) {
                  cVar3 = (3 < pbVar16[2]) + '\x02';
                }
                if (3 < pbVar24[2]) {
                  cVar3 = cVar3 + '\x01';
                }
                if (cVar3 == '\x01') goto LAB_0004ecd0;
              }
            }
            *(undefined1 *)(param_6 + iVar9) = 1;
            if (0x13 < bVar21) {
              if (*pbVar16 < 0x14) {
                if (*pbVar4 < 0x14) {
                  if (*pbVar24 < 0x14) {
                    bVar20 = false;
                    bVar22 = false;
                    uVar6 = 0;
                    bVar29 = false;
                    goto LAB_0004edca;
                  }
                  uVar5 = 1;
                  bVar20 = false;
                }
                else {
                  uVar5 = 2;
                  uVar6 = 1;
                  bVar29 = false;
LAB_0004edbc:
                  bVar20 = bVar29;
                  if (*pbVar24 < 0x14) {
                    bVar20 = false;
                    bVar22 = false;
                    goto LAB_0004edca;
                  }
                }
                uVar6 = uVar5;
                bVar22 = true;
                bVar29 = bVar20;
              }
              else {
                if (0x13 < *pbVar4) {
                  uVar5 = 3;
                  uVar6 = 2;
                  bVar29 = true;
                  goto LAB_0004edbc;
                }
                if (*pbVar24 < 0x14) {
                  uVar6 = 1;
                  bVar20 = false;
                  bVar29 = true;
                  bVar22 = false;
                }
                else {
                  bVar29 = true;
                  uVar6 = 2;
                  bVar20 = true;
                  bVar22 = true;
                }
              }
LAB_0004edca:
              if (0x13 < pbVar16[1]) {
                uVar6 = uVar6 + 1;
                bVar29 = true;
                bVar20 = bVar22;
              }
              if (0x13 < pbVar4[1]) {
                uVar6 = uVar6 + 1;
              }
              bVar15 = bVar29;
              if (pbVar24[1] < 0x14) {
LAB_0004edf4:
                if (0x13 < pbVar16[2]) {
                  uVar6 = uVar6 + 1;
                  bVar15 = true;
                  bVar20 = bVar22;
                }
                if (0x13 < pbVar4[2]) {
                  uVar6 = uVar6 + 1;
                }
                bVar29 = bVar20;
                if (0x13 < pbVar24[2]) {
                  uVar6 = uVar6 + 1;
                  bVar22 = true;
                  bVar29 = bVar15;
                }
                if (uVar6 < 4) goto LAB_0004ecd0;
              }
              else {
                uVar6 = uVar6 + 1;
                bVar22 = true;
                bVar20 = bVar29;
                if (uVar6 != 6) goto LAB_0004edf4;
              }
              if (bVar29) {
LAB_0004ee22:
                *(undefined1 *)(param_6 + iVar9) = 3;
              }
              else {
                iVar17 = iVar9;
                if (iVar9 < 4) {
                  iVar17 = 4;
                }
                iVar18 = iVar17 + -4;
                iVar23 = iVar9 + 5;
                if (param_9 <= iVar9 + 4) {
                  iVar23 = param_9;
                }
                bVar21 = 0;
                if (param_8 + -4 == iVar10) {
                  if (param_8 + -4 == 2) {
                    local_4c = pbVar28 + (iVar18 - iVar27) + -1;
                    pbVar8 = pbVar28 + iVar18 + iVar27;
                    while (pbVar13 = pbVar8 + iVar27 + local_7c, (int)pbVar13 < iVar23) {
                      pbVar13 = pbVar8 + 1;
                      bVar2 = *pbVar8;
                      local_4c = local_4c + 1;
                      if (0x13 < *local_4c) {
                        bVar15 = true;
                      }
                      pbVar8 = pbVar13;
                      if (0x13 < bVar2) {
                        bVar22 = true;
                      }
                    }
                    if (bVar15) goto LAB_0004ef28;
                  }
                  else {
                    pbVar8 = pbVar28 + iVar17 + iVar27 * -2 + -5;
                    pbVar7 = pbVar28 + (iVar18 - iVar27) + -1;
                    pbVar19 = pbVar28 + iVar18 + iVar27;
                    while (pbVar13 = pbVar19 + iVar27 + local_7c, (int)pbVar13 < iVar23) {
                      pbVar8 = pbVar8 + 1;
                      pbVar7 = pbVar7 + 1;
                      pbVar13 = pbVar19 + 1;
                      bVar2 = *pbVar19;
                      if (0x13 < *pbVar8) {
                        bVar21 = 1;
                      }
                      if (0x13 < *pbVar7) {
                        bVar15 = true;
                      }
                      pbVar19 = pbVar13;
                      if (0x13 < bVar2) {
                        bVar22 = true;
                      }
                    }
                    if (bVar15) {
LAB_0004ef28:
                      pbVar13 = (byte *)0x0;
                      if ((bool)(bVar22 | bVar21)) goto LAB_0004ee22;
                    }
                  }
                }
                else {
                  if (iVar10 == 2) {
                    pbVar13 = pbVar28 + iVar27 + iVar18 + -1;
                    pbVar8 = pbVar28 + (iVar18 - iVar27) + -1;
                    bVar29 = false;
                    pbVar7 = pbVar28 + iVar25 + -4 + iVar17;
                    while ((int)(pbVar7 + local_7c) < iVar23) {
                      pbVar8 = pbVar8 + 1;
                      pbVar13 = pbVar13 + 1;
                      pbVar19 = pbVar7 + 1;
                      bVar2 = *pbVar7;
                      if (0x13 < *pbVar8) {
                        bVar15 = true;
                      }
                      if (0x13 < *pbVar13) {
                        bVar22 = true;
                      }
                      pbVar7 = pbVar19;
                      if (0x13 < bVar2) {
                        bVar29 = true;
                      }
                    }
                  }
                  else {
                    pbVar7 = pbVar28 + iVar17 + iVar25 + -4 + iVar27 * -2;
                    bVar29 = false;
                    pbVar8 = pbVar28 + (iVar18 - iVar27);
                    pbVar13 = pbVar28 + iVar17 + iVar25 + -4;
                    while ((int)(pbVar13 + local_7c) < iVar23) {
                      pbVar11 = pbVar8 + 1;
                      pbVar19 = pbVar7 + iVar27;
                      pbVar14 = pbVar13 + 1;
                      bVar2 = *pbVar13;
                      if (0x13 < pbVar8[-iVar27]) {
                        bVar21 = 1;
                      }
                      if (0x13 < *pbVar8) {
                        bVar15 = true;
                      }
                      pbVar7 = pbVar14 + iVar27 * -2;
                      if (0x13 < *pbVar19) {
                        bVar22 = true;
                      }
                      pbVar8 = pbVar11;
                      pbVar13 = pbVar14;
                      if (0x13 < bVar2) {
                        bVar29 = true;
                      }
                    }
                  }
                  if (bVar15) goto LAB_0004ef28;
                  pbVar13 = (byte *)0x0;
                  if (bVar22) {
                    if (bVar29) goto LAB_0004ee22;
                    pbVar13 = (byte *)0x0;
                  }
                }
                uVar12 = SUB41(pbVar13,0);
                uVar5 = uVar6;
                if (5 < uVar6) {
                  uVar12 = 5;
                  uVar5 = param_6;
                }
                if (5 < uVar6) {
                  *(undefined1 *)(uVar5 + iVar9) = uVar12;
                }
              }
            }
          }
LAB_0004ecd0:
          iVar9 = iVar9 + 1;
          pbVar4 = pbVar4 + 1;
          pbVar16 = pbVar16 + 1;
          pbVar24 = pbVar24 + 1;
        } while (iVar9 < param_9 + -1);
        param_6 = param_6 + param_7;
        local_7c = local_7c - iVar27;
        bVar29 = uVar26 != param_8 - 5U >> 1;
        pbVar28 = pbVar28 + iVar27;
        uVar26 = uVar26 + 1;
      } while (bVar29);
    }
  }
  return;
}
