// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0035f418、FUN_0035ca10、FUN_0035d310、av_log、abort，使用字符串 "ed frame missing. "，并访问全局量 DAT_0056f2bc，根据条件分支处理。
// 名称：FUN_0035276c
// 地址：0x35276c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0035276c(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined **ppuVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  undefined *puVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  uint uVar30;
  bool bVar31;
  uint local_68;
  uint local_64;
  uint local_5c;
  undefined *local_54;
  undefined *local_44;
  undefined *local_40;
  uint local_3c;
  char *local_38;
  int local_34;
  undefined4 local_2c [2];

  uVar7 = *(uint *)(param_1 + 0x170c);
  local_2c[0] = 0;
  pbVar10 = (byte *)(param_1 + 0x1e80);
  uVar21 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
  iVar5 = *(int *)(param_1 + 0x10ac);
  iVar15 = *(int *)(*(int *)(param_1 + 0x2c78) + 4);
  uVar22 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
            uVar21 >> 0x18) << (uVar7 & 7)) >> 0x1b;
  bVar4 = *pbVar10;
  local_68 = (uint)bVar4;
  iVar11 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + iVar5;
  uVar21 = *(uint *)(param_1 + 0x1714);
  iVar27 = *(int *)(param_1 + 0x1fa0);
  local_64 = (uint)*(short *)(iVar15 + uVar22 * 4);
  iVar12 = (int)*(short *)(iVar15 + uVar22 * 4 + 2);
  if (iVar12 < 0) {
    uVar7 = uVar7 + 5;
    if (uVar21 <= uVar7) {
      uVar7 = uVar21;
    }
    uVar22 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
    iVar12 = local_64 +
             (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
               uVar22 >> 0x18) << (uVar7 & 7)) >> (iVar12 + 0x20U & 0xff));
    local_64 = (uint)*(short *)(iVar15 + iVar12 * 4);
    iVar12 = (int)*(short *)(iVar15 + iVar12 * 4 + 2);
  }
  uVar22 = iVar12 + uVar7;
  if (uVar21 <= iVar12 + uVar7) {
    uVar22 = uVar21;
  }
  *(uint *)(param_1 + 0x170c) = uVar22;
  if (1 < (int)local_64) {
    *(undefined1 *)(*(int *)(param_1 + 0x2d98) + iVar5) = 0;
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x66c) + (*(int *)(param_1 + 0x2d20) + iVar11) * 4) = 8;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c0)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c4)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d0)) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d4)) = 0;
    if (5 < (int)local_64) {
      uVar21 = *(uint *)(param_1 + 0x170c);
      uVar22 = 0;
      uVar7 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar21 >> 3));
      local_44 = &DAT_0056f2bc;
      iVar5 = *(int *)(*(int *)(param_1 + 0x2c84) + 4);
      uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << (uVar21 & 7)) >> 0x1a;
      local_40 = &DAT_0056f2e0;
      uVar2 = *(undefined2 *)(iVar5 + uVar7 * 4);
      local_38 = "ed frame missing.\n";
      uVar21 = (int)*(short *)(iVar5 + uVar7 * 4 + 2) + uVar21;
      uVar7 = *(uint *)(param_1 + 0x1714);
      if (uVar21 <= *(uint *)(param_1 + 0x1714)) {
        uVar7 = uVar21;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      *(char *)(param_1 + 0x2c89) = (char)uVar2;
      local_34 = iVar27;
      do {
        if (((int)(uint)*(byte *)(param_1 + 0x2c89) >> (3 - uVar22 & 0xff) & 1U) == 0) {
          uVar7 = 0;
          uVar21 = 0;
          uVar13 = 0;
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x2d04);
          uVar21 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
          if (uVar7 == 0) {
            iVar27 = 0x47;
          }
          else {
            iVar27 = 0x7d;
          }
          if (uVar21 < 3) {
            iVar5 = (&DAT_0056f304)[uVar21];
            local_54 = (undefined *)(&DAT_0056f310)[uVar21];
          }
          else {
            local_54 = (undefined *)0x0;
            iVar5 = 0;
          }
          uVar21 = *(uint *)(param_1 + 0x170c);
          iVar29 = *(int *)(param_1 + 0x1704);
          uVar23 = *(uint *)(param_1 + 0x1714);
          uVar13 = *(uint *)(iVar29 + (uVar21 >> 3));
          iVar16 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
          uVar13 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                    uVar13 >> 0x18) << (uVar21 & 7)) >> 0x17;
          iVar12 = (int)*(short *)(iVar16 + uVar13 * 4);
          iVar8 = (int)*(short *)(iVar16 + uVar13 * 4 + 2);
          iVar15 = iVar8;
          if (iVar8 < 0) {
            uVar21 = uVar21 + 9;
            local_3c = iVar8 + 0x20;
            if (uVar23 <= uVar21) {
              uVar21 = uVar23;
            }
            uVar13 = *(uint *)(iVar29 + (uVar21 >> 3));
            iVar15 = iVar12 + (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                                 (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar21 & 7)) >>
                              (local_3c & 0xff));
            iVar12 = (int)*(short *)(iVar16 + iVar15 * 4);
            iVar15 = (int)*(short *)(iVar16 + iVar15 * 4 + 2);
            if (-1 < iVar15) goto LAB_003529d0;
            uVar13 = uVar21 - iVar8;
            if (uVar23 <= uVar21 - iVar8) {
              uVar13 = uVar23;
            }
            uVar21 = *(uint *)(iVar29 + (uVar13 >> 3));
            iVar15 = iVar12 + (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 |
                                 (uVar21 >> 0x10 & 0xff) << 8 | uVar21 >> 0x18) << (uVar13 & 7)) >>
                              (iVar15 + 0x20U & 0xff));
            iVar12 = (int)*(short *)(iVar16 + iVar15 * 4);
            uVar13 = uVar13 + (int)*(short *)(iVar16 + iVar15 * 4 + 2);
            if (uVar23 <= uVar13) {
              uVar13 = uVar23;
            }
            *(uint *)(param_1 + 0x170c) = uVar13;
          }
          else {
LAB_003529d0:
            uVar13 = uVar21 + iVar15;
            if (uVar23 <= uVar21 + iVar15) {
              uVar13 = uVar23;
            }
            *(uint *)(param_1 + 0x170c) = uVar13;
          }
          if (iVar27 == iVar12) {
            uVar21 = *(uint *)(iVar29 + (uVar13 >> 3));
            uVar25 = *(int *)(param_1 + 0x1e70) + uVar13;
            if (uVar23 <= uVar25) {
              uVar25 = uVar23;
            }
            *(uint *)(param_1 + 0x170c) = uVar25;
            uVar6 = uVar25 + *(int *)(param_1 + 0x1e74);
            uVar30 = *(uint *)(iVar29 + (uVar25 >> 3));
            uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                      | uVar21 >> 0x18) << (uVar13 & 7)) >>
                     (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
            if (uVar23 <= uVar6) {
              uVar6 = uVar23;
            }
            *(uint *)(param_1 + 0x170c) = uVar6;
            uVar13 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8
                      | uVar30 >> 0x18) << (uVar25 & 7)) >>
                     (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
            if (uVar7 != 0) {
              uVar7 = uVar13 & 1;
              uVar13 = (int)(uVar13 + uVar7) >> 1;
            }
          }
          else {
            if (iVar27 < iVar12) goto LAB_003536e6;
            if (iVar5 == 0) {
              pcVar17 = "";
            }
            else {
              pcVar17 = local_38 + -0x68;
            }
            iVar27 = (iVar12 + 1) % 9;
            uVar21 = 0;
            if (iVar27 != 0) {
              uVar21 = iVar5 + iVar27 + uVar13;
              uVar25 = *(uint *)(iVar29 + (uVar13 >> 3));
              if (uVar23 <= uVar21) {
                uVar21 = uVar23;
              }
              *(uint *)(param_1 + 0x170c) = uVar21;
              uVar21 = ((uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 |
                         (uVar25 >> 0x10 & 0xff) << 8 | uVar25 >> 0x18) << (uVar13 & 7)) >>
                       (0x20U - (iVar5 + iVar27) & 0xff);
              uVar21 = (uVar21 & 1) +
                       (*(int *)(pcVar17 + iVar27 * 4) + ((int)uVar21 >> 1) ^
                       (int)(uVar21 << 0x1f) >> 0x1f);
            }
            uVar25 = (iVar12 + 1) / 9;
            ppuVar3 = &local_40;
            if (local_54 != (undefined *)0x0) {
              ppuVar3 = &local_44;
            }
            puVar18 = *ppuVar3;
            if ((int)uVar7 < (int)uVar25) {
              uVar6 = *(uint *)(param_1 + 0x170c);
              uVar30 = *(uint *)(iVar29 + (uVar6 >> 3));
              iVar27 = (int)(((int)local_54 << (uVar7 & 0xff)) + uVar25) >> (uVar7 & 0xff);
              uVar13 = uVar6 + iVar27;
              if (uVar23 <= uVar13) {
                uVar13 = uVar23;
              }
              uVar23 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar6 & 7)) >>
                       (0x20U - iVar27 & 0xff);
              *(uint *)(param_1 + 0x170c) = uVar13;
              uVar13 = (*(int *)(puVar18 + ((int)uVar25 >> (uVar7 & 0xff)) * 4) + ((int)uVar23 >> 1)
                       ^ (int)(uVar23 << 0x1f) >> 0x1f) + (uVar23 & 1);
            }
            else {
              uVar13 = 0;
            }
            if (uVar7 != 0) {
              uVar7 = uVar25 & 1;
            }
          }
        }
        FUN_0035f418(param_1,uVar22,uVar21,uVar13,0,*(undefined4 *)(param_1 + 0x1e78),
                     *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),uVar7,0);
        FUN_0035ca10(param_1,uVar22,0,0);
        while (uVar22 = uVar22 + 1, 3 < uVar22) {
          if (uVar22 == 4) {
            FUN_0035d310(param_1,0);
          }
          else if (uVar22 == 5) {
            local_64 = local_64 & 1;
            iVar27 = local_34;
            goto LAB_00352a8c;
          }
        }
      } while( true );
    }
    if ((local_64 & 1) == 0) {
      uVar7 = 0;
      uVar21 = 0;
      uVar22 = 0;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x2d04);
      uVar21 = (uint)(byte)(*(char *)(param_1 + 0x2c68) - 1);
      if (uVar7 == 0) {
        iVar5 = 0x47;
      }
      else {
        iVar5 = 0x7d;
      }
      if (uVar21 < 3) {
        iVar15 = (&DAT_0056f304)[uVar21];
        iVar12 = (&DAT_0056f310)[uVar21];
      }
      else {
        iVar15 = 0;
        iVar12 = iVar15;
      }
      uVar21 = *(uint *)(param_1 + 0x170c);
      iVar24 = *(int *)(param_1 + 0x1704);
      uVar13 = *(uint *)(param_1 + 0x1714);
      uVar22 = *(uint *)(iVar24 + (uVar21 >> 3));
      iVar19 = *(int *)(*(int *)(param_1 + 0x2c7c) + 4);
      uVar22 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                uVar22 >> 0x18) << (uVar21 & 7)) >> 0x17;
      iVar29 = (int)*(short *)(iVar19 + uVar22 * 4);
      iVar16 = (int)*(short *)(iVar19 + uVar22 * 4 + 2);
      iVar8 = iVar16;
      if (iVar16 < 0) {
        uVar21 = uVar21 + 9;
        if (uVar13 <= uVar21) {
          uVar21 = uVar13;
        }
        uVar22 = *(uint *)(iVar24 + (uVar21 >> 3));
        iVar8 = iVar29 + (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                            (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar21 & 7)) >>
                         (iVar16 + 0x20U & 0xff));
        iVar29 = (int)*(short *)(iVar19 + iVar8 * 4);
        iVar8 = (int)*(short *)(iVar19 + iVar8 * 4 + 2);
        if (iVar8 < 0) {
          uVar21 = uVar21 - iVar16;
          if (uVar13 <= uVar21) {
            uVar21 = uVar13;
          }
          uVar22 = *(uint *)(iVar24 + (uVar21 >> 3));
          iVar8 = iVar29 + (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                              (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar21 & 7)) >>
                           (iVar8 + 0x20U & 0xff));
          iVar29 = (int)*(short *)(iVar19 + iVar8 * 4);
          iVar8 = (int)*(short *)(iVar19 + iVar8 * 4 + 2);
        }
      }
      uVar22 = uVar21 + iVar8;
      if (uVar13 <= uVar21 + iVar8) {
        uVar22 = uVar13;
      }
      *(uint *)(param_1 + 0x170c) = uVar22;
      if (iVar5 == iVar29) {
        uVar21 = *(uint *)(iVar24 + (uVar22 >> 3));
        uVar23 = *(int *)(param_1 + 0x1e70) + uVar22;
        if (uVar13 <= uVar23) {
          uVar23 = uVar13;
        }
        *(uint *)(param_1 + 0x170c) = uVar23;
        uVar25 = uVar23 + *(int *)(param_1 + 0x1e74);
        uVar6 = *(uint *)(iVar24 + (uVar23 >> 3));
        uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                  uVar21 >> 0x18) << (uVar22 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e70) & 0xff);
        if (uVar13 <= uVar25) {
          uVar25 = uVar13;
        }
        *(uint *)(param_1 + 0x170c) = uVar25;
        uVar22 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18) << (uVar23 & 7)) >> (0x20U - *(int *)(param_1 + 0x1e74) & 0xff);
        if (uVar7 != 0) {
          uVar7 = uVar22 & 1;
          uVar22 = (int)(uVar22 + uVar7) >> 1;
        }
      }
      else {
        if (iVar5 <= iVar29) {
LAB_003536e6:
          av_log(0,0,"Assertion %s failed at %s:%d\n","index < esc","libavcodec/vc1_block.c",0x117);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (iVar15 == 0) {
          local_54 = &DAT_0056f2e0;
        }
        else {
          local_54 = &DAT_0056f2bc;
        }
        iVar5 = (iVar29 + 1) % 9;
        uVar21 = 0;
        if (iVar5 != 0) {
          uVar21 = iVar15 + iVar5 + uVar22;
          uVar23 = *(uint *)(iVar24 + (uVar22 >> 3));
          if (uVar13 <= uVar21) {
            uVar21 = uVar13;
          }
          *(uint *)(param_1 + 0x170c) = uVar21;
          uVar21 = ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                    uVar23 >> 0x18) << (uVar22 & 7)) >> (0x20U - (iVar15 + iVar5) & 0xff);
          uVar21 = (*(int *)(local_54 + iVar5 * 4) + ((int)uVar21 >> 1) ^
                   (int)(uVar21 << 0x1f) >> 0x1f) + (uVar21 & 1);
        }
        if (iVar12 == 0) {
          puVar18 = &DAT_0056f2e0;
        }
        else {
          puVar18 = &DAT_0056f2bc;
        }
        uVar23 = (iVar29 + 1) / 9;
        if ((int)uVar7 < (int)uVar23) {
          uVar25 = *(uint *)(param_1 + 0x170c);
          iVar5 = (int)((iVar12 << (uVar7 & 0xff)) + uVar23) >> (uVar7 & 0xff);
          uVar22 = uVar25 + iVar5;
          uVar6 = *(uint *)(iVar24 + (uVar25 >> 3));
          if (uVar13 <= uVar22) {
            uVar22 = uVar13;
          }
          *(uint *)(param_1 + 0x170c) = uVar22;
          uVar22 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) << (uVar25 & 7)) >> (0x20U - iVar5 & 0xff);
          uVar22 = (*(int *)(puVar18 + ((int)uVar23 >> (uVar7 & 0xff)) * 4) + ((int)uVar22 >> 1) ^
                   (int)(uVar22 << 0x1f) >> 0x1f) + (uVar22 & 1);
        }
        else {
          uVar22 = 0;
        }
        if (uVar7 != 0) {
          uVar7 = uVar23 & 1;
        }
      }
    }
    FUN_0035f418(param_1,0,uVar21,uVar22,1,*(undefined4 *)(param_1 + 0x1e78),
                 *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),uVar7,0);
    FUN_0035c164(param_1,0);
    local_64 = (uint)((local_64 & 2) == 0);
LAB_00352a8c:
    if (local_64 == 0) {
      *(byte *)(*(int *)(param_1 + 0x654) + iVar11) = bVar4;
      iVar5 = 0;
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x170c);
      iVar8 = *(int *)(param_1 + 0x1704);
      uVar21 = *(uint *)(param_1 + 0x1714);
      uVar22 = *(uint *)(iVar8 + (uVar7 >> 3));
      iVar12 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
      uVar22 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                uVar22 >> 0x18) << (uVar7 & 7)) >> 0x17;
      iVar5 = (int)*(short *)(iVar12 + uVar22 * 4);
      iVar15 = (int)*(short *)(iVar12 + uVar22 * 4 + 2);
      if (iVar15 < 0) {
        uVar7 = uVar7 + 9;
        if (uVar21 <= uVar7) {
          uVar7 = uVar21;
        }
        uVar22 = *(uint *)(iVar8 + (uVar7 >> 3));
        iVar15 = iVar5 + (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                            (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar7 & 7)) >>
                         (iVar15 + 0x20U & 0xff));
        iVar5 = (int)*(short *)(iVar12 + iVar15 * 4);
        iVar15 = (int)*(short *)(iVar12 + iVar15 * 4 + 2);
      }
      uVar22 = iVar15 + uVar7;
      if (uVar21 <= iVar15 + uVar7) {
        uVar22 = uVar21;
      }
      iVar5 = iVar5 + 1;
      *(uint *)(param_1 + 0x170c) = uVar22;
      if (iVar5 == 0) {
        *(byte *)(*(int *)(param_1 + 0x654) + iVar11) = bVar4;
      }
      else {
        if (*(char *)(param_1 + 0x1f94) != '\0') {
          cVar1 = *(char *)(param_1 + 0x1f95);
          if (cVar1 == '\x03') {
            if (*(char *)(param_1 + 0x1f97) == '\0') {
              uVar13 = *(uint *)(iVar8 + (uVar22 >> 3));
              uVar7 = uVar22 + 3;
              if (uVar21 <= uVar22 + 3) {
                uVar7 = uVar21;
              }
              *(uint *)(param_1 + 0x170c) = uVar7;
              local_68 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
                           (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) << (uVar22 & 7)) >> 0x1d;
              if (local_68 == 7) {
                uVar22 = *(uint *)(iVar8 + (uVar7 >> 3));
                if (uVar7 + 5 <= uVar21) {
                  uVar21 = uVar7 + 5;
                }
                *(uint *)(param_1 + 0x170c) = uVar21;
                local_68 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                             (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << (uVar7 & 7)) >> 0x1b;
              }
              else {
                local_68 = *pbVar10 + local_68;
              }
            }
            else {
              uVar7 = uVar22 & 7;
              bVar4 = *(byte *)(iVar8 + (uVar22 >> 3));
              if ((int)uVar22 < (int)uVar21) {
                uVar22 = uVar22 + 1;
              }
              *(uint *)(param_1 + 0x170c) = uVar22;
              if ((int)(((uint)bVar4 << uVar7) << 0x18) < 0) goto LAB_00353050;
              local_68 = (uint)*pbVar10;
            }
          }
          else {
            if (cVar1 == '\x02') {
              uVar7 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00352fec:
              if (((int)(uVar7 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
                local_68 = (uint)*(byte *)(param_1 + 0x1e81);
              }
              uVar22 = uVar7 & 8;
              uVar21 = uVar7 & 4;
              if (((uVar7 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_0035301c:
                local_68 = (uint)*(byte *)(param_1 + 0x1e81);
              }
              if ((uVar21 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_003535a2:
                local_68 = (uint)*(byte *)(param_1 + 0x1e81);
              }
              if (uVar22 == 0) goto LAB_00353506;
            }
            else {
              if (cVar1 == '\x01') {
                uVar7 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
                goto LAB_00352fec;
              }
              if (cVar1 != '\0') goto LAB_00353506;
              if (*(int *)(param_1 + 0x10ac) == 0) {
                local_68 = (uint)*(byte *)(param_1 + 0x1e81);
              }
              if (*(int *)(param_1 + 0x16e0) != 0) {
                uVar22 = 8;
                uVar21 = 4;
                goto LAB_0035301c;
              }
              if (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1) {
                uVar22 = 8;
                goto LAB_003535a2;
              }
            }
            if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00353050:
              local_68 = (uint)*(byte *)(param_1 + 0x1e81);
            }
          }
LAB_00353506:
          if (local_68 == 0 || 0x1f < local_68) {
            av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",local_68);
            bVar4 = 1;
            local_68 = local_64;
          }
          else {
            bVar4 = (byte)local_68;
          }
        }
        *(byte *)(*(int *)(param_1 + 0x654) + iVar11) = bVar4;
        if (*(char *)(param_1 + 0x1fa4) == '\0') {
          uVar7 = *(uint *)(param_1 + 0x170c);
          uVar21 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
          uVar22 = *(uint *)(param_1 + 0x1714);
          iVar12 = (&DAT_00b19d98)[*(int *)(param_1 + 0x1fe8) * 4];
          uVar21 = ((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                    uVar21 >> 0x18) << (uVar7 & 7)) >> 0x17;
          iVar27 = (int)*(short *)(iVar12 + uVar21 * 4);
          iVar11 = (int)*(short *)(iVar12 + uVar21 * 4 + 2);
          if (iVar11 < 0) {
            uVar7 = uVar7 + 9;
            if (uVar22 <= uVar7) {
              uVar7 = uVar22;
            }
            uVar21 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
            iVar11 = (((uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8
                       | uVar21 >> 0x18) << (uVar7 & 7)) >> (iVar11 + 0x20U & 0xff)) + iVar27;
            iVar27 = (int)*(short *)(iVar12 + iVar11 * 4);
            iVar11 = (int)*(short *)(iVar12 + iVar11 * 4 + 2);
          }
          uVar21 = iVar11 + uVar7;
          if (uVar22 <= iVar11 + uVar7) {
            uVar21 = uVar22;
          }
          *(uint *)(param_1 + 0x170c) = uVar21;
        }
      }
    }
    iVar11 = 0;
    uVar7 = 0;
    uVar9 = 1;
    piVar20 = (int *)(param_1 + 0x10c0);
    do {
      iVar11 = iVar11 + ((int)uVar7 >> 2);
      uVar21 = iVar5 >> (5 - uVar7 & 0xff) & 1;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + *piVar20 * 2) = 0;
      if ((uVar7 & 4) == 0) {
        if (uVar21 != 0) {
          iVar8 = *(int *)(param_1 + 0x2e0);
          iVar15 = *(int *)(param_1 + 0x17e4) + uVar7 * 0x80;
          iVar12 = *(int *)(param_1 + (iVar11 + 0x43c) * 4) +
                   (uVar7 & 1) * 8 + iVar8 * (uVar7 & 2) * 4;
          uVar21 = 0;
          goto LAB_00352aee;
        }
      }
      else if (uVar21 != 0) {
        iVar12 = *(int *)(param_1 + (iVar11 + 0x43c) * 4);
        iVar15 = *(int *)(param_1 + 0x17e4) + uVar7 * 0x80;
        iVar8 = *(int *)(param_1 + 0x2e4);
        uVar21 = (*(uint *)(param_1 + 0x28c) & 0x3fff) >> 0xd;
LAB_00352aee:
        FUN_0034cbd8(param_1,iVar15,uVar7,local_68,iVar27,uVar9,iVar12,iVar8,uVar21,local_2c);
        uVar9 = 0;
        bVar31 = iVar27 == 7;
        if (iVar27 < 8) {
          bVar31 = *(char *)(param_1 + 0x1fa4) == '\0';
        }
        if (bVar31) {
          iVar27 = -1;
        }
      }
      uVar7 = uVar7 + 1;
      piVar20 = piVar20 + 1;
    } while (uVar7 != 6);
    goto LAB_00352ce2;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x2d98) + iVar5) = 0x3f;
  iVar27 = *(int *)(param_1 + 0x664);
  iVar5 = *(int *)(param_1 + 0x2d20);
  iVar12 = *(int *)(param_1 + 0x10c0) + *(int *)(param_1 + 0x2d1c);
  iVar15 = *(int *)(param_1 + 0x66c);
  *(undefined4 *)(param_1 + 0x10b8) = 1;
  *(undefined2 *)(iVar27 + iVar12 * 4) = 0;
  *(undefined2 *)(iVar27 + iVar12 * 4 + 2) = 0;
  *(undefined4 *)(iVar15 + (iVar5 + iVar11) * 4) = 1;
  if (*(char *)(param_1 + 0x1f94) != '\0') {
    cVar1 = *(char *)(param_1 + 0x1f95);
    if (cVar1 == '\x03') {
      if (*(char *)(param_1 + 0x1f97) == '\0') {
        uVar22 = *(uint *)(param_1 + 0x170c);
        uVar7 = *(uint *)(param_1 + 0x1714);
        uVar13 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar22 >> 3));
        uVar21 = uVar22 + 3;
        if (uVar7 <= uVar22 + 3) {
          uVar21 = uVar7;
        }
        *(uint *)(param_1 + 0x170c) = uVar21;
        local_68 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                    uVar13 >> 0x18) << (uVar22 & 7)) >> 0x1d;
        if (local_68 == 7) {
          uVar22 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar21 >> 3));
          if (uVar21 + 5 <= uVar7) {
            uVar7 = uVar21 + 5;
          }
          *(uint *)(param_1 + 0x170c) = uVar7;
          local_68 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8
                      | uVar22 >> 0x18) << (uVar21 & 7)) >> 0x1b;
        }
        else {
          local_68 = *pbVar10 + local_68;
        }
      }
      else {
        uVar21 = *(uint *)(param_1 + 0x170c);
        uVar7 = uVar21 & 7;
        bVar4 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar21 >> 3));
        if ((int)uVar21 < *(int *)(param_1 + 0x1714)) {
          uVar21 = uVar21 + 1;
        }
        *(uint *)(param_1 + 0x170c) = uVar21;
        if ((int)(((uint)bVar4 << uVar7) << 0x18) < 0) goto LAB_0035343c;
        local_68 = (uint)*pbVar10;
      }
    }
    else {
      if (cVar1 == '\x02') {
        uVar7 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_003530ba:
        if (((int)(uVar7 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
          local_68 = (uint)*(byte *)(param_1 + 0x1e81);
        }
        uVar22 = uVar7 & 8;
        uVar21 = uVar7 & 4;
        if (((uVar7 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_00353366:
          local_68 = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if ((uVar21 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_003534cc:
          local_68 = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if (uVar22 == 0) goto LAB_0035310c;
      }
      else {
        if (cVar1 == '\x01') {
          uVar7 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
          goto LAB_003530ba;
        }
        if (cVar1 != '\0') goto LAB_0035310c;
        if (*(int *)(param_1 + 0x10ac) == 0) {
          local_68 = (uint)*(byte *)(param_1 + 0x1e81);
        }
        if (*(int *)(param_1 + 0x16e0) != 0) {
          uVar22 = 8;
          uVar21 = 4;
          goto LAB_00353366;
        }
        if (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1) {
          uVar22 = 8;
          goto LAB_003534cc;
        }
      }
      if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_0035343c:
        local_68 = (uint)*(byte *)(param_1 + 0x1e81);
      }
    }
LAB_0035310c:
    if (local_68 == 0 || 0x1f < local_68) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",local_68);
      bVar4 = 1;
      local_68 = 1;
    }
    else {
      bVar4 = (byte)local_68;
    }
  }
  *(byte *)(*(int *)(param_1 + 0x654) + iVar11) = bVar4;
  uVar21 = *(uint *)(param_1 + 0x170c);
  *(uint *)(param_1 + 4) = (uint)*(byte *)(*(int *)(param_1 + 0x740) + local_68);
  uVar7 = uVar21 & 7;
  *(uint *)(param_1 + 8) = (uint)*(byte *)(*(int *)(param_1 + 0x744) + local_68);
  bVar4 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar21 >> 3));
  if ((int)uVar21 < *(int *)(param_1 + 0x1714)) {
    uVar21 = uVar21 + 1;
  }
  *(uint *)(param_1 + 0x170c) = uVar21;
  uVar7 = ((uint)bVar4 << uVar7 & 0xff) >> 7;
  *(char *)(*(int *)(param_1 + 0x2c44) + iVar11) = (char)uVar7;
  *(uint *)(param_1 + 0xc) = uVar7;
  local_5c = local_64 & 1;
  if (local_5c != 0) {
    uVar7 = *(uint *)(param_1 + 0x170c);
    uVar21 = *(uint *)(param_1 + 0x1714);
    uVar22 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
    iVar5 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
    uVar22 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
              uVar22 >> 0x18) << (uVar7 & 7)) >> 0x17;
    iVar11 = (int)*(short *)(iVar5 + uVar22 * 4);
    iVar27 = (int)*(short *)(iVar5 + uVar22 * 4 + 2);
    if (iVar27 < 0) {
      uVar7 = uVar7 + 9;
      if (uVar21 <= uVar7) {
        uVar7 = uVar21;
      }
      uVar22 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
      iVar27 = (((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                 uVar22 >> 0x18) << (uVar7 & 7)) >> (iVar27 + 0x20U & 0xff)) + iVar11;
      iVar11 = (int)*(short *)(iVar5 + iVar27 * 4);
      iVar27 = (int)*(short *)(iVar5 + iVar27 * 4 + 2);
    }
    local_5c = iVar11 + 1;
    uVar22 = iVar27 + uVar7;
    if (uVar21 <= iVar27 + uVar7) {
      uVar22 = uVar21;
    }
    *(uint *)(param_1 + 0x170c) = uVar22;
  }
  iVar27 = 0;
  piVar28 = (int *)(param_1 + 0x1fc8);
  piVar26 = (int *)(param_1 + 0x17e4);
  uVar7 = 0;
  piVar20 = (int *)(param_1 + 0x10c0);
  do {
    iVar27 = iVar27 + ((int)uVar7 >> 2);
    *(uint *)(param_1 + 0x1fc0) = 0;
    *(uint *)(param_1 + 0x1fbc) = 0;
    uVar21 = (int)local_5c >> (5 - uVar7 & 0xff) & 1;
    *(undefined1 *)(*piVar28 + *piVar20) = 1;
    iVar5 = *piVar20;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + iVar5 * 2) = 0;
    if ((uVar7 - 2 < 2) || (*(int *)(param_1 + 0x16e0) == 0)) {
      *(uint *)(param_1 + 0x1fbc) = (uint)*(byte *)(*piVar28 + (iVar5 - piVar20[6]));
    }
    if (((uVar7 & 0xfffffffd) == 1) || (*(int *)(param_1 + 0x10ac) != 0)) {
      *(uint *)(param_1 + 0x1fc0) = (uint)*(byte *)(iVar5 + *piVar28 + -1);
    }
    iVar5 = uVar7 * 0x80;
    if ((int)(uVar7 << 0x1d) < 0) {
      FUN_0034d300(param_1,*piVar26 + iVar5,uVar7,uVar21,local_68,*(undefined4 *)(param_1 + 0x1fb4))
      ;
      if (-1 < *(int *)(param_1 + 0x28c) << 0x12) {
        (**(code **)(param_1 + 0x1c64))(*piVar26 + iVar5);
        iVar11 = *piVar26;
        iVar15 = *(int *)(param_1 + 0x2e4);
        pcVar14 = *(code **)(param_1 + 0x8f4);
        iVar12 = *(int *)(param_1 + (iVar27 + 0x43c) * 4);
        goto LAB_00352e5e;
      }
    }
    else {
      FUN_0034d300(param_1,*piVar26 + iVar5,uVar7,uVar21,local_68,*(undefined4 *)(param_1 + 0x1fb0))
      ;
      if (((int)uVar7 < 4) || (-1 < *(int *)(param_1 + 0x28c) << 0x12)) {
        (**(code **)(param_1 + 0x1c64))(*piVar26 + iVar5);
        iVar15 = *(int *)(param_1 + 0x2e0);
        iVar11 = *piVar26;
        pcVar14 = *(code **)(param_1 + 0x8f4);
        iVar12 = (uVar7 & 1) * 8 + iVar15 * (uVar7 & 2) * 4 +
                 *(int *)(param_1 + (iVar27 + 0x43c) * 4);
LAB_00352e5e:
        (*pcVar14)(iVar11 + iVar5,iVar12,iVar15);
      }
    }
    uVar7 = uVar7 + 1;
    piVar20 = piVar20 + 1;
  } while (uVar7 != 6);
LAB_00352ce2:
  if (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1) {
    memmove(*(void **)(param_1 + 0x2d94),*(void **)(param_1 + 0x2d98),*(size_t *)(param_1 + 0x2cc));
    return 0;
  }
  return 0;
}
