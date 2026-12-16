// 功能：实现 CsrBtHidParse：解析输入并执行相应处理流程；调用 CsrPmemAlloc、memset、FUN_0014d978、CsrPmemFree、CsrBtHidFree，操作全局量 LAB_0014e860、LAB_0014e89c，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtHidParse
// 地址：0x14dacc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidParse(byte *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  void *pvVar9;
  void *pvVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  byte *pbVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  int *piVar20;
  ushort *puVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint *puVar29;
  bool bVar30;
  void *local_54;
  uint local_44;
  ushort local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  pvVar5 = (void *)CsrPmemAlloc(0x1058);
  piVar6 = memset(pvVar5,0,0x1058);
  uVar15 = 0;
  local_2e = 0;
  if ((*param_1 & 0xf8) == 0x30) {
    FUN_0014d978(param_1,&local_2e);
    FUN_0014d978(param_1,&local_2e);
    FUN_0014d978(param_1,&local_2e);
    FUN_0014d978(param_1,&local_2e);
    uVar15 = (uint)local_2e;
  }
  if (uVar15 < param_2) {
    *piVar6 = (int)(param_1 + uVar15);
    piVar6[1] = (int)(param_1 + param_2);
    piVar6[0x413] = 0;
    pvVar5 = (void *)CsrPmemAlloc(900);
    pvVar5 = memset(pvVar5,0,900);
    pbVar16 = (byte *)*piVar6;
    piVar6[0x415] = (int)pvVar5;
    if (pbVar16 != (byte *)piVar6[1]) {
      puVar11 = (uint *)(piVar6 + 0x407);
      puVar12 = (uint *)(piVar6 + 0x404);
      bVar3 = *(byte *)((int)&itemSize + (*pbVar16 & 3));
      *(byte *)(piVar6 + 2) = bVar3;
      piVar17 = (int *)(*pbVar16 & 0xc);
      *(char *)((int)piVar6 + 9) = (char)piVar17;
      puVar21 = (ushort *)(pbVar16 + 1);
      uVar15 = *pbVar16 & 0xfc;
      *piVar6 = (int)puVar21;
      *(char *)((int)piVar6 + 10) = (char)uVar15;
      do {
        uVar13 = (uint)bVar3;
        if (uVar13 != 1) {
          if (uVar13 == 2) {
            uVar22 = (uint)*puVar21;
            piVar6[3] = uVar22;
            if ((short)piVar6[2] != 0x800) {
              switch(uVar15) {
              case 4:
                goto switchD_0014df02_caseD_4;
              case 8:
              case 0x18:
              case 0x28:
                goto switchD_0014e0ac_caseD_8;
              default:
                goto switchD_0014dbc8_caseD_c;
              case 0x14:
switchD_0014df02_caseD_14:
                piVar6[0x40a] = (int)(short)piVar6[3];
                break;
              case 0x24:
                goto switchD_0014dbc8_caseD_24;
              case 0x34:
switchD_0014df02_caseD_34:
                piVar6[0x40c] = (int)(short)piVar6[3];
                break;
              case 0x44:
                goto switchD_0014dbc8_caseD_44;
              case 0x54:
switchD_0014df02_caseD_54:
                piVar6[0x40e] = (int)(short)piVar6[3];
                break;
              case 100:
switchD_0014df02_caseD_64:
                piVar6[0x40f] = (uint)*(ushort *)(piVar6 + 3);
                break;
              case 0x74:
switchD_0014df02_caseD_74:
                uVar15 = (uint)*(ushort *)(piVar6 + 3);
                piVar6[0x411] = uVar15;
                goto LAB_0014e860;
              case 0x80:
              case 0x90:
              case 0xb0:
                goto switchD_0014e0ac_caseD_80;
              case 0x84:
                uVar22 = uVar22 & 0xff;
                goto switchD_0014dd62_caseD_84;
              case 0x94:
switchD_0014df02_caseD_94:
                uVar15 = (uint)*(ushort *)(piVar6 + 3);
                piVar6[0x412] = uVar15;
LAB_0014e89c:
                if (0x400 < uVar15) goto LAB_0014e494;
                break;
              case 0xa0:
                uVar22 = uVar22 & 0xff;
                goto LAB_0014e7d2;
              case 0xa4:
                goto switchD_0014dbc8_caseD_a4;
              case 0xa8:
                goto switchD_0014e0ac_caseD_a8;
              case 0xb4:
                goto switchD_0014dbc8_caseD_b4;
              case 0xc0:
                goto switchD_0014dbc8_caseD_c0;
              }
              goto LAB_0014e240;
            }
          }
          else if (uVar13 == 4) {
            uVar22 = (uint)(byte)puVar21[1] * 0x10000 + (uint)*(byte *)((int)puVar21 + 1) * 0x100 +
                     (uint)(byte)*puVar21 + (uint)*(byte *)((int)puVar21 + 3) * 0x1000000;
            piVar6[3] = uVar22;
            if ((short)piVar6[2] != 0x800) {
              switch(uVar15) {
              case 4:
                piVar6[0x409] = uVar22;
                break;
              case 8:
              case 0x18:
              case 0x28:
                goto switchD_0014e0ac_caseD_8;
              default:
                goto switchD_0014dbc8_caseD_c;
              case 0x14:
switchD_0014e0ac_caseD_14:
                piVar6[0x40a] = piVar6[3];
                break;
              case 0x24:
                goto switchD_0014dbc8_caseD_24;
              case 0x34:
switchD_0014e0ac_caseD_34:
                piVar6[0x40c] = piVar6[3];
                break;
              case 0x44:
                goto switchD_0014dbc8_caseD_44;
              case 0x54:
switchD_0014e0ac_caseD_54:
                piVar6[0x40e] = piVar6[3];
                break;
              case 100:
switchD_0014e0ac_caseD_64:
                piVar6[0x40f] = piVar6[3];
                break;
              case 0x74:
switchD_0014e0ac_caseD_74:
                uVar15 = piVar6[3];
                piVar6[0x411] = uVar15;
                goto LAB_0014e860;
              case 0x80:
              case 0x90:
              case 0xb0:
                goto switchD_0014e0ac_caseD_80;
              case 0x84:
                uVar22 = uVar22 & 0xff;
                goto switchD_0014dd62_caseD_84;
              case 0x94:
switchD_0014e0ac_caseD_94:
                uVar15 = piVar6[3];
                piVar6[0x412] = uVar15;
                goto LAB_0014e89c;
              case 0xa0:
                uVar22 = uVar22 & 0xff;
                goto LAB_0014e7d2;
              case 0xa4:
                goto switchD_0014dbc8_caseD_a4;
              case 0xa8:
                goto switchD_0014e0ac_caseD_a8;
              case 0xb4:
                goto switchD_0014dbc8_caseD_b4;
              case 0xc0:
                goto switchD_0014dbc8_caseD_c0;
              }
              goto LAB_0014e240;
            }
          }
          else {
            piVar6[3] = 0;
            if ((short)piVar6[2] != 0x800) {
              switch(uVar15) {
              case 4:
                piVar6[0x409] = 0;
                break;
              case 8:
              case 0x18:
              case 0x28:
                uVar22 = 0;
switchD_0014e0ac_caseD_8:
                if (*puVar11 < 2) {
                  if (uVar13 < 3) {
                    uVar22 = uVar22 + piVar6[0x409] * 0x10000;
                  }
                  if (uVar15 == 0x18) {
                    piVar6[0x405] = uVar22;
                  }
                  else {
                    uVar13 = uVar22;
                    if ((uVar15 != 0x28) || (uVar13 = piVar6[0x405], uVar13 <= uVar22)) {
                      uVar15 = *puVar12;
                      if (uVar15 < 0x400) {
                        puVar19 = (uint *)(piVar6 + uVar15 + 3);
                        uVar28 = uVar13 + (0x400 - uVar15);
                        iVar7 = (uVar15 + 1) - uVar13;
                        do {
                          puVar19 = puVar19 + 1;
                          *puVar19 = uVar13;
                          uVar15 = iVar7 + uVar13;
                          uVar13 = uVar13 + 1;
                          if (uVar22 < uVar13) {
                            *puVar12 = uVar15;
                            goto LAB_0014e240;
                          }
                        } while (uVar13 != uVar28);
                        *puVar12 = uVar15;
                      }
                      goto LAB_0014e494;
                    }
                  }
                }
                break;
              default:
switchD_0014dbc8_caseD_c:
                bVar30 = piVar17 != (int *)&DAT_00000004;
                if (*(char *)((int)piVar6 + 9) != '\0') goto joined_r0x0014e7b0;
                goto LAB_0014e2e2;
              case 0x14:
                if (uVar13 == 2) goto switchD_0014df02_caseD_14;
                bVar30 = uVar13 != 4;
                if (bVar30) {
                  piVar17 = piVar6 + 0x408;
                  uVar13 = 0;
                }
                if (!bVar30) goto switchD_0014e0ac_caseD_14;
                piVar17[2] = uVar13;
                break;
              case 0x24:
switchD_0014dbc8_caseD_24:
                if (piVar6[0x40a] < 0) {
                  if (uVar13 == 1) {
                    piVar6[0x40b] = (int)(char)piVar6[3];
                  }
                  else {
                    if (uVar13 != 2) goto LAB_0014e396;
                    piVar6[0x40b] = (int)(short)piVar6[3];
                  }
                }
                else if (uVar13 == 1) {
                  piVar6[0x40b] = (uint)*(byte *)(piVar6 + 3);
                }
                else if (uVar13 == 2) {
                  piVar6[0x40b] = (uint)*(ushort *)(piVar6 + 3);
                }
                else {
LAB_0014e396:
                  if (uVar13 == 4) {
                    iVar7 = piVar6[3];
                  }
                  else {
                    iVar7 = 0;
                  }
                  piVar6[0x40b] = iVar7;
                }
                break;
              case 0x34:
                if (uVar13 == 2) goto switchD_0014df02_caseD_34;
                bVar30 = uVar13 != 4;
                if (bVar30) {
                  piVar17 = piVar6 + 0x408;
                  uVar13 = 0;
                }
                if (!bVar30) goto switchD_0014e0ac_caseD_34;
                piVar17[4] = uVar13;
                break;
              case 0x44:
switchD_0014dbc8_caseD_44:
                if (piVar6[0x40c] < 0) {
                  if (uVar13 == 1) {
                    piVar6[0x40d] = (int)(char)piVar6[3];
                  }
                  else {
                    if (uVar13 != 2) goto LAB_0014e366;
                    piVar6[0x40d] = (int)(short)piVar6[3];
                  }
                }
                else if (uVar13 == 1) {
                  piVar6[0x40d] = (uint)*(byte *)(piVar6 + 3);
                }
                else if (uVar13 == 2) {
                  piVar6[0x40d] = (uint)*(ushort *)(piVar6 + 3);
                }
                else {
LAB_0014e366:
                  if (uVar13 == 4) {
                    iVar7 = piVar6[3];
                  }
                  else {
                    iVar7 = 0;
                  }
                  piVar6[0x40d] = iVar7;
                }
                break;
              case 0x54:
                if (uVar13 == 2) goto switchD_0014df02_caseD_54;
                bVar30 = uVar13 != 4;
                if (bVar30) {
                  piVar17 = piVar6 + 0x408;
                  uVar13 = 0;
                }
                if (!bVar30) goto switchD_0014e0ac_caseD_54;
                piVar17[6] = uVar13;
                break;
              case 100:
                if (uVar13 == 2) goto switchD_0014df02_caseD_64;
                bVar30 = uVar13 != 4;
                if (bVar30) {
                  piVar17 = piVar6 + 0x408;
                  uVar13 = 0;
                }
                if (!bVar30) goto switchD_0014e0ac_caseD_64;
                piVar17[7] = uVar13;
                break;
              case 0x74:
                if (uVar13 == 2) goto switchD_0014df02_caseD_74;
                bVar30 = uVar13 != 4;
                if (bVar30) {
                  piVar17 = piVar6 + 0x410;
                  uVar13 = 0;
                }
                if (!bVar30) goto switchD_0014e0ac_caseD_74;
                piVar17[1] = uVar13;
                break;
              case 0x80:
              case 0x90:
              case 0xb0:
                uVar22 = 0;
switchD_0014e0ac_caseD_80:
                uVar15 = (uVar15 & 0x3f) >> 4;
                bVar30 = uVar15 == 3;
                uVar13 = (uint)*(byte *)(piVar6 + 0x410);
                if (bVar30) {
                  uVar15 = 2;
                }
                else {
                  local_44 = uVar15;
                }
                uVar28 = piVar6[0x415];
                if (bVar30) {
                  local_44 = uVar15;
                }
                puVar19 = *(uint **)(uVar28 + ((uint)*(byte *)(uVar15 * 300 + uVar13 + uVar28 + 2) +
                                              uVar15 * 0x4b) * 4 + 0x104);
                if ((puVar19 == (uint *)0x0) || (*puVar19 != uVar13)) {
                  iVar7 = uVar28 + uVar15 * 300;
                  if (9 < *(byte *)(iVar7 + 1)) goto LAB_0014e494;
                  if (uVar13 != 0) {
                    *(undefined1 *)(uVar28 + uVar15 * 300) = 1;
                  }
                  pvVar9 = (void *)CsrPmemAlloc(0x94);
                  puVar19 = memset(pvVar9,0,0x94);
                  *puVar19 = uVar13;
                  puVar19[1] = local_44;
                  puVar19[0x24] = uVar28;
                  puVar19[0x23] = 0;
                  *(undefined1 *)(uVar13 + uVar15 * 300 + uVar28 + 2) = *(undefined1 *)(iVar7 + 1);
                  *(uint **)(uVar28 + (uVar15 * 0x4b + (uint)*(byte *)(iVar7 + 1)) * 4 + 0x104) =
                       puVar19;
                  *(char *)(iVar7 + 1) = *(char *)(iVar7 + 1) + '\x01';
                }
                if (puVar19[0x22] != 0x20) {
                  if (piVar6[0x40a] <= piVar6[0x40b]) {
                    puVar29 = (uint *)(piVar6 + 0x412);
                    uVar13 = *puVar29;
                    uVar15 = uVar13;
                    if (uVar13 < *puVar12) {
                      uVar15 = *puVar12;
                    }
                    puVar19[0x23] = piVar6[0x411] * uVar13 + puVar19[0x23];
                    if (uVar15 != 0) {
                      pvVar9 = (void *)CsrPmemAlloc(0x48);
                      pvVar9 = memset(pvVar9,0,0x48);
                      pvVar10 = (void *)CsrPmemAlloc(uVar15 << 3);
                      pvVar10 = memset(pvVar10,0,uVar15 << 3);
                      uVar13 = *puVar29;
                      *(void **)((int)pvVar9 + 0xc) = pvVar10;
                      pvVar10 = (void *)CsrPmemAlloc(uVar13 << 2);
                      pvVar10 = memset(pvVar10,0,*puVar29 << 2);
                      uVar13 = puVar19[0x22];
                      uVar28 = *puVar12;
                      *(void **)((int)pvVar9 + 0x24) = pvVar10;
                      *(uint **)((int)pvVar9 + 0x40) = puVar19;
                      puVar19[0x22] = uVar13 + 1;
                      puVar19[uVar13 + 2] = (uint)pvVar9;
                      if (uVar28 != 0) {
                        iVar7 = *(int *)((int)pvVar9 + 0xc);
                        uVar13 = 0;
                        do {
                          iVar23 = uVar13 * 8;
                          if (uVar13 < uVar28) {
                            iVar25 = uVar13 + 4;
                          }
                          else {
                            iVar25 = uVar28 + 3;
                          }
                          uVar13 = uVar13 + 1 & 0xffff;
                          *(int *)(iVar7 + iVar23) = piVar6[iVar25];
                        } while (uVar13 < uVar15);
                      }
                      puVar19 = (uint *)((int)pvVar9 + -4);
                      piVar17 = (int *)piVar6[0x414];
                      iVar7 = 0;
                      do {
                        if (piVar17 == (int *)0x0) {
                          uVar13 = 0;
                        }
                        else {
                          iVar23 = piVar17[1];
                          piVar20 = piVar17;
                          while (iVar7 != iVar23) {
                            piVar20 = (int *)*piVar20;
                            uVar13 = 0;
                            if (piVar20 == (int *)0x0) goto LAB_0014e67c;
                            iVar23 = piVar20[1];
                          }
                          uVar13 = (uint)*(byte *)(piVar20 + 2);
                        }
LAB_0014e67c:
                        iVar7 = iVar7 + 1;
                        puVar19 = puVar19 + 1;
                        *puVar19 = uVar13;
                      } while (iVar7 != 3);
                      uVar13 = *puVar29;
                      iVar23 = piVar6[0x411];
                      iVar25 = piVar6[0x40e];
                      iVar27 = piVar6[0x40a];
                      iVar26 = piVar6[0x40b];
                      iVar24 = piVar6[0x40c];
                      iVar7 = piVar6[0x40d];
                      *(int *)((int)pvVar9 + 0x3c) = piVar6[0x40f];
                      *(int *)((int)pvVar9 + 0x18) = iVar23;
                      *(uint *)((int)pvVar9 + 0x1c) = uVar13;
                      *(uint *)((int)pvVar9 + 0x10) = uVar15;
                      *(int *)((int)pvVar9 + 0x28) = iVar27;
                      *(int *)((int)pvVar9 + 0x2c) = iVar26;
                      *(uint *)((int)pvVar9 + 0x20) = local_44;
                      *(uint *)((int)pvVar9 + 0x14) = uVar22;
                      *(int *)((int)pvVar9 + 0x30) = iVar24;
                      *(int *)((int)pvVar9 + 0x34) = iVar7;
                      *(int *)((int)pvVar9 + 0x38) = iVar25;
                    }
                    break;
                  }
                }
                goto LAB_0014e494;
              case 0x84:
                *(undefined1 *)(piVar6 + 0x410) = 0;
                goto LAB_0014e494;
              case 0x94:
                if (uVar13 == 2) goto switchD_0014df02_caseD_94;
                bVar30 = uVar13 != 4;
                if (bVar30) {
                  piVar17 = piVar6 + 0x410;
                  uVar13 = 0;
                }
                if (!bVar30) goto switchD_0014e0ac_caseD_94;
                piVar17[2] = uVar13;
                break;
              case 0xa0:
                uVar22 = 0;
LAB_0014e7d2:
                piVar17 = (int *)CsrPmemAlloc(0xc);
                *(undefined1 *)piVar17 = 0;
                *(undefined1 *)((int)piVar17 + 1) = 0;
                *(undefined1 *)((int)piVar17 + 2) = 0;
                *(undefined1 *)((int)piVar17 + 3) = 0;
                *(undefined1 *)(piVar17 + 1) = 0;
                *(undefined1 *)((int)piVar17 + 5) = 0;
                *(undefined1 *)((int)piVar17 + 6) = 0;
                *(undefined1 *)((int)piVar17 + 7) = 0;
                *(undefined1 *)(piVar17 + 2) = 0;
                *(undefined1 *)((int)piVar17 + 9) = 0;
                *(undefined1 *)((int)piVar17 + 10) = 0;
                *(undefined1 *)((int)piVar17 + 0xb) = 0;
                uVar4 = *(ushort *)(piVar6 + 4);
                iVar7 = piVar6[0x414];
                piVar17[1] = uVar22;
                piVar17[2] = (uint)uVar4;
                *piVar17 = iVar7;
                piVar6[0x414] = (int)piVar17;
                break;
              case 0xa4:
switchD_0014dbc8_caseD_a4:
                pvVar9 = (void *)CsrPmemAlloc(0x2c);
                piVar8 = memset(pvVar9,0,0x2c);
                piVar17 = piVar8;
                piVar20 = piVar6 + 0x408;
                do {
                  piVar18 = piVar20;
                  piVar14 = piVar17;
                  piVar20 = piVar18 + 4;
                  iVar25 = piVar18[1];
                  iVar23 = piVar18[2];
                  iVar7 = piVar18[3];
                  *piVar14 = *piVar18;
                  piVar14[1] = iVar25;
                  piVar14[2] = iVar23;
                  piVar14[3] = iVar7;
                  piVar17 = piVar14 + 4;
                } while (piVar20 != piVar6 + 0x410);
                iVar23 = piVar18[5];
                iVar7 = piVar18[6];
                piVar14[4] = *piVar20;
                piVar14[5] = iVar23;
                piVar14[6] = iVar7;
                *piVar8 = piVar6[0x413];
                piVar6[0x413] = (int)piVar8;
                break;
              case 0xa8:
                goto switchD_0014dbc8_caseD_a8;
              case 0xb4:
switchD_0014dbc8_caseD_b4:
                piVar17 = (int *)piVar6[0x413];
                if (piVar17 == (int *)0x0) goto LAB_0014e494;
                piVar6[0x413] = *piVar17;
                piVar20 = piVar6 + 0x408;
                piVar8 = piVar17;
                do {
                  piVar18 = piVar8;
                  piVar14 = piVar20;
                  piVar8 = piVar18 + 4;
                  iVar25 = piVar18[1];
                  iVar23 = piVar18[2];
                  iVar7 = piVar18[3];
                  *piVar14 = *piVar18;
                  piVar14[1] = iVar25;
                  piVar14[2] = iVar23;
                  piVar14[3] = iVar7;
                  piVar20 = piVar14 + 4;
                } while (piVar8 != piVar17 + 8);
                iVar7 = piVar18[5];
                iVar23 = piVar18[6];
                piVar14[4] = *piVar8;
                piVar14[5] = iVar7;
                piVar14[6] = iVar23;
                CsrPmemFree();
                cVar2 = *(char *)((int)piVar6 + 9);
                goto joined_r0x0014e2de;
              case 0xc0:
switchD_0014dbc8_caseD_c0:
                if ((int *)piVar6[0x414] == (int *)0x0) goto LAB_0014e494;
                piVar6[0x414] = *(int *)piVar6[0x414];
                CsrPmemFree();
              }
              goto LAB_0014e240;
            }
          }
          goto LAB_0014e49e;
        }
        uVar22 = (uint)(byte)*puVar21;
        piVar6[3] = uVar22;
        if ((short)piVar6[2] == 0x800) goto LAB_0014e49e;
        switch(uVar15) {
        case 4:
switchD_0014df02_caseD_4:
          piVar6[0x409] = uVar22;
          break;
        case 8:
        case 0x18:
        case 0x28:
          goto switchD_0014e0ac_caseD_8;
        default:
          goto switchD_0014dbc8_caseD_c;
        case 0x14:
          piVar6[0x40a] = (int)(char)piVar6[3];
          break;
        case 0x24:
          goto switchD_0014dbc8_caseD_24;
        case 0x34:
          piVar6[0x40c] = (int)(char)piVar6[3];
          break;
        case 0x44:
          goto switchD_0014dbc8_caseD_44;
        case 0x54:
          piVar6[0x40e] = (int)(char)piVar6[3];
          break;
        case 100:
          piVar6[0x40f] = (uint)*(byte *)(piVar6 + 3);
          break;
        case 0x74:
          uVar15 = (uint)*(byte *)(piVar6 + 3);
          piVar6[0x411] = uVar15;
LAB_0014e860:
          if (0x20 < uVar15) goto LAB_0014e494;
          break;
        case 0x80:
        case 0x90:
        case 0xb0:
          goto switchD_0014e0ac_caseD_80;
        case 0x84:
switchD_0014dd62_caseD_84:
          *(char *)(piVar6 + 0x410) = (char)uVar22;
          if (uVar22 == 0) goto LAB_0014e494;
          break;
        case 0x94:
          piVar6[0x412] = (uint)*(byte *)(piVar6 + 3);
          break;
        case 0xa0:
          goto LAB_0014e7d2;
        case 0xa4:
          goto switchD_0014dbc8_caseD_a4;
        case 0xa8:
switchD_0014e0ac_caseD_a8:
          if (uVar22 == 0) {
switchD_0014dbc8_caseD_a8:
            if (piVar6[0x406] != 0) {
              piVar6[0x406] = piVar6[0x406] + -1;
            }
LAB_0014e494:
            cVar2 = *(char *)((int)piVar6 + 9);
          }
          else {
            if (piVar6[0x406] != 0) goto LAB_0014e494;
            piVar6[0x406] = 1;
            *puVar11 = *puVar11 + 1;
            cVar2 = *(char *)((int)piVar6 + 9);
          }
          if (cVar2 == '\0') {
            bVar30 = false;
            memset(piVar6 + 4,0,0x1010);
            goto joined_r0x0014e7b0;
          }
          goto LAB_0014e49e;
        case 0xb4:
          goto switchD_0014dbc8_caseD_b4;
        case 0xc0:
          goto switchD_0014dbc8_caseD_c0;
        }
LAB_0014e240:
        cVar2 = *(char *)((int)piVar6 + 9);
joined_r0x0014e2de:
        if (cVar2 == '\0') {
          bVar30 = true;
LAB_0014e2e2:
          memset(piVar6 + 4,0,0x1010);
joined_r0x0014e7b0:
          if (!bVar30) goto LAB_0014e49e;
        }
        iVar7 = *piVar6;
        uVar15 = (uint)*(byte *)(piVar6 + 2);
        iVar23 = iVar7 + uVar15;
        *piVar6 = iVar23;
        if (piVar6[1] == iVar23) break;
        puVar21 = (ushort *)(iVar23 + 1);
        bVar3 = *(byte *)((int)&itemSize + (*(byte *)(iVar7 + uVar15) & 3));
        *(byte *)(piVar6 + 2) = bVar3;
        piVar17 = (int *)(*(byte *)(iVar7 + uVar15) & 0xc);
        *(char *)((int)piVar6 + 9) = (char)piVar17;
        bVar1 = *(byte *)(iVar7 + uVar15);
        *piVar6 = (int)puVar21;
        uVar15 = bVar1 & 0xfc;
        *(char *)((int)piVar6 + 10) = (char)uVar15;
      } while( true );
    }
    local_54 = pvVar5;
    if (piVar6[0x406] != 0) {
LAB_0014e49e:
      local_54 = (void *)0x0;
      CsrBtHidFree(pvVar5);
    }
    CsrPmemFree(piVar6);
  }
  else {
    CsrPmemFree(piVar6);
    local_54 = (void *)0x0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_54);
  }
  return;
}
