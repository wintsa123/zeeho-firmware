// 功能：实现 fastlz_compress_level：转换、编码或序列化数据；操作全局量 LAB_000177dc、LAB_00017882，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fastlz_compress_level
// 地址：0x180f0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int fastlz_compress_level(int param_1,byte *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  byte bVar6;
  ushort *puVar7;
  uint uVar8;
  byte *pbVar9;
  ushort *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  byte *pbVar17;
  uint uVar18;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  byte bVar19;
  char *pcVar20;
  ushort *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  ushort *puVar25;
  ushort *puVar26;
  bool bVar27;
  ushort *puStack_803c;
  uint uStack_8038;
  ushort *puStack_8034;
  undefined4 auStack_8028 [8192];
  undefined4 auStack_28 [2];

  if (param_1 == 1) {
    if (3 < param_3) {
      unaff_r5 = auStack_8028;
    }
    puVar10 = (ushort *)(param_2 + param_3 + -2);
    puVar13 = unaff_r5;
    if (param_3 < 4) {
      if (param_3 == 0) {
        return 0;
      }
      *param_4 = (char)param_3 - 1;
      if (param_2 <= (byte *)((int)puVar10 + 1)) {
        pbVar17 = param_2;
        do {
          pbVar11 = pbVar17 + 1;
          param_4 = param_4 + 1;
          *param_4 = *pbVar17;
          pbVar17 = pbVar11;
        } while (pbVar11 != param_2 + param_3);
      }
      return param_3 + 1;
    }
    do {
      puVar12 = puVar13 + 1;
      *puVar13 = param_2;
      puVar13 = puVar12;
    } while (puVar12 != auStack_28);
    *param_4 = 0x1f;
    pbVar17 = param_4 + 3;
    puVar14 = (ushort *)(param_2 + 2);
    param_4[1] = *param_2;
    param_4[2] = param_2[1];
    if (puVar14 < param_2 + param_3 + -0xc) {
      uVar8 = 2;
      pbVar11 = pbVar17;
      puVar15 = puVar14;
      do {
        uVar4 = *puVar15;
        bVar6 = *(byte *)((int)puVar15 + 1);
        uVar3 = puVar15[1];
        uVar22 = (ushort)(*(ushort *)((int)puVar15 + 1) ^ *puVar15 ^ *puVar15 >> 3) & 0x1fff;
        pbVar17 = (byte *)unaff_r5[uVar22];
        pcVar20 = (char *)((int)puVar15 + (-1 - (int)pbVar17));
        auStack_8028[uVar22] = puVar15;
        if ((((pcVar20 < (char *)0x1fff) && (*pbVar17 == (byte)uVar4)) && (pbVar17[1] == bVar6)) &&
           (pbVar17[2] == (byte)uVar3)) {
          if (pcVar20 == (char *)0x0) {
            puVar21 = (ushort *)((int)puVar15 + 3);
            if (puVar21 < puVar10) {
              puVar14 = puVar21;
              pbVar17 = pbVar17 + 3;
              while( true ) {
                puVar21 = puVar14;
                if (*pbVar17 != (byte)uVar3) break;
                if (puVar10 == (ushort *)((int)puVar14 + 1)) {
                  puVar25 = puVar14 + -1;
                  puStack_803c = (ushort *)((int)puVar14 + -1);
                  uVar22 = (int)puVar25 - (int)puVar15;
                  puVar21 = puVar10;
                  goto LAB_000177dc;
                }
                puVar14 = (ushort *)((int)puVar14 + 1);
                pbVar17 = pbVar17 + 1;
              }
LAB_00017882:
              puStack_803c = puVar21 + -1;
              uVar22 = ((int)puVar21 + -3) - (int)puVar15;
              puVar14 = (ushort *)((int)puVar21 + -1);
              puVar25 = (ushort *)((int)puVar21 + -3);
            }
            else {
              puStack_803c = (ushort *)((int)puVar15 + 1);
              puVar14 = puVar15 + 1;
              uVar22 = 0;
              puVar25 = puVar15;
            }
          }
          else {
            puVar26 = puVar15 + 2;
            if (pbVar17[3] == *(byte *)((int)puVar15 + 3)) {
              puStack_803c = (ushort *)((int)puVar15 + 5);
              if (pbVar17[4] == (byte)puVar15[2]) {
                puVar7 = puVar15 + 3;
                if (pbVar17[5] == *(byte *)((int)puVar15 + 5)) {
                  puVar16 = (ushort *)((int)puVar15 + 7);
                  if (pbVar17[6] == (byte)puVar15[3]) {
                    puVar26 = puVar15 + 4;
                    if (pbVar17[7] == *(byte *)((int)puVar15 + 7)) {
                      puStack_803c = (ushort *)((int)puVar15 + 9);
                      if (pbVar17[8] == (byte)puVar15[4]) {
                        if (pbVar17[9] == *(byte *)((int)puVar15 + 9)) {
                          if (pbVar17[10] == (byte)puVar15[5]) {
                            pbVar17 = pbVar17 + 0xb;
                            for (puVar14 = (ushort *)((int)puVar15 + 0xb); puVar21 = puVar14,
                                puVar14 < puVar10; puVar14 = (ushort *)((int)puVar14 + 1)) {
                              if (*pbVar17 != (byte)*puVar14) {
                                puStack_803c = (ushort *)((int)puVar14 + -1);
                                uVar22 = (int)(puVar14 + -1) - (int)puVar15;
                                puVar21 = (ushort *)((int)puVar14 + 1);
                                puVar25 = puVar14 + -1;
                                goto LAB_000177dc;
                              }
                              pbVar17 = pbVar17 + 1;
                            }
                            goto LAB_00017882;
                          }
                          uVar22 = 8;
                          puVar14 = puVar15 + 5;
                          puVar21 = (ushort *)((int)puVar15 + 0xb);
                          puVar25 = puVar26;
                        }
                        else {
                          uVar22 = 7;
                          puVar14 = puStack_803c;
                          puVar21 = puVar15 + 5;
                          puVar25 = puVar16;
                          puStack_803c = puVar26;
                        }
                      }
                      else {
                        uVar22 = 6;
                        puVar14 = puVar26;
                        puVar21 = puStack_803c;
                        puVar25 = puVar7;
                        puStack_803c = puVar16;
                      }
                    }
                    else {
                      uVar22 = 5;
                      puVar14 = puVar16;
                      puVar21 = puVar26;
                      puVar25 = puStack_803c;
                      puStack_803c = puVar7;
                    }
                  }
                  else {
                    uVar22 = 4;
                    puVar14 = puVar7;
                    puVar21 = puVar16;
                    puVar25 = puVar26;
                  }
                }
                else {
                  uVar22 = 3;
                  puVar14 = puStack_803c;
                  puVar21 = puVar7;
                  puVar25 = (ushort *)((int)puVar15 + 3);
                  puStack_803c = puVar26;
                }
              }
              else {
                uVar22 = 2;
                puVar14 = puVar26;
                puVar21 = puStack_803c;
                puVar25 = puVar15 + 1;
                puStack_803c = (ushort *)((int)puVar15 + 3);
              }
            }
            else {
              uVar22 = 1;
              puVar14 = (ushort *)((int)puVar15 + 3);
              puVar21 = puVar26;
              puVar25 = (ushort *)((int)puVar15 + 1);
              puStack_803c = puVar15 + 1;
            }
          }
LAB_000177dc:
          if (uVar8 == 0) {
            pbVar11 = pbVar11 + -1;
          }
          else {
            pbVar11[~uVar8] = (char)uVar8 - 1;
          }
          cVar2 = (char)((uint)pcVar20 >> 8);
          bVar6 = (byte)pcVar20;
          if (0x106 < uVar22) {
            pbVar17 = pbVar11;
            do {
              pbVar11 = pbVar17 + 3;
              uVar22 = uVar22 - 0x106;
              pbVar17[2] = bVar6;
              *pbVar17 = cVar2 - 0x20;
              pbVar17[1] = 0xfd;
              pbVar17 = pbVar11;
            } while (0x106 < uVar22);
          }
          if (uVar22 < 7) {
            pbVar9 = pbVar11 + 2;
            *pbVar11 = cVar2 + (char)(uVar22 << 5);
            pbVar11[1] = bVar6;
          }
          else {
            pbVar9 = pbVar11 + 3;
            *pbVar11 = cVar2 - 0x20;
            pbVar11[1] = (char)uVar22 - 7;
            pbVar11[2] = bVar6;
          }
          cVar2 = *(char *)((int)puVar21 + -1);
          uVar3 = puVar21[-1];
          uVar8 = 0;
          uVar4 = *(ushort *)((int)puVar21 + -3);
          uVar5 = *puVar21;
          pbVar17 = pbVar9 + 1;
          *pbVar9 = 0x1f;
          unaff_r5[(ushort)(uVar3 ^ uVar4 ^ uVar4 >> 3) & 0x1fff] = puVar25;
          unaff_r5[(ushort)(CONCAT11((char)uVar5,cVar2) ^ uVar3 ^ uVar3 >> 3) & 0x1fff] =
               puStack_803c;
        }
        else {
          uVar8 = uVar8 + 1;
          puVar14 = (ushort *)((int)puVar15 + 1);
          pbVar17 = pbVar11 + 1;
          *pbVar11 = (byte)uVar4;
          if (uVar8 == 0x20) {
            pbVar17 = pbVar11 + 2;
            pbVar11[1] = 0x1f;
            uVar8 = 0;
          }
        }
        pbVar11 = pbVar17;
        puVar15 = puVar14;
      } while (puVar14 < param_2 + param_3 + -0xc);
      if (puVar14 <= (ushort *)((int)puVar10 + 1)) goto LAB_0001777a;
LAB_00017796:
      if (uVar8 == 0) {
        pbVar17 = pbVar17 + -1;
        goto LAB_0001779a;
      }
      bVar6 = (char)uVar8 - 1;
      uVar8 = ~uVar8;
    }
    else {
      if (puVar14 <= (ushort *)((int)puVar10 + 1)) {
        uVar8 = 2;
LAB_0001777a:
        do {
          puVar15 = (ushort *)((int)puVar14 + 1);
          uVar4 = *puVar14;
          uVar8 = uVar8 + 1;
          if (uVar8 == 0x20) {
            pbVar17[1] = 0x1f;
          }
          *pbVar17 = (byte)uVar4;
          if (uVar8 == 0x20) {
            uVar8 = 0;
            pbVar17 = pbVar17 + 2;
          }
          else {
            pbVar17 = pbVar17 + 1;
          }
          puVar14 = puVar15;
        } while (puVar15 <= (ushort *)((int)puVar10 + 1));
        goto LAB_00017796;
      }
      bVar6 = 1;
      uVar8 = 0xfffffffd;
    }
    pbVar17[uVar8] = bVar6;
LAB_0001779a:
    return (int)pbVar17 - (int)param_4;
  }
  if (param_1 != 2) {
    return 0;
  }
  if (3 < param_3) {
    unaff_r6 = auStack_8028;
  }
  pbVar17 = (byte *)(param_3 + -2);
  puVar13 = (undefined4 *)(param_3 + -0xc);
  if (3 < param_3) {
    puVar13 = unaff_r6;
  }
  puVar10 = (ushort *)(param_2 + (int)pbVar17);
  if (param_3 < 4) {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 <= (byte *)((int)puVar10 + 1)) {
      pbVar17 = param_2 + param_3;
    }
    *param_4 = (char)param_3 - 1;
    if (param_2 <= (byte *)((int)puVar10 + 1)) {
      do {
        pbVar11 = param_2 + 1;
        param_4 = param_4 + 1;
        *param_4 = *param_2;
        param_2 = pbVar11;
      } while (pbVar11 != pbVar17);
    }
    return param_3 + 1;
  }
  do {
    puVar12 = puVar13 + 1;
    *puVar13 = param_2;
    puVar13 = puVar12;
  } while (puVar12 != auStack_28);
  *param_4 = 0x1f;
  pbVar17 = param_4 + 3;
  puVar14 = (ushort *)(param_2 + 2);
  param_4[1] = *param_2;
  param_4[2] = param_2[1];
  if (puVar14 < param_2 + param_3 + -0xc) {
    uStack_8038 = 0x1f;
    uVar8 = 2;
    pbVar11 = pbVar17;
    do {
      bVar6 = (byte)*puVar14;
      if (bVar6 == *(byte *)((int)puVar14 + -1)) {
        uVar22 = (uint)*(ushort *)((int)puVar14 + 1);
        bVar1 = *(byte *)((int)puVar14 + 1);
        bVar19 = (byte)puVar14[1];
        if (CONCAT11(bVar6,bVar6) != uVar22) goto LAB_00017a9e;
        puStack_8034 = puVar14 + 1;
        puVar15 = (ushort *)((int)puVar14 + 3);
LAB_00017b96:
        if (puVar15 < puVar10) {
          while( true ) {
            if ((byte)*puStack_8034 != bVar19) break;
            if (puVar10 == (ushort *)((int)puVar15 + 1)) {
              puVar21 = (ushort *)((int)puVar15 + -1);
              uVar18 = 0;
              uVar22 = 1;
              puVar25 = puVar10;
              goto LAB_00017bc6;
            }
            puStack_8034 = (ushort *)((int)puStack_8034 + 1);
            puVar15 = (ushort *)((int)puVar15 + 1);
          }
        }
        puVar21 = puVar15 + -1;
        uVar18 = 0;
        uVar22 = 1;
        puVar25 = puVar15;
        puVar15 = (ushort *)((int)puVar15 + -1);
LAB_00017bc6:
        if (uVar8 == 0) {
LAB_00017c74:
          pcVar20 = (char *)((int)puVar25 + -3);
          pbVar11 = pbVar11 + -1;
          uVar8 = (int)pcVar20 - (int)puVar14;
          if (uVar18 < 0x1fff) goto LAB_00017be0;
LAB_00017c88:
          puVar14 = puVar15;
          if (uVar8 < 7) {
            pbVar11[3] = (byte)(uVar22 - 0x2000);
            *pbVar11 = (char)uVar8 * ' ' + 0x1f;
            pbVar9 = pbVar11 + 4;
            pbVar11[1] = 0xff;
            pbVar11[2] = (byte)(uVar22 - 0x2000 >> 8);
          }
          else {
            *pbVar11 = 0xff;
            for (uVar8 = uVar8 - 7; pbVar17 = pbVar11 + 1, 0xfe < uVar8; uVar8 = uVar8 - 0xff) {
              *pbVar17 = 0xff;
              pbVar11 = pbVar17;
            }
            *pbVar17 = (byte)uVar8;
            pbVar9 = pbVar11 + 5;
            pbVar11[4] = (byte)(uVar22 - 0x2000);
            pbVar11[2] = 0xff;
            pbVar11[3] = (byte)(uVar22 - 0x2000 >> 8);
          }
        }
        else {
LAB_00017bca:
          pbVar11[~uVar8] = (char)uVar8 - 1;
          pcVar20 = (char *)((int)puVar25 + -3);
          uVar8 = (int)pcVar20 - (int)puVar14;
          if (0x1ffe < uVar18) goto LAB_00017c88;
LAB_00017be0:
          cVar2 = (char)(uVar18 >> 8);
          puVar14 = puVar15;
          if (uVar8 < 7) {
            pbVar9 = pbVar11 + 2;
            *pbVar11 = cVar2 + (char)(uVar8 << 5);
            pbVar11[1] = (byte)uVar18;
          }
          else {
            *pbVar11 = cVar2 - 0x20;
            for (uVar8 = uVar8 - 7; pbVar17 = pbVar11 + 1, 0xfe < uVar8; uVar8 = uVar8 - 0xff) {
              *pbVar17 = 0xff;
              pbVar11 = pbVar17;
            }
            pbVar9 = pbVar11 + 3;
            *pbVar17 = (byte)uVar8;
            pbVar11[2] = (byte)uVar18;
          }
        }
        cVar2 = *(char *)((int)puVar25 + -1);
        uVar4 = puVar25[-1];
        uVar5 = *puVar25;
        uVar8 = 0;
        uVar3 = *(ushort *)((int)puVar25 + -3);
        pbVar17 = pbVar9 + 1;
        *pbVar9 = 0x1f;
        unaff_r6[(ushort)(uVar4 ^ uVar3 ^ uVar3 >> 3) & 0x1fff] = pcVar20;
        unaff_r6[(ushort)(CONCAT11((char)uVar5,cVar2) ^ uVar4 ^ uVar4 >> 3) & 0x1fff] = puVar21;
      }
      else {
        bVar1 = *(byte *)((int)puVar14 + 1);
        bVar19 = (byte)puVar14[1];
        uVar22 = (uint)*(ushort *)((int)puVar14 + 1);
LAB_00017a9e:
        uVar23 = (uVar22 ^ (ushort)(*puVar14 ^ *puVar14 >> 3)) & 0x1fff;
        pbVar17 = (byte *)unaff_r6[uVar23];
        uVar22 = (int)puVar14 - (int)pbVar17;
        uVar18 = uVar22 - 1;
        auStack_8028[uVar23] = puVar14;
        if (((uVar18 < 0x11ffc) && (*pbVar17 == bVar6)) &&
           ((pbVar17[1] == bVar1 && (pbVar17[2] == bVar19)))) {
          if (uVar22 < 0x1fff) {
            puStack_8034 = (ushort *)(pbVar17 + 3);
            iVar24 = 3;
          }
          else {
            if ((*(byte *)((int)puVar14 + 3) != pbVar17[3]) || ((byte)puVar14[2] != pbVar17[4]))
            goto LAB_00017b10;
            iVar24 = 5;
            puStack_8034 = (ushort *)(pbVar17 + 5);
          }
          puVar15 = (ushort *)((int)puVar14 + iVar24);
          if (uVar18 == 0) {
            bVar19 = *(byte *)((int)puVar15 + -1);
            goto LAB_00017b96;
          }
          if ((char)*puStack_8034 == *(char *)((int)puVar14 + iVar24)) {
            puVar26 = puVar15 + 1;
            if (*(char *)((int)puStack_8034 + 1) == *(char *)((int)puVar15 + 1)) {
              puVar7 = (ushort *)((int)puVar15 + 3);
              if ((char)puStack_8034[1] == (char)puVar15[1]) {
                puVar16 = puVar15 + 2;
                if (*(char *)((int)puStack_8034 + 3) == *(char *)((int)puVar15 + 3)) {
                  puVar26 = (ushort *)((int)puVar15 + 5);
                  if ((char)puStack_8034[2] == (char)puVar15[2]) {
                    puVar7 = puVar15 + 3;
                    if (*(char *)((int)puStack_8034 + 5) == *(char *)((int)puVar15 + 5)) {
                      if ((char)puStack_8034[3] == (char)puVar15[3]) {
                        if (*(char *)((int)puStack_8034 + 7) == *(char *)((int)puVar15 + 7)) {
                          puVar21 = puStack_8034 + 4;
                          for (puVar15 = puVar15 + 4; puVar15 < puVar10;
                              puVar15 = (ushort *)((int)puVar15 + 1)) {
                            if ((char)*puVar21 != (char)*puVar15) {
                              puVar21 = (ushort *)((int)puVar15 + -1);
                              puVar25 = (ushort *)((int)puVar15 + 1);
                              goto LAB_00017bc6;
                            }
                            puVar21 = (ushort *)((int)puVar21 + 1);
                          }
                          puVar21 = puVar15 + -1;
                          puVar25 = puVar15;
                          puVar15 = (ushort *)((int)puVar15 + -1);
                        }
                        else {
                          puVar21 = puVar7;
                          puVar25 = puVar15 + 4;
                          puVar15 = (ushort *)((int)puVar15 + 7);
                        }
                      }
                      else {
                        puVar21 = puVar26;
                        puVar25 = (ushort *)((int)puVar15 + 7);
                        puVar15 = puVar7;
                      }
                    }
                    else {
                      puVar21 = puVar16;
                      puVar25 = puVar7;
                      puVar15 = puVar26;
                    }
                  }
                  else {
                    puVar21 = puVar7;
                    puVar25 = puVar26;
                    puVar15 = puVar16;
                  }
                }
                else {
                  puVar21 = puVar26;
                  puVar25 = puVar16;
                  puVar15 = puVar7;
                }
              }
              else {
                puVar21 = (ushort *)((int)puVar15 + 1);
                puVar25 = puVar7;
                puVar15 = puVar26;
              }
            }
            else {
              puVar21 = puVar15;
              puVar25 = puVar26;
              puVar15 = (ushort *)((int)puVar15 + 1);
            }
            goto LAB_00017bc6;
          }
          puVar25 = (ushort *)((int)puVar15 + 1);
          puVar21 = (ushort *)((int)puVar15 + -1);
          if (uVar8 != 0) goto LAB_00017bca;
          goto LAB_00017c74;
        }
LAB_00017b10:
        uVar8 = uVar8 + 1;
        bVar27 = uVar8 == 0x20;
        pbVar17 = pbVar11 + 1;
        *pbVar11 = bVar6;
        puVar14 = (ushort *)((int)puVar14 + 1);
        if (bVar27) {
          pbVar17 = pbVar11;
          uVar8 = uStack_8038;
        }
        if (bVar27) {
          pbVar17[1] = (byte)uVar8;
          pbVar17 = pbVar17 + 2;
          uVar8 = 0;
        }
      }
      pbVar11 = pbVar17;
    } while (puVar14 < param_2 + param_3 + -0xc);
    if (puVar14 <= (ushort *)((int)puVar10 + 1)) goto LAB_00017b3c;
LAB_00017b58:
    if (uVar8 == 0) {
      pbVar17 = pbVar17 + -1;
      goto LAB_00017b5e;
    }
    bVar6 = (char)uVar8 - 1;
    uVar8 = ~uVar8;
  }
  else {
    if (puVar14 <= (ushort *)((int)puVar10 + 1)) {
      uVar8 = 2;
LAB_00017b3c:
      do {
        puVar15 = (ushort *)((int)puVar14 + 1);
        uVar4 = *puVar14;
        uVar8 = uVar8 + 1;
        if (uVar8 == 0x20) {
          pbVar17[1] = 0x1f;
        }
        *pbVar17 = (byte)uVar4;
        if (uVar8 == 0x20) {
          uVar8 = 0;
          pbVar17 = pbVar17 + 2;
        }
        else {
          pbVar17 = pbVar17 + 1;
        }
        puVar14 = puVar15;
      } while (puVar15 <= (ushort *)((int)puVar10 + 1));
      goto LAB_00017b58;
    }
    bVar6 = 1;
    uVar8 = 0xfffffffd;
  }
  pbVar17[uVar8] = bVar6;
LAB_00017b5e:
  *param_4 = *param_4 | 0x20;
  return (int)pbVar17 - (int)param_4;
}
