// 功能：实现 inflateBack：处理相关业务逻辑；调用 FUN_421592e0、FUN_421566ac、memcpy，使用字符串 "invalid code lengths set"，并访问全局量 LAB_42155916，按多分支选择处理路径。
// 名称：inflateBack
// 地址：0x421558ac
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4
inflateBack(undefined4 *param_1,code *param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  undefined1 *puVar24;
  uint uVar25;
  undefined2 uVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  bool bVar32;
  bool bVar33;
  uint local_6c;
  undefined4 *local_68;
  uint local_50;
  uint local_48;
  byte *local_2c [2];

  if ((param_1 == (undefined4 *)0x0) || (iVar28 = param_1[7], iVar28 == 0)) {
    uVar17 = 0xfffffffe;
  }
  else {
    local_2c[0] = (byte *)*param_1;
    param_1[6] = 0;
    *(undefined4 *)(iVar28 + 8) = 0;
    *(undefined4 *)(iVar28 + 0x30) = 0;
    *(undefined4 *)(iVar28 + 4) = 0x3f3f;
    uVar25 = 0;
    if (local_2c[0] != (byte *)0x0) {
      uVar25 = param_1[1];
    }
    uVar30 = 0;
    local_6c = *(uint *)(iVar28 + 0x2c);
    local_68 = *(undefined4 **)(iVar28 + 0x38);
    uVar17 = 0x3f3f;
    uVar29 = 0;
LAB_42155916:
    switch(uVar17) {
    case 0x3f3f:
      goto switchD_42155920_caseD_3f3f;
    default:
      uVar17 = 0xfffffffe;
      break;
    case 0x3f41:
      goto switchD_42155920_caseD_3f41;
    case 0x3f44:
      goto switchD_42155920_caseD_3f44;
    case 0x3f48:
      goto switchD_42155920_caseD_3f48;
    case 0x3f50:
LAB_42155c10:
      if (local_6c < *(uint *)(iVar28 + 0x2c)) {
        iVar28 = (*param_4)(param_5,*(undefined4 *)(iVar28 + 0x38),
                            *(uint *)(iVar28 + 0x2c) - local_6c);
        if (iVar28 == 0) {
          uVar17 = 1;
        }
        else {
LAB_42155cea:
          uVar17 = 0xfffffffb;
        }
      }
      else {
        uVar17 = 1;
      }
      break;
    case 0x3f51:
switchD_42155920_caseD_3f51:
      goto LAB_42155ab2;
    }
LAB_42155952:
    *param_1 = local_2c[0];
    param_1[1] = uVar25;
  }
  return uVar17;
switchD_42155920_caseD_3f3f:
  do {
    if (*(int *)(iVar28 + 8) != 0) {
LAB_42155c06:
      *(undefined4 *)(iVar28 + 4) = 0x3f50;
      goto LAB_42155c10;
    }
    if (2 < uVar30) goto LAB_42155992;
LAB_4215596c:
    if ((uVar25 == 0) && (uVar25 = (*param_2)(param_3,local_2c), uVar25 == 0)) goto LAB_42155b64;
    uVar25 = uVar25 - 1;
    uVar18 = uVar30 & 0xff;
    uVar30 = uVar30 + 8;
    uVar29 = uVar29 + ((uint)*local_2c[0] << uVar18);
    local_2c[0] = local_2c[0] + 1;
LAB_42155992:
    uVar18 = (uVar29 & 7) >> 1;
    *(uint *)(iVar28 + 8) = uVar29 & 1;
    if (uVar18 == 2) {
      uVar29 = uVar29 >> 3;
      uVar30 = uVar30 - 3;
      *(undefined4 *)(iVar28 + 4) = 0x3f44;
switchD_42155920_caseD_3f44:
      if (uVar30 < 0xe) {
        while ((uVar25 != 0 || (uVar25 = (*param_2)(param_3,local_2c), uVar25 != 0))) {
          uVar25 = uVar25 - 1;
          pbVar12 = local_2c[0] + 1;
          uVar18 = uVar30 & 0xff;
          uVar30 = uVar30 + 8;
          uVar29 = uVar29 + ((uint)*local_2c[0] << uVar18);
          local_2c[0] = pbVar12;
          if (0xd < uVar30) goto LAB_421559e4;
        }
        goto LAB_42155b64;
      }
LAB_421559e4:
      uVar18 = ((uVar29 & 0x3ff) >> 5) + 1;
      uVar19 = (uVar29 & 0x1f) + 0x101;
      bVar33 = 0x11d < uVar19;
      bVar32 = uVar19 == 0x11e;
      if (uVar19 < 0x11f) {
        bVar33 = 0x1d < uVar18;
        bVar32 = uVar18 == 0x1e;
      }
      *(uint *)(iVar28 + 0x68) = uVar18;
      uVar18 = ((uVar29 & 0x3fff) >> 10) + 4;
      uVar30 = uVar30 - 0xe;
      uVar29 = uVar29 >> 0xe;
      *(uint *)(iVar28 + 100) = uVar19;
      *(uint *)(iVar28 + 0x60) = uVar18;
      if (!bVar33 || bVar32) {
        *(uint *)(iVar28 + 0x6c) = (uint)(bVar33 && !bVar32);
        uVar19 = (uint)(bVar33 && !bVar32);
        do {
          if (uVar30 < 3) {
            if (uVar25 == 0) {
              uVar25 = (*param_2)(param_3,local_2c);
              if (uVar25 == 0) goto LAB_42155b64;
              uVar19 = *(uint *)(iVar28 + 0x6c);
              uVar18 = *(uint *)(iVar28 + 0x60);
            }
            uVar25 = uVar25 - 1;
            uVar20 = uVar30 & 0xff;
            uVar30 = uVar30 + 8;
            uVar29 = uVar29 + ((uint)*local_2c[0] << uVar20);
            local_2c[0] = local_2c[0] + 1;
          }
          uVar20 = uVar19 + 1;
          uVar2 = (ushort)uVar29;
          *(uint *)(iVar28 + 0x6c) = uVar20;
          uVar30 = uVar30 - 3;
          uVar29 = uVar29 >> 3;
          *(ushort *)(iVar28 + (uint)*(ushort *)(&DAT_421603f8 + uVar19 * 2) * 2 + 0x74) = uVar2 & 7
          ;
          uVar19 = uVar20;
        } while (uVar20 < uVar18);
        if (uVar20 < 0x13) {
          puVar21 = (ushort *)(&UNK_421603f6 + uVar20 * 2);
          do {
            puVar21 = puVar21 + 1;
            *(undefined2 *)(iVar28 + (*puVar21 + 0x38) * 2 + 4) = 0;
          } while (puVar21 != (ushort *)&UNK_4216041c);
          *(undefined4 *)(iVar28 + 0x6c) = 0x13;
        }
        iVar14 = iVar28 + 0x534;
        iVar11 = iVar28 + 0x74;
        iVar22 = iVar28 + 0x70;
        *(int *)(iVar28 + 0x70) = iVar14;
        *(int *)(iVar28 + 0x50) = iVar14;
        iVar6 = iVar28 + 0x2f4;
        *(undefined4 *)(iVar28 + 0x58) = 7;
        iVar7 = FUN_421592e0(0,iVar11,0x13,iVar22,iVar28 + 0x58,iVar6);
        if (iVar7 != 0) {
          param_1[6] = "invalid code lengths set";
          *(undefined4 *)(iVar28 + 4) = 0x3f51;
          goto LAB_42155ab2;
        }
        *(undefined4 *)(iVar28 + 0x6c) = 0;
        if (*(int *)(iVar28 + 0x68) + *(int *)(iVar28 + 100) != 0) {
          do {
            uVar19 = *(uint *)(iVar28 + 0x58);
            iVar7 = *(int *)(iVar28 + 0x50);
            iVar23 = iVar7 + (uVar29 & ~(-1 << (uVar19 & 0xff))) * 4;
            uVar18 = (uint)*(byte *)(iVar23 + 1);
            if (uVar30 < uVar18) {
              do {
                if (uVar25 == 0) {
                  uVar25 = (*param_2)(param_3,local_2c);
                  if (uVar25 == 0) goto LAB_42155b64;
                  iVar7 = *(int *)(iVar28 + 0x50);
                  uVar19 = *(uint *)(iVar28 + 0x58);
                }
                uVar25 = uVar25 - 1;
                pbVar12 = local_2c[0] + 1;
                uVar18 = uVar30 & 0xff;
                uVar30 = uVar30 + 8;
                uVar29 = uVar29 + ((uint)*local_2c[0] << uVar18);
                iVar23 = iVar7 + (uVar29 & ~(-1 << (uVar19 & 0xff))) * 4;
                uVar18 = (uint)*(byte *)(iVar23 + 1);
                local_2c[0] = pbVar12;
              } while (uVar30 < uVar18);
            }
            uVar2 = *(ushort *)(iVar23 + 2);
            if (uVar2 < 0x10) {
              iVar7 = *(int *)(iVar28 + 0x6c);
              uVar29 = uVar29 >> uVar18;
              iVar23 = *(int *)(iVar28 + 100);
              uVar30 = uVar30 - uVar18;
              iVar31 = *(int *)(iVar28 + 0x68);
              uVar18 = iVar7 + 1;
              *(uint *)(iVar28 + 0x6c) = uVar18;
              *(ushort *)(iVar28 + iVar7 * 2 + 0x74) = uVar2;
            }
            else {
              if (uVar2 == 0x10) {
                for (; uVar30 < uVar18 + 2; uVar30 = uVar30 + 8) {
                  if ((uVar25 == 0) && (uVar25 = (*param_2)(param_3,local_2c), uVar25 == 0))
                  goto LAB_42155b64;
                  uVar25 = uVar25 - 1;
                  uVar29 = uVar29 + ((uint)*local_2c[0] << (uVar30 & 0xff));
                  local_2c[0] = local_2c[0] + 1;
                }
                iVar7 = *(int *)(iVar28 + 0x6c);
                if (iVar7 == 0) {
                  param_1[6] = "invalid bit length repeat";
                  *(undefined4 *)(iVar28 + 4) = 0x3f51;
                  goto LAB_42155ab2;
                }
                uVar30 = (uVar30 - uVar18) - 2;
                uVar19 = (uVar29 >> uVar18 & 3) + 3;
                uVar26 = *(undefined2 *)(iVar28 + iVar7 * 2 + 0x72);
                uVar29 = (uVar29 >> uVar18) >> 2;
              }
              else if (uVar2 == 0x11) {
                for (; uVar30 < uVar18 + 3; uVar30 = uVar30 + 8) {
                  if ((uVar25 == 0) && (uVar25 = (*param_2)(param_3,local_2c), uVar25 == 0))
                  goto LAB_42155b64;
                  uVar25 = uVar25 - 1;
                  uVar29 = uVar29 + ((uint)*local_2c[0] << (uVar30 & 0xff));
                  local_2c[0] = local_2c[0] + 1;
                }
                iVar7 = *(int *)(iVar28 + 0x6c);
                uVar30 = (uVar30 - uVar18) - 3;
                uVar19 = (uVar29 >> uVar18 & 7) + 3;
                uVar29 = (uVar29 >> uVar18) >> 3;
                uVar26 = 0;
              }
              else {
                for (; uVar30 < uVar18 + 7; uVar30 = uVar30 + 8) {
                  if ((uVar25 == 0) && (uVar25 = (*param_2)(param_3,local_2c), uVar25 == 0))
                  goto LAB_42155b64;
                  uVar25 = uVar25 - 1;
                  uVar29 = uVar29 + ((uint)*local_2c[0] << (uVar30 & 0xff));
                  local_2c[0] = local_2c[0] + 1;
                }
                iVar7 = *(int *)(iVar28 + 0x6c);
                uVar30 = (uVar30 - uVar18) - 7;
                uVar19 = (uVar29 >> uVar18 & 0x7f) + 0xb;
                uVar29 = (uVar29 >> uVar18) >> 7;
                uVar26 = 0;
              }
              uVar18 = iVar7 + uVar19;
              iVar23 = *(int *)(iVar28 + 100);
              iVar31 = *(int *)(iVar28 + 0x68);
              if ((uint)(iVar23 + iVar31) < uVar18) {
                param_1[6] = "invalid bit length repeat";
                *(undefined4 *)(iVar28 + 4) = 0x3f51;
                goto LAB_42155ab2;
              }
              if (uVar19 - 1 < 7) {
                iVar23 = iVar28 + iVar7 * 2;
                iVar7 = uVar19 - 3;
                *(undefined2 *)(iVar23 + 0x74) = uVar26;
                *(undefined2 *)(iVar23 + 0x76) = uVar26;
LAB_421562f6:
                *(undefined2 *)(iVar23 + 0x78) = uVar26;
                if (((iVar7 != 0) && (*(undefined2 *)(iVar23 + 0x7a) = uVar26, iVar7 != 1)) &&
                   (*(undefined2 *)(iVar23 + 0x7c) = uVar26, iVar7 != 2)) {
                  *(undefined2 *)(iVar23 + 0x7e) = uVar26;
                  if (iVar7 != 3) {
                    *(undefined2 *)(iVar23 + 0x80) = uVar26;
                  }
                }
LAB_42156318:
                iVar23 = *(int *)(iVar28 + 100);
                iVar31 = *(int *)(iVar28 + 0x68);
              }
              else {
                uVar20 = uVar19 >> 3;
                uVar17 = CONCAT22(uVar26,uVar26);
                puVar8 = (undefined4 *)(iVar28 + (iVar7 + 0x3a) * 2);
                *puVar8 = uVar17;
                puVar8[1] = uVar17;
                puVar8[2] = uVar17;
                puVar8[3] = uVar17;
                if (uVar20 != 1) {
                  puVar8[4] = uVar17;
                  puVar8[5] = uVar17;
                  puVar8[6] = uVar17;
                  puVar8[7] = uVar17;
                  if (uVar20 != 2) {
                    puVar8[8] = uVar17;
                    puVar8[9] = uVar17;
                    puVar8[10] = uVar17;
                    puVar8[0xb] = uVar17;
                    if (uVar20 != 3) {
                      puVar8[0xc] = uVar17;
                      puVar8[0xd] = uVar17;
                      puVar8[0xe] = uVar17;
                      puVar8[0xf] = uVar17;
                      if (uVar20 != 4) {
                        puVar8[0x10] = uVar17;
                        puVar8[0x11] = uVar17;
                        puVar8[0x12] = uVar17;
                        puVar8[0x13] = uVar17;
                        if (uVar20 != 5) {
                          puVar8[0x14] = uVar17;
                          puVar8[0x15] = uVar17;
                          puVar8[0x16] = uVar17;
                          puVar8[0x17] = uVar17;
                          if (uVar20 != 6) {
                            puVar8[0x18] = uVar17;
                            puVar8[0x19] = uVar17;
                            puVar8[0x1a] = uVar17;
                            puVar8[0x1b] = uVar17;
                            if (uVar20 != 7) {
                              puVar8[0x1c] = uVar17;
                              puVar8[0x1d] = uVar17;
                              puVar8[0x1e] = uVar17;
                              puVar8[0x1f] = uVar17;
                              if (uVar20 != 8) {
                                puVar8[0x20] = uVar17;
                                puVar8[0x21] = uVar17;
                                puVar8[0x22] = uVar17;
                                puVar8[0x23] = uVar17;
                                if (uVar20 != 9) {
                                  puVar8[0x24] = uVar17;
                                  puVar8[0x25] = uVar17;
                                  puVar8[0x26] = uVar17;
                                  puVar8[0x27] = uVar17;
                                  if (uVar20 != 10) {
                                    puVar8[0x28] = uVar17;
                                    puVar8[0x29] = uVar17;
                                    puVar8[0x2a] = uVar17;
                                    puVar8[0x2b] = uVar17;
                                    if (uVar20 != 0xb) {
                                      puVar8[0x2c] = uVar17;
                                      puVar8[0x2d] = uVar17;
                                      puVar8[0x2e] = uVar17;
                                      puVar8[0x2f] = uVar17;
                                      if (uVar20 != 0xc) {
                                        puVar8[0x30] = uVar17;
                                        puVar8[0x31] = uVar17;
                                        puVar8[0x32] = uVar17;
                                        puVar8[0x33] = uVar17;
                                        if (uVar20 != 0xd) {
                                          puVar8[0x34] = uVar17;
                                          puVar8[0x35] = uVar17;
                                          puVar8[0x36] = uVar17;
                                          puVar8[0x37] = uVar17;
                                          if (uVar20 != 0xe) {
                                            puVar8[0x38] = uVar17;
                                            puVar8[0x39] = uVar17;
                                            puVar8[0x3a] = uVar17;
                                            puVar8[0x3b] = uVar17;
                                            if (uVar20 != 0xf) {
                                              puVar8[0x3c] = uVar17;
                                              puVar8[0x3d] = uVar17;
                                              puVar8[0x3e] = uVar17;
                                              puVar8[0x3f] = uVar17;
                                              if (uVar20 == 0x11) {
                                                puVar8[0x40] = uVar17;
                                                puVar8[0x41] = uVar17;
                                                puVar8[0x42] = uVar17;
                                                puVar8[0x43] = uVar17;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                uVar20 = uVar19 & 0xfffffff8;
                iVar15 = (uVar19 - 1) - uVar20;
                if (uVar19 != uVar20) {
                  iVar23 = iVar28 + (iVar7 + uVar20) * 2;
                  *(undefined2 *)(iVar23 + 0x74) = uVar26;
                  if (iVar15 != 0) {
                    iVar7 = iVar15 + -2;
                    *(undefined2 *)(iVar23 + 0x76) = uVar26;
                    if (iVar15 != 1) goto LAB_421562f6;
                  }
                  goto LAB_42156318;
                }
              }
              *(uint *)(iVar28 + 0x6c) = uVar18;
            }
          } while (uVar18 < (uint)(iVar23 + iVar31));
        }
        if (*(int *)(iVar28 + 4) == 0x3f51) goto switchD_42155920_caseD_3f51;
        if (*(short *)(iVar28 + 0x274) == 0) {
          param_1[6] = "invalid code -- missing end-of-block";
          *(undefined4 *)(iVar28 + 4) = 0x3f51;
          goto LAB_42155ab2;
        }
        *(undefined4 *)(iVar28 + 0x58) = 9;
        *(int *)(iVar28 + 0x70) = iVar14;
        *(int *)(iVar28 + 0x50) = iVar14;
        iVar7 = FUN_421592e0(1,iVar11,*(undefined4 *)(iVar28 + 100),iVar22,iVar28 + 0x58,iVar6);
        if (iVar7 != 0) {
          param_1[6] = "invalid literal/lengths set";
          *(undefined4 *)(iVar28 + 4) = 0x3f51;
          goto LAB_42155ab2;
        }
        *(undefined4 *)(iVar28 + 0x5c) = 6;
        *(undefined4 *)(iVar28 + 0x54) = *(undefined4 *)(iVar28 + 0x70);
        iVar6 = FUN_421592e0(2,iVar11 + *(int *)(iVar28 + 100) * 2,*(undefined4 *)(iVar28 + 0x68),
                             iVar22,iVar28 + 0x5c,iVar6);
        if (iVar6 != 0) {
          param_1[6] = "invalid distances set";
          *(undefined4 *)(iVar28 + 4) = 0x3f51;
          goto LAB_42155ab2;
        }
        *(undefined4 *)(iVar28 + 4) = 0x3f48;
        goto switchD_42155920_caseD_3f48;
      }
      param_1[6] = "too many length or distance symbols";
      *(undefined4 *)(iVar28 + 4) = 0x3f51;
      goto LAB_42155ab2;
    }
    if (uVar18 == 3) {
      param_1[6] = "invalid block type";
      *(undefined4 *)(iVar28 + 4) = 0x3f51;
      goto LAB_42155ab2;
    }
    uVar29 = uVar29 >> 3;
    uVar30 = uVar30 - 3;
    if (uVar18 != 1) {
      *(undefined4 *)(iVar28 + 4) = 0x3f41;
switchD_42155920_caseD_3f41:
      uVar29 = uVar29 >> (uVar30 & 7);
      for (uVar30 = uVar30 & 0xfffffff8; uVar30 < 0x20; uVar30 = uVar30 + 8) {
        if ((uVar25 == 0) && (uVar25 = (*param_2)(param_3,local_2c), uVar25 == 0))
        goto LAB_42155b64;
        uVar25 = uVar25 - 1;
        uVar29 = uVar29 + ((uint)*local_2c[0] << (uVar30 & 0xff));
        local_2c[0] = local_2c[0] + 1;
      }
      uVar30 = uVar29 & 0xffff;
      if (uVar30 == (uVar29 >> 0x10 ^ 0xffff)) break;
      param_1[6] = "invalid stored block lengths";
      *(undefined4 *)(iVar28 + 4) = 0x3f51;
      goto LAB_42155ab2;
    }
    *(undefined **)(iVar28 + 0x50) = &DAT_4215fb78;
    *(undefined **)(iVar28 + 0x54) = &DAT_42160378;
    *(undefined4 *)(iVar28 + 0x58) = 9;
    *(undefined4 *)(iVar28 + 0x5c) = 5;
    *(undefined4 *)(iVar28 + 4) = 0x3f48;
switchD_42155920_caseD_3f48:
    bVar33 = 4 < uVar25;
    bVar32 = uVar25 == 5;
    if (5 < uVar25) {
      bVar33 = 0x100 < local_6c;
      bVar32 = local_6c == 0x101;
    }
    if (bVar33 && !bVar32) {
      uVar19 = *(uint *)(iVar28 + 0x30);
      param_1[3] = local_68;
      uVar18 = *(uint *)(iVar28 + 0x2c);
      param_1[4] = local_6c;
      bVar32 = uVar19 < uVar18;
      param_1[1] = uVar25;
      if (bVar32) {
        uVar19 = uVar18 - local_6c;
      }
      *param_1 = local_2c[0];
      *(uint *)(iVar28 + 0x3c) = uVar29;
      *(uint *)(iVar28 + 0x40) = uVar30;
      if (bVar32) {
        *(uint *)(iVar28 + 0x30) = uVar19;
      }
      FUN_421566ac(param_1);
      local_68 = (undefined4 *)param_1[3];
      local_2c[0] = (byte *)*param_1;
      uVar25 = param_1[1];
      local_6c = param_1[4];
      uVar29 = *(uint *)(iVar28 + 0x3c);
      uVar30 = *(uint *)(iVar28 + 0x40);
      uVar17 = *(undefined4 *)(iVar28 + 4);
      goto LAB_42155916;
    }
    uVar20 = *(uint *)(iVar28 + 0x58);
    iVar7 = *(int *)(iVar28 + 0x50);
    uVar18 = uVar29 & ~(-1 << (uVar20 & 0xff));
    iVar6 = iVar7 + uVar18 * 4;
    uVar19 = (uint)*(byte *)(iVar6 + 1);
    if (uVar30 < uVar19) {
      do {
        if (uVar25 == 0) {
          uVar25 = (*param_2)(param_3,local_2c);
          if (uVar25 == 0) goto LAB_42155b64;
          iVar7 = *(int *)(iVar28 + 0x50);
          uVar20 = *(uint *)(iVar28 + 0x58);
        }
        uVar25 = uVar25 - 1;
        pbVar12 = local_2c[0] + 1;
        uVar18 = uVar30 & 0xff;
        uVar30 = uVar30 + 8;
        uVar29 = uVar29 + ((uint)*local_2c[0] << uVar18);
        pbVar13 = (byte *)(iVar7 + (uVar29 & ~(-1 << (uVar20 & 0xff))) * 4);
        uVar19 = (uint)pbVar13[1];
        local_2c[0] = pbVar12;
      } while (uVar30 < uVar19);
      bVar1 = *pbVar13;
      uVar2 = *(ushort *)(pbVar13 + 2);
    }
    else {
      bVar1 = *(byte *)(iVar7 + uVar18 * 4);
      uVar2 = *(ushort *)(iVar6 + 2);
    }
    uVar20 = (uint)uVar2;
    uVar18 = (uint)bVar1;
    if (uVar18 == 0) {
      uVar29 = uVar29 >> uVar19;
      uVar30 = uVar30 - uVar19;
      *(uint *)(iVar28 + 0x44) = uVar20;
LAB_42155ac4:
      uVar16 = (undefined1)uVar20;
      if (local_6c == 0) {
        local_6c = *(uint *)(iVar28 + 0x2c);
        local_68 = *(undefined4 **)(iVar28 + 0x38);
        *(uint *)(iVar28 + 0x30) = local_6c;
        iVar6 = (*param_4)(param_5,local_68,local_6c);
        if (iVar6 != 0) goto LAB_42155cea;
        uVar16 = (undefined1)*(undefined4 *)(iVar28 + 0x44);
      }
      local_6c = local_6c - 1;
      *(undefined1 *)local_68 = uVar16;
      *(undefined4 *)(iVar28 + 4) = 0x3f48;
      local_68 = (undefined4 *)((int)local_68 + 1);
      goto switchD_42155920_caseD_3f48;
    }
    if ((bVar1 & 0xf0) == 0) {
      uVar18 = -1 << (uVar18 + uVar19 & 0xff);
      iVar6 = ((uVar29 & ~uVar18) >> uVar19) + uVar20;
      iVar11 = iVar7 + iVar6 * 4;
      uVar27 = (uint)*(byte *)(iVar11 + 1);
      if (uVar30 < uVar19 + uVar27) {
        do {
          if (uVar25 == 0) {
            uVar25 = (*param_2)(param_3,local_2c);
            if (uVar25 == 0) goto LAB_42155b64;
            iVar7 = *(int *)(iVar28 + 0x50);
          }
          uVar25 = uVar25 - 1;
          pbVar12 = local_2c[0] + 1;
          uVar27 = uVar30 & 0xff;
          uVar30 = uVar30 + 8;
          uVar29 = uVar29 + ((uint)*local_2c[0] << uVar27);
          pbVar13 = (byte *)(iVar7 + (((~uVar18 & uVar29) >> uVar19) + uVar20) * 4);
          uVar27 = (uint)pbVar13[1];
          local_2c[0] = pbVar12;
        } while (uVar30 < uVar19 + uVar27);
        bVar1 = *pbVar13;
        uVar2 = *(ushort *)(pbVar13 + 2);
      }
      else {
        bVar1 = *(byte *)(iVar7 + iVar6 * 4);
        uVar2 = *(ushort *)(iVar11 + 2);
      }
      uVar20 = (uint)uVar2;
      uVar18 = (uint)bVar1;
      uVar30 = (uVar30 - uVar19) - uVar27;
      *(uint *)(iVar28 + 0x44) = uVar20;
      uVar29 = (uVar29 >> uVar19) >> uVar27;
      if (uVar18 != 0) goto LAB_42155ca6;
      goto LAB_42155ac4;
    }
    uVar29 = uVar29 >> uVar19;
    uVar30 = uVar30 - uVar19;
    *(uint *)(iVar28 + 0x44) = uVar20;
LAB_42155ca6:
    if (-1 < (int)(uVar18 << 0x1a)) goto code_r0x42155cb6;
    *(undefined4 *)(iVar28 + 4) = 0x3f3f;
  } while( true );
  *(uint *)(iVar28 + 0x44) = uVar30;
  if (uVar30 != 0) {
    do {
      if ((uVar25 == 0) && (uVar25 = (*param_2)(param_3,local_2c), uVar25 == 0)) goto LAB_42155b64;
      puVar8 = local_68;
      if (local_6c == 0) {
        local_6c = *(uint *)(iVar28 + 0x2c);
        puVar8 = *(undefined4 **)(iVar28 + 0x38);
        *(uint *)(iVar28 + 0x30) = local_6c;
        iVar6 = (*param_4)(param_5,puVar8,local_6c);
        if (iVar6 != 0) {
          uVar17 = 0xfffffffb;
          goto LAB_42155952;
        }
      }
      uVar29 = uVar25;
      if (local_6c <= uVar25) {
        uVar29 = local_6c;
      }
      if (uVar30 <= uVar29) {
        uVar29 = uVar30;
      }
      uVar25 = uVar25 - uVar29;
      local_6c = local_6c - uVar29;
      local_68 = (undefined4 *)((int)puVar8 + uVar29);
      memcpy(puVar8,local_2c[0],uVar29);
      uVar30 = *(int *)(iVar28 + 0x44) - uVar29;
      *(uint *)(iVar28 + 0x44) = uVar30;
      local_2c[0] = local_2c[0] + uVar29;
    } while (uVar30 != 0);
  }
  uVar29 = 0;
  uVar30 = 0;
  *(undefined4 *)(iVar28 + 4) = 0x3f3f;
  if (*(int *)(iVar28 + 8) != 0) goto LAB_42155c06;
  goto LAB_4215596c;
code_r0x42155cb6:
  if ((int)(uVar18 << 0x19) < 0) {
    param_1[6] = "invalid literal/length code";
    *(undefined4 *)(iVar28 + 4) = 0x3f51;
  }
  else {
    uVar18 = uVar18 & 0xf;
    *(uint *)(iVar28 + 0x4c) = uVar18;
    if (uVar18 != 0) {
      if (uVar30 < uVar18) {
        do {
          if (uVar25 == 0) {
            uVar25 = (*param_2)(param_3,local_2c);
            if (uVar25 == 0) goto LAB_42155b64;
            uVar18 = *(uint *)(iVar28 + 0x4c);
          }
          uVar25 = uVar25 - 1;
          pbVar12 = local_2c[0] + 1;
          uVar19 = uVar30 & 0xff;
          uVar30 = uVar30 + 8;
          uVar29 = uVar29 + ((uint)*local_2c[0] << uVar19);
          local_2c[0] = pbVar12;
        } while (uVar30 < uVar18);
      }
      uVar30 = uVar30 - uVar18;
      uVar19 = uVar29 & ~(-1 << (uVar18 & 0xff));
      uVar29 = uVar29 >> (uVar18 & 0xff);
      *(uint *)(iVar28 + 0x44) = uVar19 + *(int *)(iVar28 + 0x44);
    }
    uVar19 = *(uint *)(iVar28 + 0x5c);
    iVar7 = *(int *)(iVar28 + 0x54);
    uVar18 = uVar29 & ~(-1 << (uVar19 & 0xff));
    iVar6 = iVar7 + uVar18 * 4;
    local_48 = (uint)*(byte *)(iVar6 + 1);
    if (uVar30 < local_48) {
      do {
        if (uVar25 == 0) {
          uVar25 = (*param_2)(param_3,local_2c);
          if (uVar25 == 0) goto LAB_42155b64;
          iVar7 = *(int *)(iVar28 + 0x54);
          uVar19 = *(uint *)(iVar28 + 0x5c);
        }
        uVar25 = uVar25 - 1;
        pbVar13 = local_2c[0] + 1;
        uVar18 = uVar30 & 0xff;
        uVar30 = uVar30 + 8;
        uVar29 = uVar29 + ((uint)*local_2c[0] << uVar18);
        pbVar12 = (byte *)(iVar7 + (uVar29 & ~(-1 << (uVar19 & 0xff))) * 4);
        local_48 = (uint)pbVar12[1];
        local_2c[0] = pbVar13;
      } while (uVar30 < local_48);
      uVar2 = *(ushort *)(pbVar12 + 2);
      bVar1 = *pbVar12;
    }
    else {
      uVar2 = *(ushort *)(iVar6 + 2);
      bVar1 = *(byte *)(iVar7 + uVar18 * 4);
    }
    local_50 = (uint)uVar2;
    uVar19 = (uint)bVar1;
    uVar18 = local_48;
    if ((bVar1 & 0xf0) == 0) {
      uVar19 = -1 << (uVar19 + local_48 & 0xff);
      iVar11 = ((uVar29 & ~uVar19) >> local_48) + local_50;
      iVar6 = iVar7 + iVar11 * 4;
      uVar18 = (uint)*(byte *)(iVar6 + 1);
      if (uVar30 < uVar18 + local_48) {
        do {
          if (uVar25 == 0) {
            uVar25 = (*param_2)(param_3,local_2c);
            if (uVar25 == 0) goto LAB_42155b64;
            iVar7 = *(int *)(iVar28 + 0x54);
          }
          uVar25 = uVar25 - 1;
          pbVar12 = local_2c[0] + 1;
          uVar18 = uVar30 & 0xff;
          uVar30 = uVar30 + 8;
          uVar29 = uVar29 + ((uint)*local_2c[0] << uVar18);
          pbVar13 = (byte *)(iVar7 + (((~uVar19 & uVar29) >> local_48) + local_50) * 4);
          uVar18 = (uint)pbVar13[1];
          local_2c[0] = pbVar12;
        } while (uVar30 < uVar18 + local_48);
        bVar1 = *pbVar13;
        uVar2 = *(ushort *)(pbVar13 + 2);
      }
      else {
        bVar1 = *(byte *)(iVar7 + iVar11 * 4);
        uVar2 = *(ushort *)(iVar6 + 2);
      }
      local_50 = (uint)uVar2;
      uVar19 = (uint)bVar1;
      uVar29 = uVar29 >> local_48;
      uVar30 = uVar30 - local_48;
    }
    uVar29 = uVar29 >> uVar18;
    uVar30 = uVar30 - uVar18;
    if ((int)(uVar19 << 0x19) < 0) {
      param_1[6] = "invalid distance code";
      *(undefined4 *)(iVar28 + 4) = 0x3f51;
    }
    else {
      uVar19 = uVar19 & 0xf;
      *(uint *)(iVar28 + 0x48) = local_50;
      *(uint *)(iVar28 + 0x4c) = uVar19;
      if (uVar19 != 0) {
        if (uVar30 < uVar19) {
          do {
            if (uVar25 == 0) {
              uVar25 = (*param_2)(param_3,local_2c);
              if (uVar25 == 0) goto LAB_42155b64;
              uVar19 = *(uint *)(iVar28 + 0x4c);
            }
            uVar25 = uVar25 - 1;
            pbVar12 = local_2c[0] + 1;
            uVar18 = uVar30 & 0xff;
            uVar30 = uVar30 + 8;
            uVar29 = uVar29 + ((uint)*local_2c[0] << uVar18);
            local_2c[0] = pbVar12;
          } while (uVar30 < uVar19);
        }
        uVar30 = uVar30 - uVar19;
        local_50 = uVar29 & ~(-1 << (uVar19 & 0xff));
        uVar29 = uVar29 >> (uVar19 & 0xff);
        local_50 = local_50 + *(int *)(iVar28 + 0x48);
        *(uint *)(iVar28 + 0x48) = local_50;
      }
      uVar19 = *(uint *)(iVar28 + 0x2c);
      uVar18 = local_6c;
      if (uVar19 <= *(uint *)(iVar28 + 0x30)) {
        uVar18 = 0;
      }
      if (local_50 <= uVar19 - uVar18) {
        while( true ) {
          uVar18 = uVar19;
          if (local_6c == 0) {
            local_68 = *(undefined4 **)(iVar28 + 0x38);
            *(uint *)(iVar28 + 0x30) = uVar19;
            iVar6 = (*param_4)(param_5,local_68);
            if (iVar6 != 0) goto LAB_42155cea;
            uVar18 = *(uint *)(iVar28 + 0x2c);
            local_6c = uVar19;
          }
          iVar6 = *(int *)(iVar28 + 0x48);
          uVar20 = *(uint *)(iVar28 + 0x44);
          uVar19 = uVar18 - iVar6;
          if (uVar19 < local_6c) {
            uVar18 = (iVar6 - uVar18) + local_6c;
          }
          else {
            uVar19 = -iVar6;
            uVar18 = local_6c;
          }
          puVar8 = (undefined4 *)((int)local_68 + uVar19);
          if (uVar20 <= uVar18) {
            uVar18 = uVar20;
          }
          uVar19 = (int)local_68 + (0xf - (int)puVar8);
          uVar27 = uVar18 - 1;
          bVar33 = 0x1d < uVar19;
          bVar32 = uVar19 == 0x1e;
          if (0x1e < uVar19) {
            bVar33 = 0xd < uVar27;
            bVar32 = uVar27 == 0xe;
          }
          local_6c = local_6c - uVar18;
          *(uint *)(iVar28 + 0x44) = uVar20 - uVar18;
          if (!bVar33 || bVar32) {
            puVar24 = (undefined1 *)((int)local_68 + -1);
            puVar10 = puVar8;
            do {
              puVar9 = (undefined4 *)((int)puVar10 + 1);
              puVar24 = puVar24 + 1;
              *puVar24 = *(undefined1 *)puVar10;
              puVar10 = puVar9;
            } while ((undefined4 *)((int)puVar8 + uVar18) != puVar9);
          }
          else {
            uVar19 = 0;
            uVar20 = (uVar18 - 0x10 >> 4) + 1;
            puVar10 = puVar8;
            puVar9 = local_68;
            do {
              uVar19 = uVar19 + 1;
              uVar17 = *puVar10;
              uVar3 = puVar10[1];
              uVar4 = puVar10[2];
              uVar5 = puVar10[3];
              puVar10 = puVar10 + 4;
              *puVar9 = uVar17;
              puVar9[1] = uVar3;
              puVar9[2] = uVar4;
              puVar9[3] = uVar5;
              puVar9 = puVar9 + 4;
            } while (uVar19 < uVar20);
            uVar19 = uVar20 * 0x10;
            if (uVar18 != uVar19) {
              *(undefined1 *)(local_68 + uVar20 * 4) = *(undefined1 *)(puVar8 + uVar20 * 4);
              iVar6 = uVar27 + uVar20 * -0x10;
              if ((((((iVar6 != 0) &&
                     (*(undefined1 *)((int)local_68 + uVar19 + 1) =
                           *(undefined1 *)((int)puVar8 + uVar19 + 1), iVar6 != 1)) &&
                    (*(undefined1 *)((int)local_68 + uVar19 + 2) =
                          *(undefined1 *)((int)puVar8 + uVar19 + 2), iVar6 != 2)) &&
                   ((*(undefined1 *)((int)local_68 + uVar19 + 3) =
                          *(undefined1 *)((int)puVar8 + uVar19 + 3), iVar6 != 3 &&
                    (*(undefined1 *)(local_68 + uVar20 * 4 + 1) =
                          *(undefined1 *)(puVar8 + uVar20 * 4 + 1), iVar6 != 4)))) &&
                  ((*(undefined1 *)((int)local_68 + uVar19 + 5) =
                         *(undefined1 *)((int)puVar8 + uVar19 + 5), iVar6 != 5 &&
                   ((*(undefined1 *)((int)local_68 + uVar19 + 6) =
                          *(undefined1 *)((int)puVar8 + uVar19 + 6), iVar6 != 6 &&
                    (*(undefined1 *)((int)local_68 + uVar19 + 7) =
                          *(undefined1 *)((int)puVar8 + uVar19 + 7), iVar6 != 7)))))) &&
                 ((*(undefined1 *)(local_68 + uVar20 * 4 + 2) =
                        *(undefined1 *)(puVar8 + uVar20 * 4 + 2), iVar6 != 8 &&
                  ((((*(undefined1 *)((int)local_68 + uVar19 + 9) =
                           *(undefined1 *)((int)puVar8 + uVar19 + 9), iVar6 != 9 &&
                     (*(undefined1 *)((int)local_68 + uVar19 + 10) =
                           *(undefined1 *)((int)puVar8 + uVar19 + 10), iVar6 != 10)) &&
                    (*(undefined1 *)((int)local_68 + uVar19 + 0xb) =
                          *(undefined1 *)((int)puVar8 + uVar19 + 0xb), iVar6 != 0xb)) &&
                   ((*(undefined1 *)(local_68 + uVar20 * 4 + 3) =
                          *(undefined1 *)(puVar8 + uVar20 * 4 + 3), iVar6 != 0xc &&
                    (*(undefined1 *)((int)local_68 + uVar19 + 0xd) =
                          *(undefined1 *)((int)puVar8 + uVar19 + 0xd), iVar6 != 0xd)))))))) {
                *(undefined1 *)((int)local_68 + uVar19 + 0xe) =
                     *(undefined1 *)((int)puVar8 + uVar19 + 0xe);
              }
            }
          }
          local_68 = (undefined4 *)((int)local_68 + uVar18);
          if (*(int *)(iVar28 + 0x44) == 0) break;
          uVar19 = *(uint *)(iVar28 + 0x2c);
        }
        uVar17 = *(undefined4 *)(iVar28 + 4);
        goto LAB_42155916;
      }
      param_1[6] = "invalid distance too far back";
      *(undefined4 *)(iVar28 + 4) = 0x3f51;
    }
  }
LAB_42155ab2:
  uVar17 = 0xfffffffd;
  goto LAB_42155952;
LAB_42155b64:
  local_2c[0] = (byte *)0x0;
  uVar17 = 0xfffffffb;
  uVar25 = 0;
  goto LAB_42155952;
}
