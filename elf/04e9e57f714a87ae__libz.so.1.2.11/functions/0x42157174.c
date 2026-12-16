// 功能：实现 inflate：处理相关业务逻辑；调用 crc32、adler32、memcpy、FUN_421592e0、FUN_421566ac，使用字符串 "invalid window size"，并访问全局量 LAB_4215721e，按多分支选择处理路径。
// 名称：inflate
// 地址：0x42157174
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint inflate(undefined4 *param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *__dest;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar14;
  undefined4 *puVar13;
  uint uVar15;
  ushort *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined2 uVar21;
  uint uVar22;
  size_t sVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  undefined4 *puVar29;
  int iVar30;
  int iVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  uint local_64;
  uint local_5c;
  undefined4 *local_58;
  uint local_2c [2];

  if ((((param_1 != (undefined4 *)0x0) && (param_1[8] != 0)) && (param_1[9] != 0)) &&
     ((puVar29 = (undefined4 *)param_1[7], puVar29 != (undefined4 *)0x0 &&
      (param_1 == (undefined4 *)*puVar29)))) {
    iVar8 = puVar29[1];
    iVar12 = iVar8 + -0x3f00;
    if ((iVar8 - 0x3f34U < 0x20) &&
       (local_58 = (undefined4 *)param_1[3], local_58 != (undefined4 *)0x0)) {
      pbVar25 = (byte *)*param_1;
      uVar15 = param_1[1];
      if ((pbVar25 != (byte *)0x0) || (uVar15 == 0)) {
        local_5c = param_1[4];
        if (iVar8 == 0x3f3f) {
          puVar29[1] = 0x3f40;
        }
        uVar28 = puVar29[0xf];
        uVar18 = puVar29[0x10];
        if (iVar8 == 0x3f3f) {
          iVar12 = 0x40;
        }
        uVar19 = uVar15;
        local_64 = local_5c;
LAB_4215721e:
        uVar20 = uVar18;
        uVar27 = uVar19;
        pbVar26 = pbVar25;
        switch(iVar12) {
        case 0x34:
          uVar27 = puVar29[3];
          if (uVar27 == 0) {
            puVar29[1] = 0x3f40;
            goto switchD_42157224_caseD_40;
          }
          if (0xf < uVar18) goto LAB_42158528;
          if (uVar19 == 0) goto LAB_42157872;
          uVar22 = uVar18 + 8;
          pbVar26 = pbVar25 + 1;
          uVar20 = uVar19 - 1;
          uVar28 = uVar28 + ((uint)*pbVar25 << (uVar18 & 0xff));
          if (uVar22 < 0x10) {
            if (uVar20 != 0) {
              uVar28 = uVar28 + ((uint)pbVar25[1] << (uVar22 & 0xff));
              uVar18 = uVar18 + 0x10;
              uVar19 = uVar19 - 2;
              pbVar25 = pbVar25 + 2;
              goto LAB_42158528;
            }
            uVar18 = uVar22;
LAB_42158314:
            uVar22 = local_5c - local_64;
            uVar27 = uVar20;
            goto LAB_4215787c;
          }
          uVar18 = uVar22;
          uVar19 = uVar20;
          pbVar25 = pbVar26;
LAB_42158528:
          if (((uint)(uVar28 == 0x8b1f) & uVar27 >> 1) != 0) {
            if (puVar29[10] == 0) {
              puVar29[10] = 0xf;
            }
            uVar18 = 0;
            uVar6 = crc32(0,0);
            local_2c[0] = CONCAT22(local_2c[0]._2_2_,0x8b1f);
            uVar28 = 0;
            puVar29[7] = uVar6;
            uVar6 = crc32(uVar6,local_2c,2);
            puVar29[1] = 0x3f35;
            puVar29[7] = uVar6;
            uVar27 = uVar19;
            goto LAB_42157dbe;
          }
          puVar29[5] = 0;
          if (puVar29[9] != 0) {
            *(undefined4 *)(puVar29[9] + 0x30) = 0xffffffff;
          }
          if (((int)(uVar27 << 0x1f) < 0) &&
             (uVar27 = (uVar28 & 0xff) * 0x100 + (uVar28 >> 8),
             uVar27 == (uVar27 / 0x1f + (uVar27 - uVar27 / 0x1f >> 1) >> 4) * 0x1f)) {
            if ((uVar28 & 0xf) == 8) {
              uVar28 = uVar28 >> 4;
              uVar18 = uVar18 - 4;
              uVar27 = (uVar28 & 0xf) + 8;
              if (puVar29[10] == 0) {
                puVar29[10] = uVar27;
                if (uVar27 < 0x10) goto LAB_42158b2a;
              }
              else if ((uVar27 < 0x10) && (uVar27 <= (uint)puVar29[10])) {
LAB_42158b2a:
                puVar29[6] = 1 << uVar27;
                uVar6 = adler32(0,0);
                puVar29[7] = uVar6;
                param_1[0xc] = uVar6;
                if ((uVar28 & 0x200) != 0) {
                  uVar28 = 0;
                  uVar27 = 0;
                  puVar29[1] = 0x3f3d;
                  uVar20 = uVar19;
                  pbVar26 = pbVar25;
                  goto LAB_421577a4;
                }
                puVar29[1] = 0x3f3f;
                uVar18 = 0;
                uVar28 = 0;
                goto switchD_42157224_caseD_3f;
              }
              param_1[6] = "invalid window size";
              puVar29[1] = 0x3f51;
            }
            else {
              param_1[6] = "unknown compression method";
              puVar29[1] = 0x3f51;
            }
          }
          else {
            param_1[6] = "incorrect header check";
            puVar29[1] = 0x3f51;
          }
          break;
        case 0x35:
          if (uVar18 < 0x10) {
LAB_42157dbe:
            uVar19 = 0;
            if (uVar27 == 0) goto LAB_42157872;
            uVar22 = uVar18 + 8;
            pbVar26 = pbVar25 + 1;
            uVar20 = uVar27 - 1;
            uVar28 = uVar28 + ((uint)*pbVar25 << (uVar18 & 0xff));
            if (uVar22 < 0x10) {
              if (uVar20 == 0) {
LAB_42158310:
                uVar18 = uVar22;
                goto LAB_42158314;
              }
              uVar28 = uVar28 + ((uint)pbVar25[1] << (uVar22 & 0xff));
              uVar18 = uVar18 + 0x10;
              uVar19 = uVar27 - 2;
              pbVar25 = pbVar25 + 2;
            }
            else {
              uVar18 = uVar22;
              uVar19 = uVar20;
              pbVar25 = pbVar26;
            }
          }
          puVar29[5] = uVar28;
          if ((uVar28 & 0xff) == 8) {
            if ((uVar28 & 0xe000) == 0) {
              if ((uint *)puVar29[9] != (uint *)0x0) {
                *(uint *)puVar29[9] = (uVar28 & 0x1ff) >> 8;
              }
              if (((uVar28 & 0x200) != 0) && ((int)(puVar29[3] << 0x1d) < 0)) {
                local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)uVar28);
                uVar6 = crc32(puVar29[7],local_2c,2);
                puVar29[7] = uVar6;
              }
              uVar28 = 0;
              uVar18 = 0;
              puVar29[1] = 0x3f36;
              uVar27 = uVar19;
              do {
                uVar19 = 0;
                if (uVar27 == 0) goto LAB_42157872;
                uVar19 = uVar27 - 1;
                uVar27 = uVar18 & 0xff;
                uVar18 = uVar18 + 8;
                uVar28 = uVar28 + ((uint)*pbVar25 << uVar27);
                pbVar25 = pbVar25 + 1;
switchD_42157224_caseD_36:
                uVar27 = uVar19;
              } while (uVar18 < 0x20);
              if (puVar29[9] != 0) {
                *(uint *)(puVar29[9] + 4) = uVar28;
              }
              if (((int)(puVar29[5] << 0x16) < 0) && ((int)(puVar29[3] << 0x1d) < 0)) {
                local_2c[0] = uVar28;
                uVar6 = crc32(puVar29[7],local_2c,4);
                puVar29[7] = uVar6;
              }
              uVar28 = 0;
              uVar18 = 0;
              puVar29[1] = 0x3f37;
              do {
                uVar19 = 0;
                if (uVar27 == 0) goto LAB_42157872;
                pbVar26 = pbVar25 + 1;
                uVar19 = uVar27 - 1;
                uVar27 = uVar18 & 0xff;
                uVar18 = uVar18 + 8;
                uVar28 = uVar28 + ((uint)*pbVar25 << uVar27);
switchD_42157224_caseD_37:
                uVar27 = uVar19;
                pbVar25 = pbVar26;
              } while (uVar18 < 0x10);
              iVar8 = puVar29[9];
              if (iVar8 != 0) {
                *(uint *)(iVar8 + 8) = uVar28 & 0xff;
                *(uint *)(iVar8 + 0xc) = uVar28 >> 8;
              }
              uVar22 = puVar29[5];
              if (((int)(uVar22 << 0x16) < 0) && ((int)(puVar29[3] << 0x1d) < 0)) {
                local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)uVar28);
                uVar6 = crc32(puVar29[7],local_2c,2);
                uVar22 = puVar29[5];
                puVar29[7] = uVar6;
              }
              puVar29[1] = 0x3f38;
              if ((uVar22 & 0x400) == 0) {
                uVar18 = 0;
                uVar28 = 0;
                goto LAB_42157322;
              }
              uVar18 = 0;
              uVar28 = 0;
              do {
                uVar19 = 0;
                if (uVar27 == 0) goto LAB_42157872;
                pbVar26 = pbVar25 + 1;
                uVar19 = uVar27 - 1;
                uVar27 = uVar18 & 0xff;
                uVar18 = uVar18 + 8;
                uVar28 = uVar28 + ((uint)*pbVar25 << uVar27);
LAB_42157d7a:
                uVar27 = uVar19;
                pbVar25 = pbVar26;
              } while (uVar18 < 0x10);
              puVar29[0x11] = uVar28;
              if (puVar29[9] != 0) {
                *(uint *)(puVar29[9] + 0x14) = uVar28;
              }
              if (((uVar22 & 0x200) == 0) || ((puVar29[3] & 4) == 0)) {
                uVar18 = 0;
                uVar27 = uVar22 & 0x400;
                uVar28 = uVar18;
              }
              else {
                local_2c[0] = CONCAT22(local_2c[0]._2_2_,(short)uVar28);
                uVar6 = crc32(puVar29[7],local_2c,2);
                uVar22 = puVar29[5];
                uVar28 = 0;
                uVar27 = uVar22 & 0x400;
                uVar18 = 0;
                puVar29[7] = uVar6;
              }
              goto LAB_4215732e;
            }
            param_1[6] = "unknown header flags set";
            puVar29[1] = 0x3f51;
          }
          else {
            param_1[6] = "unknown compression method";
            puVar29[1] = 0x3f51;
          }
          break;
        case 0x36:
          goto switchD_42157224_caseD_36;
        case 0x37:
          goto switchD_42157224_caseD_37;
        case 0x38:
          uVar22 = puVar29[5];
          if ((int)(uVar22 << 0x15) < 0) goto LAB_42157d7a;
LAB_42157322:
          uVar27 = 0;
          if (puVar29[9] != 0) {
            uVar27 = 0;
            *(undefined4 *)(puVar29[9] + 0x10) = 0;
          }
LAB_4215732e:
          puVar29[1] = 0x3f39;
          pbVar25 = pbVar26;
          goto LAB_42157336;
        case 0x39:
          uVar22 = puVar29[5];
          uVar27 = uVar22 & 0x400;
LAB_42157336:
          if (uVar27 == 0) {
LAB_4215739a:
            puVar29[0x11] = 0;
            puVar29[1] = 0x3f3a;
LAB_421573a8:
            if ((uVar22 & 0x800) == 0) {
              if (puVar29[9] != 0) {
                *(undefined4 *)(puVar29[9] + 0x1c) = 0;
              }
LAB_421573b8:
              puVar29[0x11] = 0;
              puVar29[1] = 0x3f3b;
LAB_421573c6:
              if ((uVar22 & 0x1000) == 0) {
                if (puVar29[9] != 0) {
                  *(undefined4 *)(puVar29[9] + 0x24) = 0;
                }
LAB_421573d6:
                puVar29[1] = 0x3f3c;
                uVar20 = uVar18;
LAB_421573de:
                uVar18 = uVar20;
                if ((int)(uVar22 << 0x16) < 0) {
                  if (uVar20 < 0x10) {
                    if (uVar19 == 0) goto LAB_42157872;
                    uVar18 = uVar20 + 8;
                    pbVar26 = pbVar25 + 1;
                    uVar27 = uVar19 - 1;
                    uVar28 = uVar28 + ((uint)*pbVar25 << (uVar20 & 0xff));
                    if (uVar18 < 0x10) {
                      if (uVar27 == 0) {
                        uVar22 = local_5c - local_64;
                        uVar20 = 0;
                        goto LAB_4215787c;
                      }
                      uVar28 = uVar28 + ((uint)pbVar25[1] << (uVar18 & 0xff));
                      pbVar25 = pbVar25 + 2;
                      uVar18 = uVar20 + 0x10;
                      uVar19 = uVar19 - 2;
                    }
                    else {
                      pbVar25 = pbVar26;
                      uVar19 = uVar27;
                    }
                  }
                  if (((puVar29[3] & 4) != 0) && (*(ushort *)(puVar29 + 7) != uVar28)) {
                    param_1[6] = "header crc mismatch";
                    puVar29[1] = 0x3f51;
                    break;
                  }
                  uVar18 = 0;
                  uVar28 = 0;
                }
                iVar8 = puVar29[9];
                if (iVar8 != 0) {
                  *(uint *)(iVar8 + 0x2c) = (uVar22 & 0x3ff) >> 9;
                  *(undefined4 *)(iVar8 + 0x30) = 1;
                }
                uVar6 = crc32(0,0);
                puVar29[7] = uVar6;
                param_1[0xc] = uVar6;
                puVar29[1] = 0x3f3f;
                goto switchD_42157224_caseD_3f;
              }
              if (uVar19 != 0) {
                pbVar26 = pbVar25 + -1;
                uVar27 = 0;
                do {
                  iVar8 = puVar29[9];
                  uVar27 = uVar27 + 1;
                  pbVar26 = pbVar26 + 1;
                  bVar2 = *pbVar26;
                  if ((iVar8 != 0) && (iVar12 = *(int *)(iVar8 + 0x24), iVar12 != 0)) {
                    uVar20 = puVar29[0x11];
                    if (uVar20 < *(uint *)(iVar8 + 0x28)) {
                      puVar29[0x11] = uVar20 + 1;
                      *(byte *)(iVar12 + uVar20) = bVar2;
                    }
                  }
                } while ((bVar2 == 0 || uVar27 <= uVar19) && (bVar2 != 0 && uVar19 != uVar27));
                if (((int)(puVar29[5] << 0x16) < 0) && ((int)(puVar29[3] << 0x1d) < 0)) {
                  uVar6 = crc32(puVar29[7],pbVar25,uVar27);
                  puVar29[7] = uVar6;
                }
                uVar19 = uVar19 - uVar27;
                pbVar25 = pbVar25 + uVar27;
                if (bVar2 == 0) {
                  uVar22 = puVar29[5];
                  goto LAB_421573d6;
                }
              }
            }
            else if (uVar19 != 0) {
              pbVar26 = pbVar25 + -1;
              uVar27 = 0;
              do {
                iVar8 = puVar29[9];
                uVar27 = uVar27 + 1;
                pbVar26 = pbVar26 + 1;
                bVar2 = *pbVar26;
                if ((iVar8 != 0) && (iVar12 = *(int *)(iVar8 + 0x1c), iVar12 != 0)) {
                  uVar20 = puVar29[0x11];
                  if (uVar20 < *(uint *)(iVar8 + 0x20)) {
                    puVar29[0x11] = uVar20 + 1;
                    *(byte *)(iVar12 + uVar20) = bVar2;
                  }
                }
              } while ((bVar2 == 0 || uVar27 <= uVar19) && (bVar2 != 0 && uVar19 != uVar27));
              if (((int)(puVar29[5] << 0x16) < 0) && ((int)(puVar29[3] << 0x1d) < 0)) {
                uVar6 = crc32(puVar29[7],pbVar25,uVar27);
                puVar29[7] = uVar6;
              }
              uVar19 = uVar19 - uVar27;
              pbVar25 = pbVar25 + uVar27;
              if (bVar2 == 0) {
                uVar22 = puVar29[5];
                goto LAB_421573b8;
              }
            }
          }
          else {
            uVar20 = puVar29[0x11];
            uVar27 = uVar19;
            if (uVar20 <= uVar19) {
              uVar27 = uVar20;
            }
            if (uVar27 != 0) {
              iVar8 = puVar29[9];
              if ((iVar8 != 0) && (*(int *)(iVar8 + 0x10) != 0)) {
                iVar12 = *(int *)(iVar8 + 0x14) - uVar20;
                if (*(uint *)(iVar8 + 0x18) < uVar27 + iVar12) {
                  sVar23 = (*(uint *)(iVar8 + 0x18) + uVar20) - *(int *)(iVar8 + 0x14);
                }
                else {
                  sVar23 = uVar27;
                }
                memcpy((void *)(*(int *)(iVar8 + 0x10) + iVar12),pbVar25,sVar23);
                uVar22 = puVar29[5];
              }
              if (((int)(uVar22 << 0x16) < 0) && ((int)(puVar29[3] << 0x1d) < 0)) {
                uVar6 = crc32(puVar29[7],pbVar25,uVar27);
                puVar29[7] = uVar6;
              }
              uVar19 = uVar19 - uVar27;
              pbVar25 = pbVar25 + uVar27;
              uVar20 = puVar29[0x11] - uVar27;
              puVar29[0x11] = uVar20;
            }
            if (uVar20 == 0) {
              uVar22 = puVar29[5];
              goto LAB_4215739a;
            }
          }
LAB_42157872:
          pbVar26 = pbVar25;
LAB_42157874:
          uVar20 = 0;
          uVar22 = local_5c - local_64;
          uVar27 = uVar19;
          goto LAB_4215787c;
        case 0x3a:
          uVar22 = puVar29[5];
          goto LAB_421573a8;
        case 0x3b:
          uVar22 = puVar29[5];
          goto LAB_421573c6;
        case 0x3c:
          uVar22 = puVar29[5];
          goto LAB_421573de;
        case 0x3d:
          uVar27 = uVar18;
          uVar20 = uVar19;
          pbVar26 = pbVar25;
          if (0x1f < uVar18) goto LAB_42157812;
LAB_421577a4:
          uVar19 = 0;
          uVar18 = uVar27;
          pbVar25 = pbVar26;
          if (uVar20 != 0) {
            uVar18 = uVar27 + 8;
            pbVar25 = pbVar26 + 1;
            uVar19 = uVar20 - 1;
            uVar28 = uVar28 + ((uint)*pbVar26 << (uVar27 & 0xff));
            if (0x1f < uVar18) {
LAB_42157812:
              uVar18 = 0;
              iVar8 = uVar28 * 0x1000000 + (uVar28 >> 0x18) + (uVar28 >> 8 & 0xff00) +
                      (uVar28 & 0xff00) * 0x100;
              puVar29[7] = iVar8;
              param_1[0xc] = iVar8;
              puVar29[1] = 0x3f3e;
              uVar28 = 0;
              goto switchD_42157224_caseD_3e;
            }
            if (uVar19 != 0) {
              uVar22 = uVar27 + 0x10;
              uVar19 = uVar20 - 2;
              pbVar25 = pbVar26 + 2;
              uVar28 = uVar28 + ((uint)pbVar26[1] << (uVar18 & 0xff));
              if (uVar22 < 0x20) {
                if (uVar19 == 0) {
                  uVar18 = uVar22;
                  pbVar26 = pbVar25;
                  goto LAB_421586c4;
                }
                uVar18 = uVar27 + 0x18;
                uVar19 = uVar20 - 3;
                pbVar25 = pbVar26 + 3;
                uVar28 = uVar28 + ((uint)pbVar26[2] << (uVar22 & 0xff));
                if (uVar18 < 0x20) {
                  if (uVar19 == 0) {
                    pbVar26 = pbVar25;
                    goto LAB_421586c4;
                  }
                  uVar19 = uVar20 - 4;
                  pbVar25 = pbVar26 + 4;
                  uVar28 = uVar28 + ((uint)pbVar26[3] << (uVar18 & 0xff));
                }
              }
              goto LAB_42157812;
            }
            pbVar26 = pbVar25;
LAB_421586c4:
            uVar20 = 0;
            uVar22 = local_5c - local_64;
            uVar27 = 0;
            goto LAB_4215787c;
          }
          goto LAB_42157872;
        case 0x3e:
switchD_42157224_caseD_3e:
          if (puVar29[4] == 0) {
            *param_1 = pbVar25;
            param_1[1] = uVar19;
            param_1[3] = local_58;
            param_1[4] = local_64;
            puVar29[0xf] = uVar28;
            puVar29[0x10] = uVar18;
            return 2;
          }
          uVar6 = adler32(0,0);
          puVar29[7] = uVar6;
          param_1[0xc] = uVar6;
          puVar29[1] = 0x3f3f;
        case 0x3f:
          goto switchD_42157224_caseD_3f;
        case 0x40:
          goto switchD_42157224_caseD_40;
        case 0x41:
          goto switchD_42157224_caseD_41;
        case 0x42:
          uVar27 = puVar29[0x11];
          goto LAB_42157bb4;
        case 0x43:
          uVar27 = puVar29[0x11];
          goto LAB_42157bbc;
        case 0x44:
          goto switchD_42157224_caseD_44;
        case 0x45:
          uVar20 = puVar29[0x1b];
          uVar27 = puVar29[0x18];
          if (uVar27 <= uVar20) goto LAB_42157af0;
          goto LAB_42157aac;
        case 0x46:
          uVar20 = puVar29[0x1b];
          goto LAB_42157ccc;
        case 0x47:
          goto switchD_42157224_caseD_47;
        case 0x48:
          goto switchD_42157224_caseD_48;
        case 0x49:
          uVar27 = puVar29[0x13];
          goto LAB_421576fa;
        case 0x4a:
          goto switchD_42157224_caseD_4a;
        case 0x4b:
          uVar27 = puVar29[0x13];
          goto LAB_4215768a;
        case 0x4c:
          goto switchD_42157224_caseD_4c;
        case 0x4d:
          goto switchD_42157224_caseD_4d;
        case 0x4e:
LAB_42157442:
          uVar27 = puVar29[3];
          if (uVar27 == 0) {
LAB_42157fda:
            puVar29[1] = 0x3f4f;
            goto LAB_42157c12;
          }
          if (0x1f < uVar18) goto LAB_421574ca;
          if (uVar19 != 0) {
            uVar20 = uVar18 + 8;
            uVar28 = uVar28 + ((uint)*pbVar26 << (uVar18 & 0xff));
            if (0x1f < uVar20) {
              uVar18 = uVar20;
              pbVar26 = pbVar26 + 1;
              uVar19 = uVar19 - 1;
LAB_421574ca:
              iVar8 = local_5c - local_64;
              uVar20 = (uVar27 & 7) >> 2;
              iVar12 = puVar29[8];
              if (iVar8 == 0) {
                uVar20 = 0;
              }
              param_1[5] = param_1[5] + iVar8;
              puVar29[8] = iVar12 + iVar8;
              if (uVar20 != 0) {
                if (puVar29[5] == 0) {
                  uVar6 = adler32(puVar29[7],(undefined1 *)((local_64 - local_5c) + (int)local_58));
                }
                else {
                  uVar6 = crc32(puVar29[7],(undefined1 *)((local_64 - local_5c) + (int)local_58));
                }
                uVar27 = puVar29[3];
                puVar29[7] = uVar6;
                param_1[0xc] = uVar6;
              }
              if ((uVar27 & 4) != 0) {
                if (puVar29[5] == 0) {
                  uVar20 = uVar28 * 0x1000000 + (uVar28 >> 0x18) + (uVar28 >> 8 & 0xff00) +
                           (uVar28 & 0xff00) * 0x100;
                }
                else {
                  uVar20 = uVar28;
                }
                if (puVar29[7] != uVar20) {
                  local_5c = local_64;
                  param_1[6] = "incorrect data check";
                  puVar29[1] = 0x3f51;
                  pbVar25 = pbVar26;
                  break;
                }
              }
              uVar18 = 0;
              uVar28 = 0;
              local_5c = local_64;
              goto LAB_42157fda;
            }
            if (uVar19 - 1 != 0) {
              uVar22 = uVar18 + 0x10;
              uVar28 = uVar28 + ((uint)pbVar26[1] << (uVar20 & 0xff));
              if (uVar22 < 0x20) {
                if (uVar19 - 2 == 0) {
                  uVar18 = uVar22;
                  pbVar26 = pbVar26 + 2;
                  goto LAB_421586c4;
                }
                uVar20 = uVar18 + 0x18;
                uVar28 = uVar28 + ((uint)pbVar26[2] << (uVar22 & 0xff));
                if (uVar20 < 0x20) {
                  if (uVar19 - 3 == 0) {
                    uVar18 = uVar20;
                    pbVar26 = pbVar26 + 3;
                    goto LAB_421586c4;
                  }
                  uVar28 = uVar28 + ((uint)pbVar26[3] << (uVar20 & 0xff));
                  uVar18 = uVar18 + 0x20;
                  pbVar26 = pbVar26 + 4;
                  uVar19 = uVar19 - 4;
                }
                else {
                  uVar18 = uVar20;
                  pbVar26 = pbVar26 + 3;
                  uVar19 = uVar19 - 3;
                }
              }
              else {
                uVar18 = uVar22;
                pbVar26 = pbVar26 + 2;
                uVar19 = uVar19 - 2;
              }
              goto LAB_421574ca;
            }
            uVar18 = uVar20;
            pbVar26 = pbVar26 + 1;
            goto LAB_421586c4;
          }
          goto LAB_42157874;
        case 0x4f:
          uVar27 = puVar29[3];
LAB_42157c12:
          if ((uVar27 != 0) && (puVar29[5] != 0)) {
            if (uVar18 < 0x20) {
              if (uVar19 == 0) goto LAB_42157874;
              uVar27 = uVar18 + 8;
              pbVar25 = pbVar26 + 1;
              uVar28 = uVar28 + ((uint)*pbVar26 << (uVar18 & 0xff));
              if (uVar27 < 0x20) {
                if (uVar19 - 1 == 0) {
LAB_421586c0:
                  uVar18 = uVar27;
                  pbVar26 = pbVar25;
                  goto LAB_421586c4;
                }
                uVar20 = uVar18 + 0x10;
                pbVar25 = pbVar26 + 2;
                uVar28 = uVar28 + ((uint)pbVar26[1] << (uVar27 & 0xff));
                if (uVar20 < 0x20) {
                  if (uVar19 - 2 == 0) {
LAB_4215874a:
                    uVar18 = uVar20;
                    pbVar26 = pbVar25;
                    goto LAB_421586c4;
                  }
                  uVar27 = uVar18 + 0x18;
                  pbVar25 = pbVar26 + 3;
                  uVar28 = uVar28 + ((uint)pbVar26[2] << (uVar20 & 0xff));
                  if (uVar27 < 0x20) {
                    if (uVar19 - 3 == 0) goto LAB_421586c0;
                    uVar28 = uVar28 + ((uint)pbVar26[3] << (uVar27 & 0xff));
                    pbVar26 = pbVar26 + 4;
                    uVar18 = uVar18 + 0x20;
                    uVar19 = uVar19 - 4;
                  }
                  else {
                    pbVar26 = pbVar25;
                    uVar18 = uVar27;
                    uVar19 = uVar19 - 3;
                  }
                }
                else {
                  pbVar26 = pbVar25;
                  uVar18 = uVar20;
                  uVar19 = uVar19 - 2;
                }
              }
              else {
                pbVar26 = pbVar25;
                uVar18 = uVar27;
                uVar19 = uVar19 - 1;
              }
            }
            if (uVar28 != puVar29[8]) {
              param_1[6] = "incorrect length check";
              puVar29[1] = 0x3f51;
              pbVar25 = pbVar26;
              break;
            }
            uVar18 = 0;
            uVar28 = 0;
          }
          puVar29[1] = 0x3f50;
          uVar20 = 1;
          uVar22 = local_5c - local_64;
          uVar27 = uVar19;
          goto LAB_4215787c;
        case 0x50:
          uVar20 = 1;
          uVar22 = local_5c - local_64;
          goto LAB_4215787c;
        case 0x51:
switchD_42157224_caseD_51:
          uVar19 = uVar27;
          break;
        case 0x52:
          return 0xfffffffc;
        default:
          goto LAB_421571ae;
        }
LAB_421576de:
        uVar20 = 0xfffffffd;
        uVar22 = local_5c - local_64;
        pbVar26 = pbVar25;
        uVar27 = uVar19;
LAB_4215787c:
        iVar8 = puVar29[0xb];
        *param_1 = pbVar26;
        param_1[1] = uVar27;
        param_1[3] = local_58;
        param_1[4] = local_64;
        puVar29[0xf] = uVar28;
        puVar29[0x10] = uVar18;
        if ((iVar8 != 0) ||
           (((local_5c != local_64 && ((uint)puVar29[1] < 0x3f51)) &&
            (param_2 != 4 || (uint)puVar29[1] < 0x3f4e)))) {
          iVar8 = param_1[7];
          __dest = *(void **)(iVar8 + 0x38);
          if (__dest == (void *)0x0) {
            __dest = (void *)(*(code *)param_1[8])
                                       (param_1[10],1 << (*(uint *)(iVar8 + 0x28) & 0xff));
            *(void **)(iVar8 + 0x38) = __dest;
            if (__dest == (void *)0x0) {
              puVar29[1] = 0x3f52;
              return 0xfffffffc;
            }
          }
          uVar18 = *(uint *)(iVar8 + 0x2c);
          if (uVar18 == 0) {
            *(undefined4 *)(iVar8 + 0x34) = 0;
            uVar18 = 1 << (*(uint *)(iVar8 + 0x28) & 0xff);
            *(uint *)(iVar8 + 0x2c) = uVar18;
            *(undefined4 *)(iVar8 + 0x30) = 0;
          }
          if (uVar22 < uVar18) {
            uVar18 = uVar18 - *(int *)(iVar8 + 0x34);
            if (uVar22 <= uVar18) {
              uVar18 = uVar22;
            }
            memcpy((void *)((int)__dest + *(int *)(iVar8 + 0x34)),
                   (undefined1 *)((int)local_58 + (local_64 - local_5c)),uVar18);
            sVar23 = uVar22 - uVar18;
            if (sVar23 == 0) {
              uVar28 = *(int *)(iVar8 + 0x34) + uVar18;
              if (uVar28 == *(uint *)(iVar8 + 0x2c)) {
                uVar28 = 0;
              }
              *(uint *)(iVar8 + 0x34) = uVar28;
              if (*(uint *)(iVar8 + 0x30) < *(uint *)(iVar8 + 0x2c)) {
                local_64 = param_1[4];
                uVar27 = param_1[1];
                uVar22 = local_5c - local_64;
                *(uint *)(iVar8 + 0x30) = uVar18 + *(uint *)(iVar8 + 0x30);
              }
              else {
                local_64 = param_1[4];
                uVar27 = param_1[1];
                uVar22 = local_5c - local_64;
              }
            }
            else {
              memcpy(*(void **)(iVar8 + 0x38),
                     (undefined1 *)((int)local_58 + uVar18 + (local_64 - local_5c)),sVar23);
              local_64 = param_1[4];
              uVar27 = param_1[1];
              *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar8 + 0x2c);
              *(size_t *)(iVar8 + 0x34) = sVar23;
              uVar22 = local_5c - local_64;
            }
          }
          else {
            memcpy(__dest,(void *)((int)local_58 - uVar18),uVar18);
            local_64 = param_1[4];
            uVar27 = param_1[1];
            *(undefined4 *)(iVar8 + 0x30) = *(undefined4 *)(iVar8 + 0x2c);
            *(undefined4 *)(iVar8 + 0x34) = 0;
            uVar22 = local_5c - local_64;
          }
        }
        uVar18 = puVar29[3];
        param_1[2] = param_1[2] + (uVar15 - uVar27);
        iVar8 = puVar29[8];
        param_1[5] = param_1[5] + uVar22;
        puVar29[8] = iVar8 + uVar22;
        if (((uint)(uVar22 != 0) & uVar18 >> 2) != 0) {
          if (puVar29[5] == 0) {
            uVar6 = adler32(puVar29[7],(local_64 - local_5c) + param_1[3],uVar22);
          }
          else {
            uVar6 = crc32(puVar29[7],(local_64 - local_5c) + param_1[3],uVar22);
          }
          puVar29[7] = uVar6;
          param_1[0xc] = uVar6;
        }
        iVar8 = puVar29[0x10];
        if (puVar29[2] != 0) {
          iVar8 = iVar8 + 0x40;
        }
        iVar12 = puVar29[1];
        if (iVar12 == 0x3f3f) {
          iVar8 = iVar8 + 0x80;
        }
        else if (iVar12 == 0x3f42 || iVar12 == 0x3f47) {
          iVar8 = iVar8 + 0x100;
        }
        param_1[0xb] = iVar8;
        if ((uVar22 != 0 || uVar15 - uVar27 != 0) && param_2 != 4) {
          return uVar20;
        }
        if (uVar20 == 0) {
          uVar20 = 0xfffffffb;
        }
        return uVar20;
      }
    }
  }
LAB_421571ae:
  return 0xfffffffe;
switchD_42157224_caseD_3f:
  if (param_2 - 5U < 2) goto LAB_42157872;
switchD_42157224_caseD_40:
  pbVar26 = pbVar25;
  if (puVar29[2] != 0) {
    uVar27 = uVar18 & 7;
    uVar18 = uVar18 & 0xfffffff8;
    uVar28 = uVar28 >> uVar27;
    puVar29[1] = 0x3f4e;
    goto LAB_42157442;
  }
  if (uVar18 < 3) {
    uVar27 = uVar19;
    if (uVar19 != 0) {
      pbVar26 = pbVar25 + 1;
      uVar19 = uVar19 - 1;
      uVar27 = uVar18 & 0xff;
      uVar18 = uVar18 + 8;
      uVar28 = uVar28 + ((uint)*pbVar25 << uVar27);
      goto LAB_42157e2a;
    }
LAB_4215892a:
    uVar20 = 0;
    uVar22 = local_5c - local_64;
    goto LAB_4215787c;
  }
LAB_42157e2a:
  uVar27 = (uVar28 & 7) >> 1;
  puVar29[2] = uVar28 & 1;
  pbVar25 = pbVar26;
  if (uVar27 == 2) {
    uVar28 = uVar28 >> 3;
    uVar18 = uVar18 - 3;
    puVar29[1] = 0x3f44;
switchD_42157224_caseD_44:
    if (uVar18 < 0xe) {
      if (uVar19 == 0) goto LAB_42157872;
      uVar22 = uVar18 + 8;
      pbVar26 = pbVar25 + 1;
      uVar20 = uVar19 - 1;
      uVar28 = uVar28 + ((uint)*pbVar25 << (uVar18 & 0xff));
      if (uVar22 < 0xe) {
        if (uVar20 == 0) goto LAB_42158310;
        uVar28 = uVar28 + ((uint)pbVar25[1] << (uVar22 & 0xff));
        pbVar25 = pbVar25 + 2;
        uVar18 = uVar18 + 0x10;
        uVar19 = uVar19 - 2;
      }
      else {
        pbVar25 = pbVar26;
        uVar18 = uVar22;
        uVar19 = uVar20;
      }
    }
    uVar27 = ((uVar28 & 0x3ff) >> 5) + 1;
    uVar22 = (uVar28 & 0x1f) + 0x101;
    bVar33 = 0x11d < uVar22;
    bVar32 = uVar22 == 0x11e;
    if (uVar22 < 0x11f) {
      bVar33 = 0x1d < uVar27;
      bVar32 = uVar27 == 0x1e;
    }
    puVar29[0x1a] = uVar27;
    uVar27 = ((uVar28 & 0x3fff) >> 10) + 4;
    uVar18 = uVar18 - 0xe;
    uVar28 = uVar28 >> 0xe;
    uVar20 = (uint)(bVar33 && !bVar32);
    puVar29[0x19] = uVar22;
    puVar29[0x18] = uVar27;
    if (!bVar33 || bVar32) {
      puVar29[0x1b] = uVar20;
      puVar29[1] = 0x3f45;
LAB_42157aac:
      do {
        if (uVar18 < 3) {
          if (uVar19 == 0) goto LAB_42157872;
          uVar19 = uVar19 - 1;
          uVar22 = uVar18 & 0xff;
          uVar18 = uVar18 + 8;
          uVar28 = uVar28 + ((uint)*pbVar25 << uVar22);
          pbVar25 = pbVar25 + 1;
        }
        uVar20 = uVar20 + 1;
        uVar1 = (ushort)uVar28;
        puVar29[0x1b] = uVar20;
        uVar18 = uVar18 - 3;
        uVar28 = uVar28 >> 3;
        *(ushort *)((int)puVar29 + (uint)*(ushort *)(&UNK_42160d46 + uVar20 * 2) * 2 + 0x74) =
             uVar1 & 7;
      } while (uVar20 < uVar27);
LAB_42157af0:
      if (uVar20 < 0x13) {
        puVar16 = (ushort *)(&UNK_42160d46 + uVar20 * 2);
        do {
          puVar16 = puVar16 + 1;
          *(undefined2 *)((int)puVar29 + (*puVar16 + 0x38) * 2 + 4) = 0;
        } while (puVar16 != (ushort *)&UNK_42160d6c);
        puVar29[0x1b] = 0x13;
      }
      puVar29[0x1c] = puVar29 + 0x14d;
      puVar29[0x14] = puVar29 + 0x14d;
      puVar29[0x16] = 7;
      iVar8 = FUN_421592e0(0,puVar29 + 0x1d,0x13,puVar29 + 0x1c,puVar29 + 0x16,puVar29 + 0xbd);
      if (iVar8 == 0) {
        puVar29[0x1b] = 0;
        puVar29[1] = 0x3f46;
        uVar20 = 0;
        uVar27 = uVar19;
LAB_42157ccc:
        iVar8 = puVar29[0x19];
        uVar22 = iVar8 + puVar29[0x1a];
        if (uVar20 < uVar22) {
          iVar12 = puVar29[0x14];
          uVar17 = ~(-1 << (puVar29[0x16] & 0xff));
          do {
            iVar7 = iVar12 + (uVar28 & uVar17) * 4;
            uVar24 = (uint)*(byte *)(iVar7 + 1);
            uVar1 = *(ushort *)(iVar7 + 2);
            pbVar26 = pbVar25;
            if (uVar18 < uVar24) {
              do {
                uVar19 = 0;
                pbVar25 = pbVar26;
                if (uVar27 == 0) goto LAB_42157872;
                pbVar25 = pbVar26 + 1;
                uVar27 = uVar27 - 1;
                uVar19 = uVar18 & 0xff;
                uVar18 = uVar18 + 8;
                uVar28 = uVar28 + ((uint)*pbVar26 << uVar19);
                iVar7 = iVar12 + (uVar28 & uVar17) * 4;
                uVar24 = (uint)*(byte *)(iVar7 + 1);
                uVar1 = *(ushort *)(iVar7 + 2);
                pbVar26 = pbVar25;
              } while (uVar18 < uVar24);
            }
            if (uVar1 < 0x10) {
              uVar19 = uVar20 + 1;
              uVar28 = uVar28 >> uVar24;
              uVar18 = uVar18 - uVar24;
              puVar29[0x1b] = uVar19;
              *(ushort *)((int)puVar29 + uVar20 * 2 + 0x74) = uVar1;
            }
            else {
              if (uVar1 == 0x10) {
                for (; uVar18 < uVar24 + 2; uVar18 = uVar18 + 8) {
                  uVar19 = 0;
                  if (uVar27 == 0) goto LAB_42157872;
                  uVar27 = uVar27 - 1;
                  uVar28 = uVar28 + ((uint)*pbVar25 << (uVar18 & 0xff));
                  pbVar25 = pbVar25 + 1;
                }
                uVar28 = uVar28 >> uVar24;
                uVar18 = uVar18 - uVar24;
                if (uVar20 == 0) {
                  param_1[6] = "invalid bit length repeat";
                  puVar29[1] = 0x3f51;
                  uVar19 = uVar27;
                  goto LAB_421576de;
                }
                uVar18 = uVar18 - 2;
                uVar19 = (uVar28 & 3) + 3;
                uVar21 = *(undefined2 *)((int)puVar29 + uVar20 * 2 + 0x72);
                uVar28 = uVar28 >> 2;
              }
              else if (uVar1 == 0x11) {
                for (; uVar18 < uVar24 + 3; uVar18 = uVar18 + 8) {
                  uVar19 = 0;
                  if (uVar27 == 0) goto LAB_42157872;
                  uVar27 = uVar27 - 1;
                  uVar28 = uVar28 + ((uint)*pbVar25 << (uVar18 & 0xff));
                  pbVar25 = pbVar25 + 1;
                }
                uVar19 = (uVar28 >> uVar24 & 7) + 3;
                uVar18 = uVar18 + (-3 - uVar24);
                uVar28 = (uVar28 >> uVar24) >> 3;
                uVar21 = 0;
              }
              else {
                for (; uVar18 < uVar24 + 7; uVar18 = uVar18 + 8) {
                  uVar19 = 0;
                  if (uVar27 == 0) goto LAB_42157872;
                  uVar27 = uVar27 - 1;
                  uVar28 = uVar28 + ((uint)*pbVar25 << (uVar18 & 0xff));
                  pbVar25 = pbVar25 + 1;
                }
                uVar19 = (uVar28 >> uVar24 & 0x7f) + 0xb;
                uVar28 = (uVar28 >> uVar24) >> 7;
                uVar18 = uVar18 + (-7 - uVar24);
                uVar21 = 0;
              }
              if (uVar22 < uVar20 + uVar19) {
                param_1[6] = "invalid bit length repeat";
                puVar29[1] = 0x3f51;
                uVar19 = uVar27;
                goto LAB_421576de;
              }
              iVar7 = puVar29[0x1b];
              if (uVar19 - 1 < 7) {
                iVar11 = (int)puVar29 + iVar7 * 2;
                iVar31 = uVar19 - 3;
                *(undefined2 *)(iVar11 + 0x74) = uVar21;
                *(undefined2 *)(iVar11 + 0x76) = uVar21;
LAB_421584aa:
                *(undefined2 *)(iVar11 + 0x78) = uVar21;
                if ((((iVar31 != 0) && (*(undefined2 *)(iVar11 + 0x7a) = uVar21, iVar31 != 1)) &&
                    (*(undefined2 *)(iVar11 + 0x7c) = uVar21, iVar31 != 2)) &&
                   (*(undefined2 *)(iVar11 + 0x7e) = uVar21, iVar31 != 3)) {
                  *(undefined2 *)(iVar11 + 0x80) = uVar21;
                }
              }
              else {
                uVar20 = uVar19 >> 3;
                uVar6 = CONCAT22(uVar21,uVar21);
                puVar10 = (undefined4 *)((int)puVar29 + (iVar7 + 0x3a) * 2);
                *puVar10 = uVar6;
                puVar10[1] = uVar6;
                puVar10[2] = uVar6;
                puVar10[3] = uVar6;
                if (uVar20 != 1) {
                  puVar10[4] = uVar6;
                  puVar10[5] = uVar6;
                  puVar10[6] = uVar6;
                  puVar10[7] = uVar6;
                  if (uVar20 != 2) {
                    puVar10[8] = uVar6;
                    puVar10[9] = uVar6;
                    puVar10[10] = uVar6;
                    puVar10[0xb] = uVar6;
                    if (uVar20 != 3) {
                      puVar10[0xc] = uVar6;
                      puVar10[0xd] = uVar6;
                      puVar10[0xe] = uVar6;
                      puVar10[0xf] = uVar6;
                      if (uVar20 != 4) {
                        puVar10[0x10] = uVar6;
                        puVar10[0x11] = uVar6;
                        puVar10[0x12] = uVar6;
                        puVar10[0x13] = uVar6;
                        if (uVar20 != 5) {
                          puVar10[0x14] = uVar6;
                          puVar10[0x15] = uVar6;
                          puVar10[0x16] = uVar6;
                          puVar10[0x17] = uVar6;
                          if (uVar20 != 6) {
                            puVar10[0x18] = uVar6;
                            puVar10[0x19] = uVar6;
                            puVar10[0x1a] = uVar6;
                            puVar10[0x1b] = uVar6;
                            if (uVar20 != 7) {
                              puVar10[0x1c] = uVar6;
                              puVar10[0x1d] = uVar6;
                              puVar10[0x1e] = uVar6;
                              puVar10[0x1f] = uVar6;
                              if (uVar20 != 8) {
                                puVar10[0x20] = uVar6;
                                puVar10[0x21] = uVar6;
                                puVar10[0x22] = uVar6;
                                puVar10[0x23] = uVar6;
                                if (uVar20 != 9) {
                                  puVar10[0x24] = uVar6;
                                  puVar10[0x25] = uVar6;
                                  puVar10[0x26] = uVar6;
                                  puVar10[0x27] = uVar6;
                                  if (uVar20 != 10) {
                                    puVar10[0x28] = uVar6;
                                    puVar10[0x29] = uVar6;
                                    puVar10[0x2a] = uVar6;
                                    puVar10[0x2b] = uVar6;
                                    if (uVar20 != 0xb) {
                                      puVar10[0x2c] = uVar6;
                                      puVar10[0x2d] = uVar6;
                                      puVar10[0x2e] = uVar6;
                                      puVar10[0x2f] = uVar6;
                                      if (uVar20 != 0xc) {
                                        puVar10[0x30] = uVar6;
                                        puVar10[0x31] = uVar6;
                                        puVar10[0x32] = uVar6;
                                        puVar10[0x33] = uVar6;
                                        if (uVar20 != 0xd) {
                                          puVar10[0x34] = uVar6;
                                          puVar10[0x35] = uVar6;
                                          puVar10[0x36] = uVar6;
                                          puVar10[0x37] = uVar6;
                                          if (uVar20 != 0xe) {
                                            puVar10[0x38] = uVar6;
                                            puVar10[0x39] = uVar6;
                                            puVar10[0x3a] = uVar6;
                                            puVar10[0x3b] = uVar6;
                                            if (uVar20 != 0xf) {
                                              puVar10[0x3c] = uVar6;
                                              puVar10[0x3d] = uVar6;
                                              puVar10[0x3e] = uVar6;
                                              puVar10[0x3f] = uVar6;
                                              if (uVar20 == 0x11) {
                                                puVar10[0x40] = uVar6;
                                                puVar10[0x41] = uVar6;
                                                puVar10[0x42] = uVar6;
                                                puVar10[0x43] = uVar6;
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
                iVar30 = (uVar19 - 1) - uVar20;
                if (uVar19 != uVar20) {
                  iVar11 = (int)puVar29 + (iVar7 + uVar20) * 2;
                  *(undefined2 *)(iVar11 + 0x74) = uVar21;
                  if (iVar30 != 0) {
                    iVar31 = iVar30 + -2;
                    *(undefined2 *)(iVar11 + 0x76) = uVar21;
                    if (iVar30 != 1) goto LAB_421584aa;
                  }
                }
              }
              uVar19 = iVar7 + uVar19;
              puVar29[0x1b] = uVar19;
            }
            uVar20 = uVar19;
          } while (uVar19 < uVar22);
        }
        if (puVar29[1] == 0x3f51) goto switchD_42157224_caseD_51;
        uVar19 = uVar27;
        if (*(short *)(puVar29 + 0x9d) == 0) {
          param_1[6] = "invalid code -- missing end-of-block";
          puVar29[1] = 0x3f51;
        }
        else {
          puVar29[0x16] = 9;
          puVar29[0x1c] = puVar29 + 0x14d;
          puVar29[0x14] = puVar29 + 0x14d;
          iVar8 = FUN_421592e0(1,puVar29 + 0x1d,iVar8,puVar29 + 0x1c,puVar29 + 0x16,puVar29 + 0xbd);
          if (iVar8 == 0) {
            puVar29[0x17] = 6;
            puVar29[0x15] = puVar29[0x1c];
            iVar8 = FUN_421592e0(2,(int)(puVar29 + 0x1d) + puVar29[0x19] * 2,puVar29[0x1a],
                                 puVar29 + 0x1c,puVar29 + 0x17,puVar29 + 0xbd);
            if (iVar8 == 0) {
              puVar29[1] = 0x3f47;
              pbVar26 = pbVar25;
              if (param_2 != 6) goto switchD_42157224_caseD_47;
              goto LAB_4215892a;
            }
            param_1[6] = "invalid distances set";
            puVar29[1] = 0x3f51;
          }
          else {
            param_1[6] = "invalid literal/lengths set";
            puVar29[1] = 0x3f51;
          }
        }
      }
      else {
        param_1[6] = "invalid code lengths set";
        puVar29[1] = 0x3f51;
      }
    }
    else {
      param_1[6] = "too many length or distance symbols";
      puVar29[1] = 0x3f51;
    }
    goto LAB_421576de;
  }
  if (uVar27 == 3) {
    uVar28 = uVar28 >> 3;
    uVar18 = uVar18 - 3;
    param_1[6] = "invalid block type";
    puVar29[1] = 0x3f51;
    goto LAB_421576de;
  }
  if (uVar27 == 1) {
    puVar29[0x16] = 9;
    puVar29[0x17] = 5;
    puVar29[0x14] = &DAT_421604c8;
    puVar29[1] = 0x3f47;
    puVar29[0x15] = &DAT_42160cc8;
    if (param_2 != 6) {
      uVar28 = uVar28 >> 3;
      uVar18 = uVar18 - 3;
switchD_42157224_caseD_47:
      do {
        puVar29[1] = 0x3f48;
switchD_42157224_caseD_48:
        bVar33 = local_64 < 0x102;
        bVar32 = local_64 == 0x102;
        if (!bVar33) {
          bVar32 = uVar19 == 5;
        }
        bVar34 = uVar19 < 5;
        uVar27 = local_64;
        if ((!bVar33 && !bVar34) && !bVar32) {
          uVar27 = 1;
        }
        if ((bVar33 || bVar34) || bVar32) {
          uVar27 = 0;
        }
        if ((!bVar33 && !bVar34) && !bVar32) {
          param_1[4] = local_64;
          *param_1 = pbVar25;
          param_1[1] = uVar19;
          param_1[3] = local_58;
          puVar29[0xf] = uVar28;
          puVar29[0x10] = uVar18;
          FUN_421566ac(param_1,local_5c);
          local_58 = (undefined4 *)param_1[3];
          iVar12 = puVar29[1];
          local_64 = param_1[4];
          pbVar25 = (byte *)*param_1;
          uVar19 = param_1[1];
          uVar28 = puVar29[0xf];
          uVar18 = puVar29[0x10];
          if (iVar12 != 0x3f3f) goto LAB_4215763a;
          puVar29[0x6f2] = 0xffffffff;
          goto switchD_42157224_caseD_3f;
        }
        iVar12 = puVar29[0x14];
        uVar22 = -1 << (puVar29[0x16] & 0xff);
        puVar29[0x6f2] = uVar27;
        uVar27 = uVar28 & ~uVar22;
        iVar8 = iVar12 + uVar27 * 4;
        bVar2 = *(byte *)(iVar12 + uVar27 * 4);
        uVar20 = (uint)*(byte *)(iVar8 + 1);
        uVar1 = *(ushort *)(iVar8 + 2);
        pbVar26 = pbVar25;
        if (uVar18 < uVar20) {
          do {
            pbVar25 = pbVar26;
            if (uVar19 == 0) goto LAB_42157872;
            pbVar25 = pbVar26 + 1;
            uVar19 = uVar19 - 1;
            uVar27 = uVar18 & 0xff;
            uVar18 = uVar18 + 8;
            uVar28 = uVar28 + ((uint)*pbVar26 << uVar27);
            uVar27 = ~uVar22 & uVar28;
            iVar8 = iVar12 + uVar27 * 4;
            bVar2 = *(byte *)(iVar12 + uVar27 * 4);
            uVar20 = (uint)*(byte *)(iVar8 + 1);
            uVar1 = *(ushort *)(iVar8 + 2);
            pbVar26 = pbVar25;
          } while (uVar18 < uVar20);
        }
        uVar27 = (uint)bVar2;
        uVar22 = (uint)uVar1;
        pbVar26 = pbVar25;
        if (uVar27 == 0) {
          uVar28 = uVar28 >> uVar20;
          uVar18 = uVar18 - uVar20;
          puVar29[0x6f2] = uVar20;
          puVar29[0x11] = uVar22;
LAB_421575b2:
          puVar29[1] = 0x3f4d;
switchD_42157224_caseD_4d:
          if (local_64 == 0) goto LAB_42158846;
          local_64 = local_64 - 1;
          *(char *)local_58 = (char)puVar29[0x11];
          puVar29[1] = 0x3f48;
          pbVar25 = pbVar26;
          local_58 = (undefined4 *)((int)local_58 + 1);
          goto switchD_42157224_caseD_48;
        }
        if ((bVar2 & 0xf0) == 0) {
          uVar27 = -1 << (uVar27 + uVar20 & 0xff);
          iVar8 = ((uVar28 & ~uVar27) >> uVar20) + uVar22;
          iVar7 = iVar12 + iVar8 * 4;
          bVar2 = *(byte *)(iVar12 + iVar8 * 4);
          uVar17 = (uint)*(byte *)(iVar7 + 1);
          uVar1 = *(ushort *)(iVar7 + 2);
          uVar24 = uVar17 + uVar20;
          if (uVar18 < uVar24) {
            if (uVar19 == 0) goto LAB_42157872;
            while( true ) {
              pbVar26 = pbVar25 + 1;
              uVar19 = uVar19 - 1;
              uVar17 = uVar18 & 0xff;
              uVar18 = uVar18 + 8;
              uVar28 = uVar28 + ((uint)*pbVar25 << uVar17);
              iVar8 = ((uVar28 & ~uVar27) >> uVar20) + uVar22;
              iVar7 = iVar12 + iVar8 * 4;
              bVar2 = *(byte *)(iVar12 + iVar8 * 4);
              uVar17 = (uint)*(byte *)(iVar7 + 1);
              uVar1 = *(ushort *)(iVar7 + 2);
              uVar24 = uVar17 + uVar20;
              if (uVar24 <= uVar18) break;
              pbVar25 = pbVar26;
              if (uVar19 == 0) {
                uVar22 = local_5c - local_64;
                uVar20 = 0;
                uVar27 = uVar19;
                goto LAB_4215787c;
              }
            }
          }
          uVar27 = (uint)bVar2;
          puVar29[0x6f2] = uVar24;
          uVar18 = (uVar18 - uVar20) - uVar17;
          uVar28 = (uVar28 >> uVar20) >> uVar17;
          puVar29[0x11] = (uint)uVar1;
          if (uVar27 != 0) goto LAB_42158240;
          goto LAB_421575b2;
        }
        uVar28 = uVar28 >> uVar20;
        uVar18 = uVar18 - uVar20;
        puVar29[0x6f2] = uVar20;
        puVar29[0x11] = uVar22;
LAB_42158240:
        pbVar25 = pbVar26;
        if ((int)(uVar27 << 0x1a) < 0) goto code_r0x42158246;
        if ((int)(uVar27 << 0x19) < 0) {
          param_1[6] = "invalid literal/length code";
          puVar29[1] = 0x3f51;
          goto LAB_421576de;
        }
        uVar27 = uVar27 & 0xf;
        puVar29[0x13] = uVar27;
        puVar29[1] = 0x3f49;
LAB_421576fa:
        if (uVar27 == 0) {
          iVar8 = puVar29[0x11];
        }
        else {
          for (; uVar18 < uVar27; uVar18 = uVar18 + 8) {
            if (uVar19 == 0) goto LAB_42157872;
            uVar19 = uVar19 - 1;
            uVar28 = uVar28 + ((uint)*pbVar25 << (uVar18 & 0xff));
            pbVar25 = pbVar25 + 1;
          }
          uVar20 = uVar28 & ~(-1 << (uVar27 & 0xff));
          uVar18 = uVar18 - uVar27;
          uVar28 = uVar28 >> (uVar27 & 0xff);
          iVar8 = uVar20 + puVar29[0x11];
          puVar29[0x11] = iVar8;
          puVar29[0x6f2] = uVar27 + puVar29[0x6f2];
        }
        puVar29[0x6f3] = iVar8;
        puVar29[1] = 0x3f4a;
switchD_42157224_caseD_4a:
        iVar8 = puVar29[0x15];
        uVar20 = -1 << (puVar29[0x17] & 0xff);
        uVar27 = uVar28 & ~uVar20;
        while( true ) {
          iVar12 = iVar8 + uVar27 * 4;
          bVar2 = *(byte *)(iVar8 + uVar27 * 4);
          uVar27 = (uint)bVar2;
          uVar22 = (uint)*(byte *)(iVar12 + 1);
          uVar17 = (uint)*(ushort *)(iVar12 + 2);
          if (uVar22 <= uVar18) break;
          if (uVar19 == 0) goto LAB_42157872;
          uVar19 = uVar19 - 1;
          uVar27 = uVar18 & 0xff;
          uVar18 = uVar18 + 8;
          uVar28 = uVar28 + ((uint)*pbVar25 << uVar27);
          uVar27 = uVar28 & ~uVar20;
          pbVar25 = pbVar25 + 1;
        }
        if ((bVar2 & 0xf0) == 0) {
          uVar27 = -1 << (uVar27 + uVar22 & 0xff);
          iVar12 = ((uVar28 & ~uVar27) >> uVar22) + uVar17;
          iVar7 = iVar8 + iVar12 * 4;
          bVar2 = *(byte *)(iVar8 + iVar12 * 4);
          uVar20 = (uint)*(byte *)(iVar7 + 1);
          uVar1 = *(ushort *)(iVar7 + 2);
          pbVar26 = pbVar25;
          if (uVar18 < uVar22 + uVar20) {
            if (uVar19 == 0) goto LAB_42157872;
            while( true ) {
              pbVar26 = pbVar25 + 1;
              uVar19 = uVar19 - 1;
              uVar20 = uVar18 & 0xff;
              uVar18 = uVar18 + 8;
              uVar28 = uVar28 + ((uint)*pbVar25 << uVar20);
              iVar12 = ((~uVar27 & uVar28) >> uVar22) + uVar17;
              iVar7 = iVar8 + iVar12 * 4;
              bVar2 = *(byte *)(iVar8 + iVar12 * 4);
              uVar20 = (uint)*(byte *)(iVar7 + 1);
              uVar1 = *(ushort *)(iVar7 + 2);
              if (uVar22 + uVar20 <= uVar18) break;
              pbVar25 = pbVar26;
              if (uVar19 == 0) {
                uVar22 = local_5c - local_64;
                uVar20 = 0;
                uVar27 = uVar19;
                goto LAB_4215787c;
              }
            }
          }
          uVar17 = (uint)uVar1;
          uVar27 = (uint)bVar2;
          uVar28 = uVar28 >> uVar22;
          uVar18 = uVar18 - uVar22;
          iVar8 = uVar22 + puVar29[0x6f2];
          pbVar25 = pbVar26;
        }
        else {
          iVar8 = puVar29[0x6f2];
          uVar20 = uVar22;
        }
        puVar29[0x6f2] = iVar8 + uVar20;
        uVar28 = uVar28 >> uVar20;
        uVar18 = uVar18 - uVar20;
        if ((int)(uVar27 << 0x19) < 0) {
          param_1[6] = "invalid distance code";
          puVar29[1] = 0x3f51;
          goto LAB_421576de;
        }
        uVar27 = uVar27 & 0xf;
        puVar29[0x12] = uVar17;
        puVar29[0x13] = uVar27;
        puVar29[1] = 0x3f4b;
LAB_4215768a:
        if (uVar27 != 0) {
          for (; uVar18 < uVar27; uVar18 = uVar18 + 8) {
            if (uVar19 == 0) goto LAB_42157872;
            uVar19 = uVar19 - 1;
            uVar28 = uVar28 + ((uint)*pbVar25 << (uVar18 & 0xff));
            pbVar25 = pbVar25 + 1;
          }
          uVar20 = uVar28 & ~(-1 << (uVar27 & 0xff));
          uVar18 = uVar18 - uVar27;
          uVar28 = uVar28 >> (uVar27 & 0xff);
          puVar29[0x12] = uVar20 + puVar29[0x12];
          puVar29[0x6f2] = uVar27 + puVar29[0x6f2];
        }
        puVar29[1] = 0x3f4c;
switchD_42157224_caseD_4c:
        pbVar26 = pbVar25;
        if (local_64 == 0) {
LAB_42158846:
          uVar20 = local_64;
          uVar22 = local_5c;
          uVar27 = uVar19;
          goto LAB_4215787c;
        }
        uVar27 = puVar29[0x12];
        if (local_5c - local_64 < uVar27) {
          iVar8 = uVar27 + local_64;
          uVar20 = iVar8 - local_5c;
          if (((uint)puVar29[0xc] < uVar20) && (puVar29[0x6f1] != 0)) {
            param_1[6] = "invalid distance too far back";
            puVar29[1] = 0x3f51;
            goto LAB_421576de;
          }
          uVar27 = puVar29[0xd];
          if (uVar27 < uVar20) {
            uVar20 = uVar20 - uVar27;
            puVar10 = (undefined4 *)(((uVar27 + puVar29[0xb] + local_5c) - iVar8) + puVar29[0xe]);
          }
          else {
            puVar10 = (undefined4 *)(((uVar27 + local_5c) - iVar8) + puVar29[0xe]);
          }
          uVar27 = puVar29[0x11];
          if (uVar27 <= uVar20) {
            uVar20 = uVar27;
          }
        }
        else {
          uVar20 = puVar29[0x11];
          puVar10 = (undefined4 *)((int)local_58 - uVar27);
          uVar27 = uVar20;
        }
        if (local_64 <= uVar20) {
          uVar20 = local_64;
        }
        puVar9 = (undefined1 *)((int)local_58 + (0xf - (int)puVar10));
        uVar22 = uVar20 - 1;
        bVar33 = (undefined1 *)0x1d < puVar9;
        bVar32 = puVar9 == (undefined1 *)0x1e;
        if ((undefined1 *)0x1e < puVar9) {
          bVar33 = 0xd < uVar22;
          bVar32 = uVar22 == 0xe;
        }
        local_64 = local_64 - uVar20;
        puVar29[0x11] = uVar27 - uVar20;
        if (!bVar33 || bVar32) {
          puVar9 = (undefined1 *)((int)local_58 + -1);
          puVar14 = puVar10;
          do {
            puVar13 = (undefined4 *)((int)puVar14 + 1);
            puVar9 = puVar9 + 1;
            *puVar9 = *(undefined1 *)puVar14;
            puVar14 = puVar13;
          } while ((undefined4 *)((int)puVar10 + uVar20) != puVar13);
        }
        else {
          uVar27 = 0;
          uVar17 = (uVar20 - 0x10 >> 4) + 1;
          puVar14 = puVar10;
          puVar13 = local_58;
          do {
            uVar27 = uVar27 + 1;
            uVar6 = *puVar14;
            uVar3 = puVar14[1];
            uVar4 = puVar14[2];
            uVar5 = puVar14[3];
            puVar14 = puVar14 + 4;
            *puVar13 = uVar6;
            puVar13[1] = uVar3;
            puVar13[2] = uVar4;
            puVar13[3] = uVar5;
            puVar13 = puVar13 + 4;
          } while (uVar27 < uVar17);
          uVar27 = uVar17 * 0x10;
          if (uVar20 != uVar27) {
            *(undefined1 *)(local_58 + uVar17 * 4) = *(undefined1 *)(puVar10 + uVar17 * 4);
            iVar8 = uVar22 + uVar17 * -0x10;
            if (((((iVar8 != 0) &&
                  (*(undefined1 *)((int)local_58 + uVar27 + 1) =
                        *(undefined1 *)((int)puVar10 + uVar27 + 1), iVar8 != 1)) &&
                 ((*(undefined1 *)((int)local_58 + uVar27 + 2) =
                        *(undefined1 *)((int)puVar10 + uVar27 + 2), iVar8 != 2 &&
                  ((((*(undefined1 *)((int)local_58 + uVar27 + 3) =
                           *(undefined1 *)((int)puVar10 + uVar27 + 3), iVar8 != 3 &&
                     (*(undefined1 *)(local_58 + uVar17 * 4 + 1) =
                           *(undefined1 *)(puVar10 + uVar17 * 4 + 1), iVar8 != 4)) &&
                    (*(undefined1 *)((int)local_58 + uVar27 + 5) =
                          *(undefined1 *)((int)puVar10 + uVar27 + 5), iVar8 != 5)) &&
                   ((*(undefined1 *)((int)local_58 + uVar27 + 6) =
                          *(undefined1 *)((int)puVar10 + uVar27 + 6), iVar8 != 6 &&
                    (*(undefined1 *)((int)local_58 + uVar27 + 7) =
                          *(undefined1 *)((int)puVar10 + uVar27 + 7), iVar8 != 7)))))))) &&
                (*(undefined1 *)(local_58 + uVar17 * 4 + 2) =
                      *(undefined1 *)(puVar10 + uVar17 * 4 + 2), iVar8 != 8)) &&
               (((*(undefined1 *)((int)local_58 + uVar27 + 9) =
                       *(undefined1 *)((int)puVar10 + uVar27 + 9), iVar8 != 9 &&
                 (*(undefined1 *)((int)local_58 + uVar27 + 10) =
                       *(undefined1 *)((int)puVar10 + uVar27 + 10), iVar8 != 10)) &&
                ((*(undefined1 *)((int)local_58 + uVar27 + 0xb) =
                       *(undefined1 *)((int)puVar10 + uVar27 + 0xb), iVar8 != 0xb &&
                 ((*(undefined1 *)(local_58 + uVar17 * 4 + 3) =
                        *(undefined1 *)(puVar10 + uVar17 * 4 + 3), iVar8 != 0xc &&
                  (*(undefined1 *)((int)local_58 + uVar27 + 0xd) =
                        *(undefined1 *)((int)puVar10 + uVar27 + 0xd), iVar8 != 0xd)))))))) {
              *(undefined1 *)((int)local_58 + uVar27 + 0xe) =
                   *(undefined1 *)((int)puVar10 + uVar27 + 0xe);
            }
          }
        }
        local_58 = (undefined4 *)((int)local_58 + uVar20);
        if (puVar29[0x11] != 0) {
          iVar12 = puVar29[1];
          goto LAB_4215763a;
        }
      } while( true );
    }
    uVar28 = uVar28 >> 3;
    uVar18 = uVar18 - 3;
    uVar20 = 0;
    uVar22 = local_5c - local_64;
    uVar27 = uVar19;
    goto LAB_4215787c;
  }
  uVar28 = uVar28 >> 3;
  uVar20 = uVar18 - 3;
  puVar29[1] = 0x3f41;
switchD_42157224_caseD_41:
  uVar18 = uVar20 & 0xfffffff8;
  uVar28 = uVar28 >> (uVar20 & 7);
  if (uVar18 < 0x20) {
    pbVar25 = pbVar26;
    if (uVar19 == 0) goto LAB_42157872;
    uVar27 = uVar18 + 8;
    uVar28 = uVar28 + ((uint)*pbVar26 << (uVar20 & 0xf8));
    if (uVar27 < 0x20) {
      if (uVar19 - 1 == 0) {
        uVar18 = uVar27;
        pbVar26 = pbVar26 + 1;
        goto LAB_421586c4;
      }
      uVar20 = uVar18 + 0x10;
      pbVar25 = pbVar26 + 2;
      uVar28 = uVar28 + ((uint)pbVar26[1] << (uVar27 & 0xff));
      if (uVar20 < 0x20) {
        if (uVar19 - 2 == 0) goto LAB_4215874a;
        uVar27 = uVar18 + 0x18;
        uVar28 = uVar28 + ((uint)pbVar26[2] << (uVar20 & 0xff));
        if (uVar27 < 0x20) {
          if (uVar19 - 3 == 0) {
            uVar18 = uVar27;
            pbVar26 = pbVar26 + 3;
            goto LAB_421586c4;
          }
          uVar28 = uVar28 + ((uint)pbVar26[3] << (uVar27 & 0xff));
          pbVar26 = pbVar26 + 4;
          uVar18 = uVar18 + 0x20;
          uVar19 = uVar19 - 4;
        }
        else {
          pbVar26 = pbVar26 + 3;
          uVar18 = uVar27;
          uVar19 = uVar19 - 3;
        }
      }
      else {
        pbVar26 = pbVar25;
        uVar18 = uVar20;
        uVar19 = uVar19 - 2;
      }
    }
    else {
      pbVar26 = pbVar26 + 1;
      uVar18 = uVar27;
      uVar19 = uVar19 - 1;
    }
  }
  uVar27 = uVar28 & 0xffff;
  pbVar25 = pbVar26;
  if (uVar27 != (uVar28 >> 0x10 ^ 0xffff)) {
    param_1[6] = "invalid stored block lengths";
    puVar29[1] = 0x3f51;
    goto LAB_421576de;
  }
  puVar29[1] = 0x3f42;
  puVar29[0x11] = uVar27;
  if (param_2 == 6) {
    uVar18 = 0;
    uVar28 = 0;
    uVar20 = 0;
    uVar22 = local_5c - local_64;
    uVar27 = uVar19;
    goto LAB_4215787c;
  }
  uVar18 = 0;
  uVar28 = 0;
LAB_42157bb4:
  puVar29[1] = 0x3f43;
  pbVar26 = pbVar25;
LAB_42157bbc:
  pbVar25 = pbVar26;
  if (uVar27 == 0) goto LAB_4215824e;
  if (uVar19 <= uVar27) {
    uVar27 = uVar19;
  }
  if (local_64 <= uVar27) {
    uVar27 = local_64;
  }
  if (uVar27 == 0) {
    uVar20 = 0;
    uVar22 = local_5c - local_64;
    uVar27 = uVar19;
    goto LAB_4215787c;
  }
  uVar19 = uVar19 - uVar27;
  pbVar25 = pbVar26 + uVar27;
  memcpy(local_58,pbVar26,uVar27);
  local_64 = local_64 - uVar27;
  local_58 = (undefined4 *)((int)local_58 + uVar27);
  puVar29[0x11] = puVar29[0x11] - uVar27;
  iVar12 = puVar29[1];
LAB_4215763a:
  iVar12 = iVar12 + -0x3f00;
  goto LAB_4215721e;
code_r0x42158246:
  puVar29[0x6f2] = 0xffffffff;
LAB_4215824e:
  puVar29[1] = 0x3f3f;
  goto switchD_42157224_caseD_3f;
}
