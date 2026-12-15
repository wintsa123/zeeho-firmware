// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0035f418、FUN_0035ca10、FUN_0035d310、av_log、FUN_0034d300，使用字符串 "Overriding invalid mquant %d "，并访问全局量 LAB_00356a30，根据条件分支处理。
// 名称：FUN_00356608
// 地址：0x356608
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00356608(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  short *psVar16;
  undefined4 uVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  uint *puVar21;
  uint *puVar22;
  int *piVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  bool bVar27;
  int *local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  uint local_9c;
  int local_94;
  int *local_7c;
  uint local_6c;
  undefined4 local_5c;
  uint local_58 [4];
  int local_48;
  int local_44;
  uint local_40 [7];

  pbVar11 = (byte *)(param_1 + 0x1e80);
  bVar5 = *pbVar11;
  local_b0 = (uint)bVar5;
  local_a4 = *(int *)(param_1 + 0x1fa0);
  iVar6 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) + *(int *)(param_1 + 0x10ac);
  local_5c = 0;
  if (*(int *)(param_1 + 0x1ff8) == 0) {
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x1fec) + iVar6);
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x170c);
    uVar7 = uVar9 & 7;
    uVar3 = uVar9 >> 3;
    if ((int)uVar9 < *(int *)(param_1 + 0x1714)) {
      uVar9 = uVar9 + 1;
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar3);
    *(uint *)(param_1 + 0x170c) = uVar9;
    uVar3 = ((uint)bVar1 << uVar7 & 0xff) >> 7;
  }
  if (*(int *)(param_1 + 0x2004) == 0) {
    uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x768) + iVar6);
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x170c);
    uVar7 = uVar9 & 7;
    uVar12 = uVar9 >> 3;
    if ((int)uVar9 < *(int *)(param_1 + 0x1714)) {
      uVar9 = uVar9 + 1;
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + uVar12);
    *(uint *)(param_1 + 0x170c) = uVar9;
    uVar7 = ((uint)bVar1 << uVar7 & 0xff) >> 7;
  }
  if (uVar3 != 0) {
    if (uVar7 != 0) {
      *(undefined4 *)(param_1 + 0x10b8) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x654) + iVar6) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c0)) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c0) * 2) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c4)) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c4) * 2) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8)) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c8) * 2) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc)) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10cc) * 2) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d0)) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10d0) * 2) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d4)) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10d4) * 2) = 0;
      iVar4 = 0;
      do {
        FUN_0035f418(param_1,iVar4,0,0,0,*(undefined4 *)(param_1 + 0x1e78),
                     *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),0,0);
        iVar13 = iVar4 + 1;
        FUN_0035ca10(param_1,iVar4,0);
        iVar4 = iVar13;
      } while (iVar13 != 4);
      FUN_0035d310(param_1,0);
      local_a8._0_1_ = 0;
      local_b4 = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x654) + iVar6) = 0;
      goto LAB_00356a30;
    }
    uVar3 = *(uint *)(param_1 + 0x170c);
    uVar7 = *(uint *)(param_1 + 0x1714);
    iVar4 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
    uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
    uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18) << (uVar3 & 7)) >> 0x17;
    local_94 = (int)*(short *)(iVar4 + uVar9 * 4);
    iVar13 = (int)*(short *)(iVar4 + uVar9 * 4 + 2);
    if (iVar13 < 0) {
      uVar3 = uVar3 + 9;
      if (uVar7 <= uVar3) {
        uVar3 = uVar7;
      }
      uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
      iVar13 = local_94 +
               (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar3 & 7)) >> (iVar13 + 0x20U & 0xff));
      local_94 = (int)*(short *)(iVar4 + iVar13 * 4);
      iVar13 = (int)*(short *)(iVar4 + iVar13 * 4 + 2);
    }
    piVar25 = (int *)(param_1 + 0x1fc8);
    puVar21 = (uint *)(param_1 + 0x10b8);
    piVar23 = (int *)(param_1 + 0x10c0);
    uVar9 = iVar13 + uVar3;
    if (uVar7 <= iVar13 + uVar3) {
      uVar9 = uVar7;
    }
    iVar4 = 0;
    local_a8 = 0;
    local_ac = 0;
    *(uint *)(param_1 + 0x170c) = uVar9;
    puVar15 = local_40;
    puVar22 = local_58;
    local_b8 = piVar23;
    do {
      local_9c = local_94 >> (5U - iVar4 & 0xff) & 1;
      *(undefined2 *)(*(int *)(param_1 + 0x734) + *local_b8 * 2) = 0;
      *puVar21 = 0;
      if (iVar4 < 4) {
        if (local_9c == 0) {
          local_6c = 0;
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x170c);
          iVar18 = *(int *)(param_1 + 0x1704);
          uVar9 = *(uint *)(param_1 + 0x1714);
          uVar7 = *(uint *)(iVar18 + (uVar3 >> 3));
          uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18) << (uVar3 & 7)) >> 0x17;
          iVar26 = (&DAT_00b19ec8)[*(int *)(param_1 + 0x16c8) * 4];
          iVar20 = (int)*(short *)(iVar26 + uVar7 * 4);
          iVar13 = (int)*(short *)(iVar26 + uVar7 * 4 + 2);
          if (iVar13 < 0) {
            uVar3 = uVar3 + 9;
            if (uVar9 <= uVar3) {
              uVar3 = uVar9;
            }
            uVar7 = *(uint *)(iVar18 + (uVar3 >> 3));
            iVar13 = iVar20 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 |
                                 (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18) << (uVar3 & 7)) >>
                              (iVar13 + 0x20U & 0xff));
            iVar20 = (int)*(short *)(iVar26 + iVar13 * 4);
            iVar13 = (int)*(short *)(iVar26 + iVar13 * 4 + 2);
          }
          iVar26 = iVar20 + 1;
          uVar7 = uVar3 + iVar13;
          if (uVar9 <= uVar3 + iVar13) {
            uVar7 = uVar9;
          }
          iVar13 = iVar26;
          if (0x24 < iVar26) {
            iVar13 = iVar20 + -0x24;
          }
          *(uint *)(param_1 + 0x170c) = uVar7;
          if (iVar26 < 0x25) {
            local_9c = 0;
          }
          local_6c = 0;
          uVar3 = 0;
          if (iVar13 != 0) {
            if (iVar13 == 0x23) {
              uVar12 = *(uint *)(iVar18 + (uVar7 >> 3));
              iVar13 = *(int *)(param_1 + 0x1e70) + -1 + *(int *)(param_1 + 0x164c);
              uVar3 = iVar13 + uVar7;
              if (uVar9 <= uVar3) {
                uVar3 = uVar9;
              }
              *(uint *)(param_1 + 0x170c) = uVar3;
              uVar8 = *(uint *)(iVar18 + (uVar3 >> 3));
              iVar18 = *(int *)(param_1 + 0x1e74) + -1 + *(int *)(param_1 + 0x164c);
              uVar14 = uVar3 + iVar18;
              local_6c = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >>
                         (0x20U - iVar13 & 0xff);
              if (uVar9 <= uVar14) {
                uVar14 = uVar9;
              }
              *(uint *)(param_1 + 0x170c) = uVar14;
              uVar3 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18) << (uVar3 & 7)) >> (0x20U - iVar18 & 0xff);
            }
            else if (iVar13 == 0x24) {
              uVar3 = 0;
              local_6c = 0;
              *puVar21 = 1;
            }
            else {
              uVar3 = (uint)(*(int *)(param_1 + 0x164c) == 0);
              if (iVar13 % 6 == 5) {
                uVar12 = uVar3;
              }
              else {
                uVar12 = 0;
              }
              iVar26 = (iVar13 % 6) * 4;
              iVar20 = *(int *)(&DAT_0056f28c + iVar26) - uVar12;
              if (iVar20 < 1) {
                uVar14 = 0;
                local_6c = 0;
                iVar20 = 0;
              }
              else {
                uVar8 = uVar7 & 7;
                uVar12 = uVar7 + iVar20;
                uVar14 = *(uint *)(iVar18 + (uVar7 >> 3));
                uVar7 = uVar12;
                if (uVar9 <= uVar12) {
                  uVar7 = uVar9;
                }
                *(uint *)(param_1 + 0x170c) = uVar7;
                uVar12 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                           (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << uVar8) >>
                         (0x20U - iVar20 & 0xff);
                local_6c = uVar12 & 1;
                uVar14 = (int)(uVar12 << 0x1f) >> 0x1f;
                iVar20 = (int)uVar12 >> 1;
              }
              if (iVar13 / 6 != 5) {
                uVar3 = 0;
              }
              iVar24 = (iVar13 / 6) * 4;
              iVar13 = *(int *)(&DAT_0056f28c + iVar24) - uVar3;
              local_6c = local_6c + (*(int *)(&DAT_0056f2a4 + iVar26) + iVar20 ^ uVar14);
              if (iVar13 < 1) {
                uVar7 = 0;
                iVar13 = 0;
                uVar3 = 0;
              }
              else {
                uVar12 = *(uint *)(iVar18 + (uVar7 >> 3));
                uVar3 = uVar7 + iVar13;
                if (uVar9 <= uVar7 + iVar13) {
                  uVar3 = uVar9;
                }
                *(uint *)(param_1 + 0x170c) = uVar3;
                uVar9 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                          (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >>
                        (0x20U - iVar13 & 0xff);
                uVar3 = uVar9 & 1;
                uVar7 = (int)(uVar9 << 0x1f) >> 0x1f;
                iVar13 = (int)uVar9 >> 1;
              }
              uVar3 = (iVar13 + *(int *)(&DAT_0056f2a4 + iVar24) ^ uVar7) + uVar3;
            }
          }
        }
        FUN_0035f418(param_1,iVar4,local_6c,uVar3,0,*(undefined4 *)(param_1 + 0x1e78),
                     *(undefined4 *)(param_1 + 0x1e7c),*piVar25,0,0);
        uVar3 = *puVar21;
        if (uVar3 == 0) {
          FUN_0035ca10(param_1,iVar4,0);
          uVar3 = *puVar21;
        }
        *puVar22 = uVar3;
        local_ac = local_ac + uVar3;
        *puVar15 = local_9c;
      }
      else {
        *puVar15 = local_9c;
        uVar3 = (uint)(2 < (int)local_ac);
        *puVar22 = uVar3;
        if (iVar4 == 4) {
          FUN_0035d310(param_1);
        }
      }
      *(char *)(*piVar25 + *local_b8) = (char)uVar3;
      if (local_a8 == 0) {
        if (uVar3 == 0) {
          local_a8 = *puVar15 & 1;
        }
        else {
          local_a8 = 0;
        }
      }
      iVar4 = iVar4 + 1;
      puVar15 = puVar15 + 1;
      puVar22 = puVar22 + 1;
      local_b8 = local_b8 + 1;
    } while (iVar4 != 6);
    if (local_a8 == 0 && local_ac == 0) {
      local_a8._0_1_ = 0;
      local_b4 = 0;
      goto LAB_00356a30;
    }
    if (*(char *)(param_1 + 0x1f94) != '\0') {
      cVar10 = *(char *)(param_1 + 0x1f95);
      if (cVar10 == '\x03') {
        if (*(char *)(param_1 + 0x1f97) == '\0') {
          uVar12 = *(uint *)(param_1 + 0x170c);
          uVar7 = *(uint *)(param_1 + 0x1714);
          uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar12 >> 3));
          uVar3 = uVar12 + 3;
          if (uVar7 <= uVar12 + 3) {
            uVar3 = uVar7;
          }
          *(uint *)(param_1 + 0x170c) = uVar3;
          local_b0 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18) << (uVar12 & 7)) >> 0x1d;
          if (local_b0 == 7) {
            uVar12 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
            uVar9 = uVar3 + 5;
            if (uVar7 <= uVar3 + 5) {
              uVar9 = uVar7;
            }
            *(uint *)(param_1 + 0x170c) = uVar9;
            local_b0 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                         (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar3 & 7)) >> 0x1b;
          }
          else {
            local_b0 = *pbVar11 + local_b0;
          }
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x170c);
          uVar3 = uVar7 & 7;
          bVar5 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
          if ((int)uVar7 < *(int *)(param_1 + 0x1714)) {
            uVar7 = uVar7 + 1;
          }
          *(uint *)(param_1 + 0x170c) = uVar7;
          if ((int)(((uint)bVar5 << uVar3) << 0x18) < 0) goto LAB_00357cf2;
          local_b0 = (uint)*pbVar11;
        }
      }
      else {
        if (cVar10 == '\x02') {
          uVar3 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00356d46:
          if (((int)(uVar3 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          uVar9 = uVar3 & 8;
          uVar7 = uVar3 & 4;
          if (((uVar3 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_00356d7a:
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if ((uVar7 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_00357b38:
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (uVar9 == 0) goto LAB_00356db0;
        }
        else {
          if (cVar10 == '\x01') {
            uVar3 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
            goto LAB_00356d46;
          }
          if (cVar10 != '\0') goto LAB_00356db0;
          if (*(int *)(param_1 + 0x10ac) == 0) {
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (*(int *)(param_1 + 0x16e0) != 0) {
            uVar9 = 8;
            uVar7 = 4;
            goto LAB_00356d7a;
          }
          if (*(int *)(param_1 + 0x2c4) + -1 == *(int *)(param_1 + 0x10ac)) {
            uVar9 = 8;
            goto LAB_00357b38;
          }
        }
        if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00357cf2:
          local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
        }
      }
LAB_00356db0:
      uVar3 = local_b0;
      bVar5 = (byte)local_b0;
      if (local_b0 == 0 || 0x1f < local_b0) {
        local_b0 = 1;
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",uVar3);
        bVar5 = 1;
      }
    }
    *(byte *)(*(int *)(param_1 + 0x654) + iVar6) = bVar5;
    if (((local_58[0] == 0) ||
        (((*(int *)(param_1 + 0x16e0) != 0 ||
          (*(char *)(*(int *)(param_1 + 0x1fc8) + (*piVar23 - *(int *)(param_1 + 0x10d8))) == '\0'))
         && ((*(int *)(param_1 + 0x10ac) == 0 ||
             (*(char *)(*(int *)(param_1 + 0x1fc8) + *piVar23 + -1) == '\0')))))) &&
       ((local_58[1] == 0 ||
        (((*(int *)(param_1 + 0x16e0) != 0 ||
          (*(char *)(*(int *)(param_1 + 0x1fc8) +
                    (*(int *)(param_1 + 0x10c4) - *(int *)(param_1 + 0x10dc))) == '\0')) &&
         (*(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c4) + -1) == '\0')))))) {
      if (local_58[2] != 0) {
        if ((*(char *)(*(int *)(param_1 + 0x1fc8) +
                      (*(int *)(param_1 + 0x10c8) - *(int *)(param_1 + 0x10e0))) != '\0') ||
           ((*(int *)(param_1 + 0x10ac) != 0 &&
            (*(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8) + -1) != '\0'))))
        goto LAB_0035744a;
      }
      if (local_58[3] != 0) {
        if ((*(char *)(*(int *)(param_1 + 0x1fc8) +
                      (*(int *)(param_1 + 0x10cc) - *(int *)(param_1 + 0x10e4))) != '\0') ||
           (*(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc) + -1) != '\0'))
        goto LAB_0035744a;
      }
      if (((local_48 != 0) &&
          (((*(int *)(param_1 + 0x16e0) == 0 &&
            (*(char *)(*(int *)(param_1 + 0x1fc8) +
                      (*(int *)(param_1 + 0x10d0) - *(int *)(param_1 + 0x10e8))) != '\0')) ||
           ((*(int *)(param_1 + 0x10ac) != 0 &&
            (*(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d0) + -1) != '\0'))))))
         || ((local_44 != 0 &&
             (((*(int *)(param_1 + 0x16e0) == 0 &&
               (*(char *)(*(int *)(param_1 + 0x1fc8) +
                         (*(int *)(param_1 + 0x10d4) - *(int *)(param_1 + 0x10ec))) != '\0')) ||
              ((*(int *)(param_1 + 0x10ac) != 0 &&
               (*(char *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d4) + -1) != '\0')))))
             ))) goto LAB_0035744a;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
LAB_0035744a:
      uVar7 = *(uint *)(param_1 + 0x170c);
      uVar3 = uVar7 & 7;
      bVar5 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
      if ((int)uVar7 < *(int *)(param_1 + 0x1714)) {
        uVar7 = uVar7 + 1;
      }
      *(uint *)(param_1 + 0x170c) = uVar7;
      *(uint *)(param_1 + 0xc) = ((uint)bVar5 << uVar3 & 0xff) >> 7;
    }
    if (*(char *)(param_1 + 0x1fa4) != '\0') {
      local_a8 = 0;
    }
    if (local_a8 != 0) {
      uVar3 = *(uint *)(param_1 + 0x170c);
      uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
      uVar7 = *(uint *)(param_1 + 0x1714);
      uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << (uVar3 & 7)) >> 0x17;
      iVar6 = (&DAT_00b19d98)[*(int *)(param_1 + 0x1fe8) * 4];
      local_a4 = (int)*(short *)(iVar6 + uVar9 * 4);
      iVar4 = (int)*(short *)(iVar6 + uVar9 * 4 + 2);
      if (iVar4 < 0) {
        uVar3 = uVar3 + 9;
        if (uVar7 <= uVar3) {
          uVar3 = uVar7;
        }
        uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
        iVar4 = local_a4 +
                (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18) << (uVar3 & 7)) >> (iVar4 + 0x20U & 0xff));
        local_a4 = (int)*(short *)(iVar6 + iVar4 * 4);
        iVar4 = (int)*(short *)(iVar6 + iVar4 * 4 + 2);
      }
      uVar9 = iVar4 + uVar3;
      if (uVar7 <= iVar4 + uVar3) {
        uVar9 = uVar7;
      }
      *(uint *)(param_1 + 0x170c) = uVar9;
    }
    local_a8 = 0;
    piVar19 = (int *)(param_1 + 0x17e4);
    local_b4 = 0;
    iVar6 = 0;
    local_94 = 1;
    uVar3 = 0;
    do {
      while( true ) {
        iVar4 = local_94;
        uVar7 = uVar3 & 4;
        iVar6 = iVar6 + ((int)uVar3 >> 2);
        if (uVar7 == 0) {
          iVar13 = (uVar3 & 1) * 8 + (uVar3 & 2) * *(int *)(param_1 + 0x2e0) * 4;
        }
        else {
          iVar13 = 0;
        }
        uVar9 = local_58[uVar3];
        *puVar21 = uVar9;
        if (uVar9 == 0) break;
        puVar15 = (uint *)(param_1 + 0x1fc0);
        *puVar15 = 0;
        *(undefined4 *)(param_1 + 0x1fbc) = 0;
        if ((uVar3 - 2 < 2) || (*(int *)(param_1 + 0x16e0) == 0)) {
          *(uint *)(param_1 + 0x1fbc) = (uint)*(byte *)(*piVar25 + (*piVar23 - piVar23[6]));
        }
        if (((uVar3 & 0xfffffffd) == 1) || (*(int *)(param_1 + 0x10ac) != 0)) {
          *puVar15 = (uint)*(byte *)(*piVar25 + *piVar23 + -1);
        }
        iVar4 = uVar3 * 0x80;
        uVar9 = local_40[uVar3];
        if (uVar7 == 0) {
          FUN_0034d300(param_1,*piVar19 + iVar4,uVar3,uVar9,local_b0,
                       *(undefined4 *)(param_1 + 0x1fb0));
          if (3 < (int)uVar3) goto LAB_003574d0;
        }
        else {
          FUN_0034d300(param_1,*piVar19 + iVar4,uVar3,uVar9,local_b0,
                       *(undefined4 *)(param_1 + 0x1fb4));
LAB_003574d0:
          if (*(int *)(param_1 + 0x28c) << 0x12 < 0) goto LAB_003570c4;
        }
        (**(code **)(param_1 + 0x1c64))(*piVar19 + iVar4);
        iVar4 = *piVar19 + iVar4;
        if (*(char *)(param_1 + 0x2c24) != '\0') {
          psVar16 = (short *)(iVar4 + -2);
          do {
            psVar16 = psVar16 + 1;
            *psVar16 = *psVar16 << 1;
          } while (psVar16 != (short *)(iVar4 + 0x7e));
        }
        iVar18 = param_1 + iVar6 * 4;
        uVar17 = *(undefined4 *)(param_1 + 0x2e4);
        if (uVar7 == 0) {
          uVar17 = *(undefined4 *)(param_1 + 0x2e0);
        }
        (**(code **)(param_1 + 0x8f4))(iVar4,*(int *)(iVar18 + 0x10f0) + iVar13,uVar17);
        if ((8 < *pbVar11) && (*(int *)(param_1 + 0x1e60) != 0)) {
          if (*puVar15 != 0) {
            puVar2 = (undefined4 *)(param_1 + 0x2e0);
            if (uVar7 != 0) {
              puVar2 = (undefined4 *)(param_1 + 0x2e4);
            }
            (**(code **)(param_1 + 0x1c88))(*(int *)(iVar18 + 0x10f0) + iVar13,*puVar2);
          }
          if (*(int *)(param_1 + 0x1fbc) != 0) {
            uVar17 = *(undefined4 *)(param_1 + 0x2e0);
            if (uVar7 != 0) {
              uVar17 = *(undefined4 *)(param_1 + 0x2e4);
            }
            (**(code **)(param_1 + 0x1c84))(*(int *)(iVar18 + 0x10f0) + iVar13,uVar17);
          }
        }
        local_b4 = local_b4 | 0xf << ((uVar3 & 0x3f) << 2);
        local_a8 = local_a8 | 1 << (uVar3 & 0xff);
LAB_003570c4:
        uVar3 = uVar3 + 1;
        piVar23 = piVar23 + 1;
        if (uVar3 == 6) goto LAB_00356a30;
      }
      if (local_40[uVar3] == 0) goto LAB_003570c4;
      uVar17 = *(undefined4 *)(param_1 + 0x2e0);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar17 = *(undefined4 *)(param_1 + 0x2e4);
        uVar9 = (*(uint *)(param_1 + 0x28c) & 0x3fff) >> 0xd;
      }
      piVar23 = piVar23 + 1;
      local_94 = 0;
      iVar4 = FUN_0034cbd8(param_1,*piVar19 + uVar3 * 0x80,uVar3,local_b0,local_a4,iVar4,
                           *(int *)(param_1 + (iVar6 + 0x43c) * 4) + iVar13,uVar17,uVar9,&local_5c);
      uVar7 = uVar3 + 1;
      bVar27 = local_a4 == 7;
      if (local_a4 < 8) {
        bVar27 = *(char *)(param_1 + 0x1fa4) == '\0';
      }
      local_b4 = local_b4 | iVar4 << ((uVar3 & 0x3f) << 2);
      if (bVar27) {
        local_a4 = -1;
      }
      uVar3 = uVar7;
    } while (uVar7 != 6);
LAB_00356a30:
    iVar6 = *(int *)(param_1 + 0x1fac);
    iVar4 = *(int *)(param_1 + 0x2d98);
    *(uint *)(*(int *)(param_1 + 0x2d90) + *(int *)(param_1 + 0x10ac) * 4) = local_b4;
    *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x10ac) * 4) = local_5c;
    *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x10ac)) = (undefined1)local_a8;
    return 0;
  }
  if (uVar7 != 0) {
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c0)) = 0;
    iVar4 = *(int *)(param_1 + 0x1fc8);
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c0) * 2) = 0;
    *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x10c4)) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c4) * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10c8)) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10c8) * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10cc)) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10cc) * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d0)) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10d0) * 2) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x1fc8) + *(int *)(param_1 + 0x10d4)) = 0;
    iVar13 = *(int *)(param_1 + 0x66c);
    *(undefined2 *)(*(int *)(param_1 + 0x734) + *(int *)(param_1 + 0x10d4) * 2) = 0;
    iVar4 = *(int *)(param_1 + 0x654);
    *(undefined4 *)(iVar13 + iVar6 * 4) = 0x800;
    *(undefined1 *)(iVar4 + iVar6) = 0;
    FUN_0035f418(param_1,0,0,0,1,*(undefined4 *)(param_1 + 0x1e78),*(undefined4 *)(param_1 + 0x1e7c)
                 ,*(undefined4 *)(param_1 + 0x1fc8),0,0);
    FUN_0035c164(param_1,0);
    local_a8._0_1_ = 0;
    local_b4 = 0;
    goto LAB_00356a30;
  }
  iVar18 = *(int *)(param_1 + 0x1704);
  uVar3 = *(uint *)(param_1 + 0x170c);
  uVar9 = *(uint *)(param_1 + 0x1714);
  uVar7 = *(uint *)(iVar18 + (uVar3 >> 3));
  iVar20 = (&DAT_00b19ec8)[*(int *)(param_1 + 0x16c8) * 4];
  uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (uVar3 & 7)) >> 0x17;
  iVar4 = (int)*(short *)(iVar20 + uVar7 * 4);
  iVar13 = (int)*(short *)(iVar20 + uVar7 * 4 + 2);
  if (iVar13 < 0) {
    uVar3 = uVar3 + 9;
    if (uVar9 <= uVar3) {
      uVar3 = uVar9;
    }
    uVar7 = *(uint *)(iVar18 + (uVar3 >> 3));
    iVar13 = iVar4 + (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                       uVar7 >> 0x18) << (uVar3 & 7)) >> (iVar13 + 0x20U & 0xff));
    iVar4 = (int)*(short *)(iVar20 + iVar13 * 4);
    iVar13 = (int)*(short *)(iVar20 + iVar13 * 4 + 2);
  }
  iVar20 = iVar4 + 1;
  uVar7 = iVar13 + uVar3;
  if (uVar9 <= iVar13 + uVar3) {
    uVar7 = uVar9;
  }
  iVar13 = iVar20;
  if (0x24 < iVar20) {
    iVar13 = iVar4 + -0x24;
  }
  *(uint *)(param_1 + 0x170c) = uVar7;
  uVar3 = 0;
  bVar27 = 0x24 < iVar20;
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  if (iVar13 == 0) {
    uVar12 = 0;
    uVar3 = 0;
LAB_0035676e:
    uVar17 = 8;
  }
  else {
    if (iVar13 == 0x23) {
      uVar12 = *(uint *)(iVar18 + (uVar7 >> 3));
      iVar4 = *(int *)(param_1 + 0x1e70) + -1 + *(int *)(param_1 + 0x164c);
      uVar3 = iVar4 + uVar7;
      iVar13 = *(int *)(param_1 + 0x164c) + *(int *)(param_1 + 0x1e74) + -1;
      if (uVar9 <= uVar3) {
        uVar3 = uVar9;
      }
      *(uint *)(param_1 + 0x170c) = uVar3;
      uVar14 = uVar3 + iVar13;
      uVar8 = *(uint *)(iVar18 + (uVar3 >> 3));
      if (uVar9 <= uVar14) {
        uVar14 = uVar9;
      }
      uVar12 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                uVar12 >> 0x18) << (uVar7 & 7)) >> (0x20U - iVar4 & 0xff);
      *(uint *)(param_1 + 0x170c) = uVar14;
      uVar3 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18) << (uVar3 & 7)) >> (0x20U - iVar13 & 0xff);
      goto LAB_0035676e;
    }
    if (iVar13 != 0x24) {
      uVar14 = (uint)(*(int *)(param_1 + 0x164c) == 0);
      if (iVar13 % 6 == 5) {
        uVar12 = uVar14;
      }
      else {
        uVar12 = 0;
      }
      iVar20 = (iVar13 % 6) * 4;
      iVar4 = *(int *)(&DAT_0056f28c + iVar20) - uVar12;
      if (iVar4 < 1) {
        local_b8 = (int *)0x0;
        iVar4 = 0;
      }
      else {
        uVar3 = uVar7 & 7;
        uVar12 = uVar7 + iVar4;
        uVar8 = *(uint *)(iVar18 + (uVar7 >> 3));
        uVar7 = uVar12;
        if (uVar9 <= uVar12) {
          uVar7 = uVar9;
        }
        *(uint *)(param_1 + 0x170c) = uVar7;
        uVar12 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << uVar3) >> (0x20U - iVar4 & 0xff);
        local_b8 = (int *)(uVar12 & 1);
        uVar3 = (int)(uVar12 << 0x1f) >> 0x1f;
        iVar4 = (int)uVar12 >> 1;
      }
      if (iVar13 / 6 != 5) {
        uVar14 = 0;
      }
      iVar13 = (iVar13 / 6) * 4;
      uVar12 = (int)local_b8 + (*(int *)(&DAT_0056f2a4 + iVar20) + iVar4 ^ uVar3);
      iVar4 = *(int *)(&DAT_0056f28c + iVar13) - uVar14;
      if (iVar4 < 1) {
        uVar7 = 0;
        iVar4 = 0;
        uVar3 = 0;
      }
      else {
        uVar14 = *(uint *)(iVar18 + (uVar7 >> 3));
        uVar3 = uVar7 + iVar4;
        if (uVar9 <= uVar7 + iVar4) {
          uVar3 = uVar9;
        }
        *(uint *)(param_1 + 0x170c) = uVar3;
        uVar9 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                 uVar14 >> 0x18) << (uVar7 & 7)) >> (0x20U - iVar4 & 0xff);
        uVar3 = uVar9 & 1;
        uVar7 = (int)(uVar9 << 0x1f) >> 0x1f;
        iVar4 = (int)uVar9 >> 1;
      }
      uVar3 = (iVar4 + *(int *)(&DAT_0056f2a4 + iVar13) ^ uVar7) + uVar3;
      goto LAB_0035676e;
    }
    iVar4 = *(int *)(param_1 + 0x664);
    uVar17 = 1;
    iVar13 = *(int *)(param_1 + 0x10c0);
    uVar12 = 0;
    *(undefined4 *)(param_1 + 0x10b8) = 1;
    uVar3 = 0;
    *(undefined2 *)(iVar4 + iVar13 * 4) = 0;
    *(undefined2 *)(iVar4 + iVar13 * 4 + 2) = 0;
  }
  local_7c = (int *)(param_1 + 0x10c0);
  *(undefined4 *)(*(int *)(param_1 + 0x66c) + iVar6 * 4) = uVar17;
  FUN_0035f418(param_1,0,uVar12,uVar3,1,*(undefined4 *)(param_1 + 0x1e78),
               *(undefined4 *)(param_1 + 0x1e7c),*(undefined4 *)(param_1 + 0x1fc8),0,0);
  if (*(int *)(param_1 + 0x10b8) == 0) {
    if (bVar27) {
      uVar3 = *(uint *)(param_1 + 0x170c);
      iVar4 = *(int *)(param_1 + 0x1704);
      uVar7 = *(uint *)(param_1 + 0x1714);
      uVar9 = uVar3 & 7;
      puVar21 = (uint *)(iVar4 + (uVar3 >> 3));
      goto LAB_00356806;
    }
    bVar5 = *pbVar11;
    local_b0 = (uint)bVar5;
LAB_00357510:
    local_9c = 0;
    *(byte *)(*(int *)(param_1 + 0x654) + iVar6) = bVar5;
    iVar6 = *(int *)(param_1 + 0x10b8);
LAB_00357524:
    if (iVar6 != 0) goto LAB_0035752a;
  }
  else {
    if (!bVar27) {
      if (*(char *)(param_1 + 0x1f94) != '\0') {
        cVar10 = *(char *)(param_1 + 0x1f95);
        if (cVar10 == '\x03') {
          if (*(char *)(param_1 + 0x1f97) == '\0') {
            uVar7 = *(uint *)(param_1 + 0x170c);
            uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
            uVar3 = *(uint *)(param_1 + 0x1714);
            if (uVar7 + 3 <= *(uint *)(param_1 + 0x1714)) {
              uVar3 = uVar7 + 3;
            }
            *(uint *)(param_1 + 0x170c) = uVar3;
            local_b0 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << (uVar7 & 7)) >> 0x1d;
            if (local_b0 == 7) {
              local_b0 = FUN_0034c330(param_1 + 0x1704,5);
              cVar10 = *(char *)(param_1 + 0x1f95);
              goto LAB_003578d4;
            }
            local_b0 = *pbVar11 + local_b0;
          }
          else {
            uVar7 = *(uint *)(param_1 + 0x170c);
            uVar3 = uVar7 & 7;
            bVar5 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar7 >> 3));
            if ((int)uVar7 < *(int *)(param_1 + 0x1714)) {
              uVar7 = uVar7 + 1;
            }
            *(uint *)(param_1 + 0x170c) = uVar7;
            if ((int)(((uint)bVar5 << uVar3) << 0x18) < 0) goto LAB_00357e38;
            local_b0 = (uint)*pbVar11;
          }
        }
        else {
LAB_003578d4:
          if (cVar10 == '\x02') {
            uVar3 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_00357906:
            if (((int)(uVar3 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
              local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
            }
            uVar9 = uVar3 & 8;
            uVar7 = uVar3 & 4;
            if (((uVar3 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_0035793a:
              local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
            }
            if ((uVar7 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_00357b80:
              local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
            }
            if (uVar9 == 0) goto LAB_00357970;
          }
          else {
            if (cVar10 == '\x01') {
              uVar3 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
              goto LAB_00357906;
            }
            if (cVar10 != '\0') goto LAB_00357970;
            if (*(int *)(param_1 + 0x10ac) == 0) {
              local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
            }
            if (*(int *)(param_1 + 0x16e0) != 0) {
              uVar9 = 8;
              uVar7 = 4;
              goto LAB_0035793a;
            }
            if (*(int *)(param_1 + 0x2c4) + -1 == *(int *)(param_1 + 0x10ac)) {
              uVar9 = 8;
              goto LAB_00357b80;
            }
          }
          if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00357e38:
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
        }
LAB_00357970:
        uVar3 = local_b0;
        bVar5 = (byte)local_b0;
        if (local_b0 == 0 || 0x1f < (int)local_b0) {
          local_b0 = 1;
          av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",uVar3);
          bVar5 = 1;
        }
      }
      uVar3 = *(uint *)(param_1 + 0x170c);
      uVar7 = uVar3 & 7;
      bVar1 = *(byte *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
      if ((int)uVar3 < *(int *)(param_1 + 0x1714)) {
        uVar3 = uVar3 + 1;
      }
      *(uint *)(param_1 + 0x170c) = uVar3;
      *(uint *)(param_1 + 0xc) = ((uint)bVar1 << uVar7 & 0xff) >> 7;
      goto LAB_00357510;
    }
    uVar14 = *(uint *)(param_1 + 0x170c);
    iVar4 = *(int *)(param_1 + 0x1704);
    uVar7 = *(uint *)(param_1 + 0x1714);
    uVar9 = uVar14 & 7;
    uVar3 = uVar14 >> 3;
    bVar1 = *(byte *)(iVar4 + uVar3);
    uVar12 = uVar14;
    if ((int)uVar14 < (int)uVar7) {
      uVar12 = uVar14 + 1;
    }
    *(uint *)(param_1 + 0x170c) = uVar12;
    if ((int)uVar14 < (int)uVar7) {
      uVar3 = uVar12 >> 3;
    }
    puVar21 = (uint *)(iVar4 + uVar3);
    uVar3 = uVar14;
    if ((int)uVar14 < (int)uVar7) {
      uVar3 = uVar12;
    }
    uVar8 = (uint)bVar1 << uVar9;
    if ((int)uVar14 < (int)uVar7) {
      uVar9 = uVar12 & 7;
    }
    *(uint *)(param_1 + 0xc) = (uVar8 & 0xff) >> 7;
LAB_00356806:
    uVar12 = *puVar21;
    iVar13 = *(int *)(*(int *)(param_1 + 0x1fe4) + 4);
    uVar9 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18) << uVar9) >> 0x17;
    local_9c = (uint)*(short *)(iVar13 + uVar9 * 4);
    iVar18 = (int)*(short *)(iVar13 + uVar9 * 4 + 2);
    if (iVar18 < 0) {
      uVar3 = uVar3 + 9;
      if (uVar7 <= uVar3) {
        uVar3 = uVar7;
      }
      uVar9 = *(uint *)(iVar4 + (uVar3 >> 3));
      iVar18 = local_9c +
               (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                 uVar9 >> 0x18) << (uVar3 & 7)) >> (iVar18 + 0x20U & 0xff));
      local_9c = (uint)*(short *)(iVar13 + iVar18 * 4);
      iVar18 = (int)*(short *)(iVar13 + iVar18 * 4 + 2);
    }
    uVar9 = iVar18 + uVar3;
    if (uVar7 <= iVar18 + uVar3) {
      uVar9 = uVar7;
    }
    *(uint *)(param_1 + 0x170c) = uVar9;
    if (*(char *)(param_1 + 0x1f94) != '\0') {
      cVar10 = *(char *)(param_1 + 0x1f95);
      if (cVar10 == '\x03') {
        if (*(char *)(param_1 + 0x1f97) == '\0') {
          uVar12 = *(uint *)(iVar4 + (uVar9 >> 3));
          uVar3 = uVar9 + 3;
          if (uVar7 <= uVar9 + 3) {
            uVar3 = uVar7;
          }
          *(uint *)(param_1 + 0x170c) = uVar3;
          local_b0 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                      | uVar12 >> 0x18) << (uVar9 & 7)) >> 0x1d;
          if (local_b0 == 7) {
            uVar9 = *(uint *)(iVar4 + (uVar3 >> 3));
            if (uVar3 + 5 <= uVar7) {
              uVar7 = uVar3 + 5;
            }
            *(uint *)(param_1 + 0x170c) = uVar7;
            local_b0 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18) << (uVar3 & 7)) >> 0x1b;
          }
          else {
            local_b0 = *pbVar11 + local_b0;
          }
        }
        else {
          uVar3 = uVar9 & 7;
          bVar5 = *(byte *)(iVar4 + (uVar9 >> 3));
          if ((int)uVar9 < (int)uVar7) {
            uVar9 = uVar9 + 1;
          }
          *(uint *)(param_1 + 0x170c) = uVar9;
          if ((int)(((uint)bVar5 << uVar3) << 0x18) < 0) goto LAB_00357db0;
          local_b0 = (uint)*pbVar11;
        }
      }
      else {
        if (cVar10 == '\x02') {
          uVar3 = 1 << *(sbyte *)(param_1 + 0x1f96);
LAB_0035686c:
          if (((int)(uVar3 << 0x1f) < 0) && (*(int *)(param_1 + 0x10ac) == 0)) {
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          uVar9 = uVar3 & 8;
          uVar7 = uVar3 & 4;
          if (((uVar3 & 2) != 0) && (*(int *)(param_1 + 0x16e0) != 0)) {
LAB_003568a0:
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if ((uVar7 != 0) && (*(int *)(param_1 + 0x10ac) == *(int *)(param_1 + 0x2c4) + -1)) {
LAB_00357b5c:
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (uVar9 == 0) goto LAB_003568d6;
        }
        else {
          if (cVar10 == '\x01') {
            uVar3 = (3 << *(sbyte *)(param_1 + 0x1f96)) % 0xf;
            goto LAB_0035686c;
          }
          if (cVar10 != '\0') goto LAB_003568d6;
          if (*(int *)(param_1 + 0x10ac) == 0) {
            local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
          }
          if (*(int *)(param_1 + 0x16e0) != 0) {
            uVar9 = 8;
            uVar7 = 4;
            goto LAB_003568a0;
          }
          if (*(int *)(param_1 + 0x2c4) + -1 == *(int *)(param_1 + 0x10ac)) {
            uVar9 = 8;
            goto LAB_00357b5c;
          }
        }
        if (*(int *)(param_1 + 0x10b0) == *(int *)(param_1 + 0x2c8) + -1) {
LAB_00357db0:
          local_b0 = (uint)*(byte *)(param_1 + 0x1e81);
        }
      }
LAB_003568d6:
      uVar3 = local_b0;
      bVar5 = (byte)local_b0;
      if (local_b0 == 0 || 0x1f < local_b0) {
        local_b0 = 1;
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Overriding invalid mquant %d\n",uVar3);
        bVar5 = 1;
      }
    }
    *(byte *)(*(int *)(param_1 + 0x654) + iVar6) = bVar5;
    if (*(char *)(param_1 + 0x1fa4) != '\0') {
      iVar6 = *(int *)(param_1 + 0x10b8);
      goto LAB_00357524;
    }
    iVar6 = *(int *)(param_1 + 0x10b8);
    if (iVar6 != 0 || !bVar27) goto LAB_00357524;
    uVar3 = *(uint *)(param_1 + 0x170c);
    uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
    uVar7 = *(uint *)(param_1 + 0x1714);
    iVar6 = (&DAT_00b19d98)[*(int *)(param_1 + 0x1fe8) * 4];
    uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18) << (uVar3 & 7)) >> 0x17;
    local_a4 = (int)*(short *)(iVar6 + uVar9 * 4);
    iVar4 = (int)*(short *)(iVar6 + uVar9 * 4 + 2);
    if (iVar4 < 0) {
      uVar3 = uVar3 + 9;
      if (uVar7 <= uVar3) {
        uVar3 = uVar7;
      }
      uVar9 = *(uint *)(*(int *)(param_1 + 0x1704) + (uVar3 >> 3));
      iVar4 = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18) << (uVar3 & 7)) >> (iVar4 + 0x20U & 0xff)) + local_a4;
      local_a4 = (int)*(short *)(iVar6 + iVar4 * 4);
      iVar4 = (int)*(short *)(iVar6 + iVar4 * 4 + 2);
    }
    uVar9 = iVar4 + uVar3;
    if (uVar7 <= iVar4 + uVar3) {
      uVar9 = uVar7;
    }
    *(uint *)(param_1 + 0x170c) = uVar9;
  }
  FUN_0035c164(param_1,0);
  iVar6 = *(int *)(param_1 + 0x10b8);
LAB_0035752a:
  piVar23 = (int *)(param_1 + 0x17e4);
  uVar3 = 0;
  local_a8 = 0;
  piVar25 = (int *)(param_1 + 0x1fc8);
  local_ac = 0;
  local_b8 = (int *)0x0;
  local_94 = 1;
  do {
    iVar4 = local_94;
    iVar13 = *local_7c;
    uVar7 = (int)local_9c >> (5 - uVar3 & 0xff) & 1;
    local_b8 = (int *)((int)local_b8 + ((int)uVar3 >> 2));
    *(undefined2 *)(*(int *)(param_1 + 0x734) + iVar13 * 2) = 0;
    uVar9 = uVar3 & 4;
    if (uVar9 == 0) {
      iVar18 = (uVar3 & 1) * 8 + *(int *)(param_1 + 0x2e0) * (uVar3 & 2) * 4;
    }
    else {
      iVar18 = 0;
    }
    *(char *)(*piVar25 + iVar13) = (char)iVar6;
    local_b4 = local_ac;
    if (*(int *)(param_1 + 0x10b8) == 0) {
      if (uVar7 != 0) {
        uVar17 = *(undefined4 *)(param_1 + 0x2e0);
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar17 = *(undefined4 *)(param_1 + 0x2e4);
          uVar7 = (*(uint *)(param_1 + 0x28c) & 0x3fff) >> 0xd;
        }
        local_94 = 0;
        iVar6 = FUN_0034cbd8(param_1,*piVar23 + uVar3 * 0x80,uVar3,local_b0,local_a4,iVar4,
                             *(int *)(param_1 + ((int)local_b8 + 0x43c) * 4) + iVar18,uVar17,uVar7,
                             &local_5c);
        bVar27 = local_a4 == 7;
        if (local_a4 < 8) {
          bVar27 = *(char *)(param_1 + 0x1fa4) == '\0';
        }
        local_b4 = local_ac | iVar6 << ((uVar3 & 0x3f) << 2);
        if (bVar27) {
          local_a4 = -1;
        }
      }
    }
    else {
      puVar21 = (uint *)(param_1 + 0x1fc0);
      *puVar21 = 0;
      *(undefined4 *)(param_1 + 0x1fbc) = 0;
      if ((uVar3 - 2 < 2) || (*(int *)(param_1 + 0x16e0) == 0)) {
        *(uint *)(param_1 + 0x1fbc) = (uint)*(byte *)(*piVar25 + (*local_7c - local_7c[6]));
      }
      if (((uVar3 & 0xfffffffd) == 1) || (*(int *)(param_1 + 0x10ac) != 0)) {
        *puVar21 = (uint)*(byte *)(*piVar25 + *local_7c + -1);
      }
      iVar6 = uVar3 * 0x80;
      if (uVar9 == 0) {
        FUN_0034d300(param_1,*piVar23 + iVar6,uVar3,uVar7,local_b0,*(undefined4 *)(param_1 + 0x1fb0)
                    );
        if (3 < (int)uVar3) goto LAB_003577b0;
      }
      else {
        FUN_0034d300(param_1,*piVar23 + iVar6,uVar3,uVar7,local_b0,*(undefined4 *)(param_1 + 0x1fb4)
                    );
LAB_003577b0:
        if (*(int *)(param_1 + 0x28c) << 0x12 < 0) goto joined_r0x003576c0;
      }
      (**(code **)(param_1 + 0x1c64))(*piVar23 + iVar6);
      iVar6 = *piVar23 + iVar6;
      if (*(char *)(param_1 + 0x2c24) != '\0') {
        psVar16 = (short *)(iVar6 + -2);
        do {
          psVar16 = psVar16 + 1;
          *psVar16 = *psVar16 << 1;
        } while ((short *)(iVar6 + 0x7e) != psVar16);
      }
      iVar4 = param_1 + (int)local_b8 * 4;
      uVar17 = *(undefined4 *)(param_1 + 0x2e4);
      if (uVar9 == 0) {
        uVar17 = *(undefined4 *)(param_1 + 0x2e0);
      }
      (**(code **)(param_1 + 0x8f4))(iVar6,*(int *)(iVar4 + 0x10f0) + iVar18,uVar17);
      if ((8 < *pbVar11) && (*(int *)(param_1 + 0x1e60) != 0)) {
        if (*puVar21 != 0) {
          puVar2 = (undefined4 *)(param_1 + 0x2e0);
          if (uVar9 != 0) {
            puVar2 = (undefined4 *)(param_1 + 0x2e4);
          }
          (**(code **)(param_1 + 0x1c88))(*(int *)(iVar4 + 0x10f0) + iVar18,*puVar2);
        }
        if (*(int *)(param_1 + 0x1fbc) != 0) {
          uVar17 = *(undefined4 *)(param_1 + 0x2e0);
          if (uVar9 != 0) {
            uVar17 = *(undefined4 *)(param_1 + 0x2e4);
          }
          (**(code **)(param_1 + 0x1c84))(*(int *)(iVar4 + 0x10f0) + iVar18,uVar17);
        }
      }
      local_b4 = local_ac | 0xf << ((uVar3 & 0x3f) << 2);
      local_a8 = local_a8 | 1 << (uVar3 & 0xff);
    }
joined_r0x003576c0:
    if (uVar3 == 5) break;
    uVar3 = uVar3 + 1;
    iVar6 = *(int *)(param_1 + 0x10b8);
    local_7c = local_7c + 1;
    local_ac = local_b4;
  } while( true );
  goto LAB_00356a30;
}
