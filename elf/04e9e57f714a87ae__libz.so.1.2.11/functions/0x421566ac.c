// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "invalid literal/length code"，并访问全局量 LAB_421567dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_421566ac
// 地址：0x421566ac
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_421566ac(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined8 *puVar23;
  undefined1 *puVar24;
  undefined8 *puVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  undefined1 *puVar29;
  byte *pbVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  bool bVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 *local_8c;
  uint local_88;
  int local_34;

  iVar32 = param_1[7];
  uVar4 = *(uint *)(iVar32 + 0x34);
  uVar14 = *(uint *)(iVar32 + 0x5c);
  uVar6 = uVar4 & 0xfffffff0;
  uVar18 = uVar4 - 1;
  uVar11 = *(uint *)(iVar32 + 0x58);
  iVar19 = *(int *)(iVar32 + 0x2c);
  uVar15 = *(uint *)(iVar32 + 0x30);
  puVar7 = *(undefined8 **)(iVar32 + 0x38);
  puVar16 = (undefined1 *)((int)puVar7 + uVar6);
  iVar12 = uVar18 - uVar6;
  local_8c = (undefined8 *)param_1[3];
  pbVar30 = (byte *)*param_1;
  uVar17 = *(uint *)(iVar32 + 0x3c);
  uVar13 = *(uint *)(iVar32 + 0x40);
  iVar5 = *(int *)(iVar32 + 0x50);
  iVar31 = *(int *)(iVar32 + 0x54);
  pbVar8 = pbVar30 + param_1[1] + -5;
  puVar9 = (undefined8 *)((int)local_8c + param_1[4] + -0x101);
  puVar22 = (undefined1 *)((param_1[4] - param_2) + (int)local_8c);
  do {
    if (uVar13 < 0xf) {
      pbVar1 = pbVar30 + 1;
      uVar26 = uVar13 + 8;
      bVar2 = *pbVar30;
      pbVar30 = pbVar30 + 2;
      uVar10 = uVar13 & 0xff;
      uVar13 = uVar13 + 0x10;
      uVar17 = uVar17 + ((uint)*pbVar1 << (uVar26 & 0xff)) + ((uint)bVar2 << uVar10);
    }
    uVar10 = ~(-1 << (uVar11 & 0xff)) & uVar17;
    iVar27 = iVar5 + uVar10 * 4;
    uVar26 = (uint)*(byte *)(iVar5 + uVar10 * 4);
    uVar10 = (uint)*(byte *)(iVar27 + 1);
    local_88 = (uint)*(ushort *)(iVar27 + 2);
    uVar17 = uVar17 >> uVar10;
    uVar13 = uVar13 - uVar10;
    if (uVar26 == 0) {
LAB_421567dc:
      *(char *)local_8c = (char)local_88;
      local_8c = (undefined8 *)((int)local_8c + 1);
    }
    else {
      if (-1 < (int)(uVar26 << 0x1b)) {
        if (-1 < (int)(uVar26 << 0x19)) {
          while( true ) {
            iVar27 = (uVar17 & ~(-1 << uVar26)) + local_88;
            iVar28 = iVar5 + iVar27 * 4;
            uVar26 = (uint)*(byte *)(iVar5 + iVar27 * 4);
            uVar10 = (uint)*(byte *)(iVar28 + 1);
            local_88 = (uint)*(ushort *)(iVar28 + 2);
            uVar17 = uVar17 >> uVar10;
            uVar13 = uVar13 - uVar10;
            if (uVar26 == 0) break;
            if ((int)(uVar26 << 0x1b) < 0) goto LAB_4215684a;
            if ((int)(uVar26 << 0x19) < 0) goto LAB_4215698a;
          }
          goto LAB_421567dc;
        }
LAB_4215698a:
        if ((int)(uVar26 << 0x1a) < 0) {
          *(undefined4 *)(iVar32 + 4) = 0x3f3f;
        }
        else {
          param_1[6] = "invalid literal/length code";
          *(undefined4 *)(iVar32 + 4) = 0x3f51;
        }
        break;
      }
LAB_4215684a:
      uVar26 = uVar26 & 0xf;
      if (uVar26 != 0) {
        if (uVar13 < uVar26) {
          uVar10 = uVar13 & 0xff;
          uVar13 = uVar13 + 8;
          uVar17 = uVar17 + ((uint)*pbVar30 << uVar10);
          pbVar30 = pbVar30 + 1;
        }
        uVar10 = uVar17 & ~(-1 << uVar26);
        uVar13 = uVar13 - uVar26;
        uVar17 = uVar17 >> uVar26;
        local_88 = uVar10 + local_88;
      }
      if (uVar13 < 0xf) {
        pbVar1 = pbVar30 + 1;
        uVar26 = uVar13 + 8;
        bVar2 = *pbVar30;
        pbVar30 = pbVar30 + 2;
        uVar10 = uVar13 & 0xff;
        uVar13 = uVar13 + 0x10;
        uVar17 = uVar17 + ((uint)*pbVar1 << (uVar26 & 0xff)) + ((uint)bVar2 << uVar10);
      }
      uVar10 = ~(-1 << (uVar14 & 0xff)) & uVar17;
      iVar27 = iVar31 + uVar10 * 4;
      bVar2 = *(byte *)(iVar31 + uVar10 * 4);
      uVar10 = (uint)*(byte *)(iVar27 + 1);
      uVar3 = *(ushort *)(iVar27 + 2);
      uVar17 = uVar17 >> uVar10;
      uVar13 = uVar13 - uVar10;
      while( true ) {
        uVar10 = (uint)bVar2;
        if ((int)(uVar10 << 0x1b) < 0) break;
        if ((int)(uVar10 << 0x19) < 0) {
          param_1[6] = "invalid distance code";
          *(undefined4 *)(iVar32 + 4) = 0x3f51;
          goto LAB_421567f6;
        }
        iVar27 = (uVar17 & ~(-1 << uVar10)) + (uint)uVar3;
        iVar28 = iVar31 + iVar27 * 4;
        bVar2 = *(byte *)(iVar31 + iVar27 * 4);
        uVar10 = (uint)*(byte *)(iVar28 + 1);
        uVar3 = *(ushort *)(iVar28 + 2);
        uVar17 = uVar17 >> uVar10;
        uVar13 = uVar13 - uVar10;
      }
      uVar10 = uVar10 & 0xf;
      uVar26 = uVar13;
      if (uVar13 < uVar10) {
        bVar2 = *pbVar30;
        uVar26 = uVar13 + 8;
        if (uVar10 <= uVar26) {
          pbVar30 = pbVar30 + 1;
        }
        uVar34 = uVar13 & 0xff;
        if (uVar26 < uVar10) {
          uVar13 = uVar13 + 0x10;
        }
        uVar17 = uVar17 + ((uint)bVar2 << uVar34);
        if (uVar26 < uVar10) {
          pbVar1 = pbVar30 + 1;
          pbVar30 = pbVar30 + 2;
          uVar17 = uVar17 + ((uint)*pbVar1 << (uVar26 & 0xff));
          uVar26 = uVar13;
        }
      }
      uVar34 = uVar17 & ~(-1 << uVar10);
      uVar13 = uVar26 - uVar10;
      uVar17 = uVar17 >> uVar10;
      uVar10 = (int)local_8c - (int)puVar22;
      uVar34 = uVar34 + uVar3;
      if (uVar10 < uVar34) {
        uVar26 = uVar34 - uVar10;
        if ((uVar15 < uVar26) && (*(int *)(iVar32 + 0x1bc4) != 0)) {
          param_1[6] = "invalid distance too far back";
          *(undefined4 *)(iVar32 + 4) = 0x3f51;
          break;
        }
        if (uVar4 == 0) {
          iVar27 = (uVar10 - uVar34) + iVar19;
          puVar23 = (undefined8 *)((int)puVar7 + iVar27);
          if (uVar26 < local_88) {
            local_88 = local_88 + (uVar10 - uVar34);
            if (uVar26 - 1 < 0xf ||
                puVar23 < local_8c + 2 && local_8c < (undefined8 *)(iVar27 + 0x10 + (int)puVar7)) {
              puVar29 = (undefined1 *)((int)local_8c + -1);
              puVar20 = puVar23;
              do {
                puVar25 = (undefined8 *)((int)puVar20 + 1);
                puVar29 = puVar29 + 1;
                *puVar29 = *(undefined1 *)puVar20;
                puVar20 = puVar25;
              } while (puVar25 != (undefined8 *)((int)puVar23 + uVar26));
            }
            else {
              uVar10 = (uVar26 - 0x10 >> 4) + 1;
              uVar33 = 0;
              puVar20 = local_8c;
              puVar25 = puVar23;
              do {
                uVar33 = uVar33 + 1;
                uVar36 = *puVar25;
                uVar37 = puVar25[1];
                puVar25 = puVar25 + 2;
                *puVar20 = uVar36;
                puVar20[1] = uVar37;
                puVar20 = puVar20 + 2;
              } while (uVar33 < uVar10);
LAB_42156d48:
              local_34 = uVar26 - 1;
              uVar33 = uVar10 * 0x10;
              if (uVar26 != uVar33) {
                *(undefined1 *)(local_8c + uVar10 * 2) = *(undefined1 *)(puVar23 + uVar10 * 2);
                local_34 = local_34 + uVar10 * -0x10;
                if ((((local_34 != 0) &&
                     (*(undefined1 *)((int)local_8c + uVar33 + 1) =
                           *(undefined1 *)((int)puVar23 + uVar33 + 1), local_34 != 1)) &&
                    ((*(undefined1 *)((int)local_8c + uVar33 + 2) =
                           *(undefined1 *)((int)puVar23 + uVar33 + 2), local_34 != 2 &&
                     ((*(undefined1 *)((int)local_8c + uVar33 + 3) =
                            *(undefined1 *)((int)puVar23 + uVar33 + 3), local_34 != 3 &&
                      (*(undefined1 *)((int)local_8c + uVar33 + 4) =
                            *(undefined1 *)((int)puVar23 + uVar33 + 4), local_34 != 4)))))) &&
                   (((*(undefined1 *)((int)local_8c + uVar33 + 5) =
                           *(undefined1 *)((int)puVar23 + uVar33 + 5), local_34 != 5 &&
                     ((((*(undefined1 *)((int)local_8c + uVar33 + 6) =
                              *(undefined1 *)((int)puVar23 + uVar33 + 6), local_34 != 6 &&
                        (*(undefined1 *)((int)local_8c + uVar33 + 7) =
                              *(undefined1 *)((int)puVar23 + uVar33 + 7), local_34 != 7)) &&
                       (*(undefined1 *)(local_8c + uVar10 * 2 + 1) =
                             *(undefined1 *)(puVar23 + uVar10 * 2 + 1), local_34 != 8)) &&
                      ((*(undefined1 *)((int)local_8c + uVar33 + 9) =
                             *(undefined1 *)((int)puVar23 + uVar33 + 9), local_34 != 9 &&
                       (*(undefined1 *)((int)local_8c + uVar33 + 10) =
                             *(undefined1 *)((int)puVar23 + uVar33 + 10), local_34 != 10)))))) &&
                    ((*(undefined1 *)((int)local_8c + uVar33 + 0xb) =
                           *(undefined1 *)((int)puVar23 + uVar33 + 0xb), local_34 != 0xb &&
                     ((*(undefined1 *)((int)local_8c + uVar33 + 0xc) =
                            *(undefined1 *)((int)puVar23 + uVar33 + 0xc), local_34 != 0xc &&
                      (*(undefined1 *)((int)local_8c + uVar33 + 0xd) =
                            *(undefined1 *)((int)puVar23 + uVar33 + 0xd), local_34 != 0xd)))))))) {
                  *(undefined1 *)((int)local_8c + uVar33 + 0xe) =
                       *(undefined1 *)((int)puVar23 + uVar33 + 0xe);
                }
              }
            }
LAB_42156e0e:
            puVar23 = (undefined8 *)((int)((int)local_8c + uVar26) - uVar34);
            local_8c = (undefined8 *)((int)local_8c + uVar26);
          }
        }
        else if (uVar4 < uVar26) {
          uVar33 = uVar26 - uVar4;
          iVar27 = iVar19 + uVar4 + (uVar10 - uVar34);
          puVar23 = (undefined8 *)((int)puVar7 + iVar27);
          if (uVar33 < local_88) {
            uVar21 = uVar33 - 1;
            local_88 = (uVar10 - uVar34) + local_88 + uVar4;
            if (uVar21 < 0xf ||
                puVar23 < local_8c + 2 && local_8c < (undefined8 *)(iVar27 + 0x10 + (int)puVar7)) {
              puVar29 = (undefined1 *)((int)local_8c + -1);
              puVar20 = puVar23;
              do {
                puVar25 = (undefined8 *)((int)puVar20 + 1);
                puVar29 = puVar29 + 1;
                *puVar29 = *(undefined1 *)puVar20;
                puVar20 = puVar25;
              } while (puVar25 != (undefined8 *)((int)puVar23 + uVar33));
            }
            else {
              puVar20 = local_8c;
              puVar25 = puVar23;
              do {
                uVar36 = *puVar25;
                uVar37 = puVar25[1];
                puVar25 = puVar25 + 2;
                *puVar20 = uVar36;
                puVar20[1] = uVar37;
                puVar20 = puVar20 + 2;
              } while ((undefined8 *)((uVar33 & 0xfffffff0) + (int)local_8c) != puVar20);
              uVar10 = uVar33 & 0xfffffff0;
              if (uVar33 != uVar10) {
                *(undefined1 *)((int)local_8c + uVar10) = *(undefined1 *)((int)puVar23 + uVar10);
                iVar27 = uVar21 - uVar10;
                if (((((uVar21 != uVar10) &&
                      (*(undefined1 *)((int)local_8c + uVar10 + 1) =
                            *(undefined1 *)((int)puVar23 + uVar10 + 1), iVar27 != 1)) &&
                     (*(undefined1 *)((int)local_8c + uVar10 + 2) =
                           *(undefined1 *)((int)puVar23 + uVar10 + 2), iVar27 != 2)) &&
                    ((*(undefined1 *)((int)local_8c + uVar10 + 3) =
                           *(undefined1 *)((int)puVar23 + uVar10 + 3), iVar27 != 3 &&
                     (*(undefined1 *)((int)local_8c + uVar10 + 4) =
                           *(undefined1 *)((int)puVar23 + uVar10 + 4), iVar27 != 4)))) &&
                   ((((*(undefined1 *)((int)local_8c + uVar10 + 5) =
                            *(undefined1 *)((int)puVar23 + uVar10 + 5), iVar27 != 5 &&
                      ((*(undefined1 *)((int)local_8c + uVar10 + 6) =
                             *(undefined1 *)((int)puVar23 + uVar10 + 6), iVar27 != 6 &&
                       (*(undefined1 *)((int)local_8c + uVar10 + 7) =
                             *(undefined1 *)((int)puVar23 + uVar10 + 7), iVar27 != 7)))) &&
                     (*(undefined1 *)((int)local_8c + uVar10 + 8) =
                           *(undefined1 *)((int)puVar23 + uVar10 + 8), iVar27 != 8)) &&
                    ((((*(undefined1 *)((int)local_8c + uVar10 + 9) =
                             *(undefined1 *)((int)puVar23 + uVar10 + 9), iVar27 != 9 &&
                       (*(undefined1 *)((int)local_8c + uVar10 + 10) =
                             *(undefined1 *)((int)puVar23 + uVar10 + 10), iVar27 != 10)) &&
                      (*(undefined1 *)((int)local_8c + uVar10 + 0xb) =
                            *(undefined1 *)((int)puVar23 + uVar10 + 0xb), iVar27 != 0xb)) &&
                     ((*(undefined1 *)((int)local_8c + uVar10 + 0xc) =
                            *(undefined1 *)((int)puVar23 + uVar10 + 0xc), iVar27 != 0xc &&
                      (*(undefined1 *)((int)local_8c + uVar10 + 0xd) =
                            *(undefined1 *)((int)puVar23 + uVar10 + 0xd), iVar27 != 0xd)))))))) {
                  *(undefined1 *)((int)local_8c + uVar10 + 0xe) =
                       *(undefined1 *)((int)puVar23 + uVar10 + 0xe);
                }
              }
            }
            puVar20 = (undefined8 *)((int)local_8c + uVar33);
            if (uVar4 < local_88) {
              local_88 = local_88 - uVar4;
              if (uVar18 < 0xf ||
                  puVar20 < puVar7 + 2 && puVar7 < (undefined8 *)(uVar33 + 0x10 + (int)local_8c)) {
                puVar29 = (undefined1 *)((int)puVar20 + -1);
                puVar23 = puVar7;
                do {
                  puVar20 = (undefined8 *)((int)puVar23 + 1);
                  puVar29 = puVar29 + 1;
                  *puVar29 = *(undefined1 *)puVar23;
                  puVar23 = puVar20;
                } while (puVar20 != (undefined8 *)((int)puVar7 + uVar4));
              }
              else {
                puVar23 = puVar20;
                puVar25 = puVar7;
                do {
                  uVar36 = *puVar25;
                  uVar37 = puVar25[1];
                  puVar25 = puVar25 + 2;
                  *puVar23 = uVar36;
                  puVar23[1] = uVar37;
                  puVar23 = puVar23 + 2;
                } while (puVar23 != (undefined8 *)((int)puVar20 + (uVar4 & 0xfffffff0)));
                if (((((uVar4 != uVar6) &&
                      (*(undefined1 *)((int)puVar20 + uVar6) = *puVar16, uVar18 != uVar6)) &&
                     ((*(undefined1 *)((int)puVar20 + uVar6 + 1) = puVar16[1], iVar12 != 1 &&
                      (((*(undefined1 *)((int)puVar20 + uVar6 + 2) = puVar16[2], iVar12 != 2 &&
                        (*(undefined1 *)((int)puVar20 + uVar6 + 3) = puVar16[3], iVar12 != 3)) &&
                       (*(undefined1 *)((int)puVar20 + uVar6 + 4) = puVar16[4], iVar12 != 4)))))) &&
                    ((*(undefined1 *)((int)puVar20 + uVar6 + 5) = puVar16[5], iVar12 != 5 &&
                     (*(undefined1 *)((int)puVar20 + uVar6 + 6) = puVar16[6], iVar12 != 6)))) &&
                   ((*(undefined1 *)((int)puVar20 + uVar6 + 7) = puVar16[7], iVar12 != 7 &&
                    (((*(undefined1 *)((int)puVar20 + uVar6 + 8) = puVar16[8], iVar12 != 8 &&
                      (*(undefined1 *)((int)puVar20 + uVar6 + 9) = puVar16[9], iVar12 != 9)) &&
                     ((*(undefined1 *)((int)puVar20 + uVar6 + 10) = puVar16[10], iVar12 != 10 &&
                      (((*(undefined1 *)((int)puVar20 + uVar6 + 0xb) = puVar16[0xb], iVar12 != 0xb
                        && (*(undefined1 *)((int)puVar20 + uVar6 + 0xc) = puVar16[0xc],
                           iVar12 != 0xc)) &&
                       (*(undefined1 *)((int)puVar20 + uVar6 + 0xd) = puVar16[0xd], iVar12 != 0xd)))
                      ))))))) {
                  *(undefined1 *)((int)puVar20 + uVar6 + 0xe) = puVar16[0xe];
                }
              }
              goto LAB_42156e0e;
            }
            puVar23 = puVar7;
            local_8c = puVar20;
          }
        }
        else {
          iVar27 = uVar4 + (uVar10 - uVar34);
          puVar23 = (undefined8 *)((int)puVar7 + iVar27);
          if (uVar26 < local_88) {
            local_88 = local_88 + (uVar10 - uVar34);
            if (!(uVar26 - 1 < 0xf ||
                 puVar23 < local_8c + 2 && local_8c < (undefined8 *)(iVar27 + 0x10 + (int)puVar7)))
            {
              uVar33 = 0;
              uVar10 = (uVar26 - 0x10 >> 4) + 1;
              puVar20 = local_8c;
              puVar25 = puVar23;
              do {
                uVar33 = uVar33 + 1;
                uVar36 = *puVar25;
                uVar37 = puVar25[1];
                puVar25 = puVar25 + 2;
                *puVar20 = uVar36;
                puVar20[1] = uVar37;
                puVar20 = puVar20 + 2;
              } while (uVar33 < uVar10);
              goto LAB_42156d48;
            }
            puVar29 = (undefined1 *)((int)local_8c + -1);
            puVar20 = puVar23;
            do {
              puVar25 = (undefined8 *)((int)puVar20 + 1);
              puVar29 = puVar29 + 1;
              *puVar29 = *(undefined1 *)puVar20;
              puVar20 = puVar25;
            } while (puVar25 != (undefined8 *)((int)puVar23 + uVar26));
            goto LAB_42156e0e;
          }
        }
        puVar20 = local_8c;
        puVar25 = puVar23;
        if (2 < local_88) {
          do {
            puVar23 = (undefined8 *)((int)puVar25 + 3);
            local_8c = (undefined8 *)((int)puVar20 + 3);
            local_88 = local_88 - 3;
            *(undefined1 *)puVar20 = *(undefined1 *)puVar25;
            *(undefined1 *)((int)puVar20 + 1) = *(undefined1 *)((int)puVar25 + 1);
            *(undefined1 *)((int)puVar20 + 2) = *(undefined1 *)((int)puVar25 + 2);
            puVar20 = local_8c;
            puVar25 = puVar23;
          } while (2 < local_88);
        }
        if (local_88 != 0) {
          bVar35 = local_88 != 2;
          *(undefined1 *)local_8c = *(undefined1 *)puVar23;
          if (bVar35) {
            puVar20 = (undefined8 *)((int)local_8c + 1);
            local_8c = puVar23;
          }
          else {
            local_88 = (uint)*(byte *)((int)puVar23 + 1);
            puVar20 = (undefined8 *)((int)local_8c + 2);
          }
          puVar29 = (undefined1 *)((int)local_8c + 1);
          local_8c = puVar20;
          if (!bVar35) {
            *puVar29 = (char)local_88;
          }
        }
      }
      else {
        puVar29 = (undefined1 *)((int)local_8c - uVar34);
        do {
          puVar24 = puVar29;
          puVar23 = local_8c;
          local_88 = local_88 - 3;
          *(undefined1 *)puVar23 = *puVar24;
          local_8c = (undefined8 *)((int)puVar23 + 3);
          *(undefined1 *)((int)puVar23 + 1) = puVar24[1];
          *(undefined1 *)((int)puVar23 + 2) = puVar24[2];
          puVar29 = puVar24 + 3;
        } while (2 < local_88);
        if (local_88 != 0) {
          if (local_88 != 2) {
            local_8c = (undefined8 *)((int)puVar23 + 4);
          }
          *(undefined1 *)((int)puVar23 + 3) = puVar24[3];
          if (local_88 == 2) {
            *(undefined1 *)((int)puVar23 + 4) = puVar24[4];
            local_8c = (undefined8 *)((int)puVar23 + 5);
          }
        }
      }
    }
  } while (pbVar30 < pbVar8 && local_8c < puVar9);
LAB_421567f6:
  pbVar30 = pbVar30 + -(uVar13 >> 3);
  *param_1 = pbVar30;
  param_1[3] = local_8c;
  if (pbVar30 < pbVar8) {
    iVar5 = (int)pbVar8 - (int)pbVar30;
  }
  else {
    iVar5 = -((int)pbVar30 - (int)pbVar8);
  }
  param_1[1] = iVar5 + 5;
  if (local_8c < puVar9) {
    iVar5 = (int)puVar9 - (int)local_8c;
  }
  else {
    iVar5 = -((int)local_8c - (int)puVar9);
  }
  param_1[4] = iVar5 + 0x101;
  *(uint *)(iVar32 + 0x3c) = uVar17 & ~(-1 << (uVar13 & 7));
  *(uint *)(iVar32 + 0x40) = uVar13 & 7;
  return;
}
