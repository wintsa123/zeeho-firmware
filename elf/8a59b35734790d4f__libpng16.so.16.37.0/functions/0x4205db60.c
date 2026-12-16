// 功能：实现 png_set_quantize：设置、写入或发送数据；调用 FUN_4205d740、png_malloc、png_calloc、png_malloc_warn、png_free，操作全局量 LAB_4205e15c、LAB_4205dfdc，根据条件分支处理，包含循环遍历。
// 名称：png_set_quantize
// 地址：0x4205db60
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_quantize(int param_1,byte *param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  byte *pbVar24;
  int *piVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  bool bVar29;
  bool bVar30;
  int local_58;
  int local_54;
  int *local_48;
  uint local_40;
  int local_3c;
  int local_38;
  byte *local_34;

  iVar4 = FUN_4205d740(param_1,0);
  if (iVar4 != 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x40;
    if (param_6 == 0) {
      iVar4 = png_malloc(param_1,param_3);
      *(int *)(param_1 + 0x350) = iVar4;
      if (0 < (int)param_3) {
        uVar18 = 0;
        while( true ) {
          *(char *)(iVar4 + uVar18) = (char)uVar18;
          uVar18 = uVar18 + 1;
          if (param_3 == uVar18) break;
          iVar4 = *(int *)(param_1 + 0x350);
        }
      }
    }
    local_40 = param_3;
    if ((int)param_4 < (int)param_3) {
      local_40 = param_4;
      if (param_5 == 0) {
        uVar6 = png_malloc(param_1,param_3);
        *(undefined4 *)(param_1 + 0x3b8) = uVar6;
        uVar6 = png_malloc(param_1,param_3);
        uVar18 = param_3;
        if (0 < (int)param_3) {
          uVar18 = 0;
        }
        *(undefined4 *)(param_1 + 0x3bc) = uVar6;
        if (0 < (int)param_3) {
          do {
            *(char *)(*(int *)(param_1 + 0x3b8) + uVar18) = (char)uVar18;
            *(char *)(*(int *)(param_1 + 0x3bc) + uVar18) = (char)uVar18;
            uVar18 = uVar18 + 1;
          } while (param_3 != uVar18);
        }
        iVar4 = png_calloc(param_1,0xc04);
        local_54 = 0x60;
        puVar9 = (undefined4 *)0x0;
        uVar18 = param_3;
        do {
          uVar13 = 0;
          pbVar5 = param_2;
          if (0 < (int)(uVar18 - 1)) {
            do {
              uVar11 = uVar13 + 1;
              if ((int)uVar11 < (int)uVar18) {
                pbVar14 = pbVar5;
                uVar7 = uVar11;
                do {
                  while( true ) {
                    pbVar19 = pbVar14 + 3;
                    iVar28 = (uint)*pbVar5 - (uint)*pbVar19;
                    iVar17 = (uint)pbVar5[1] - (uint)pbVar14[4];
                    if (iVar28 < 0) {
                      iVar28 = -iVar28;
                    }
                    iVar8 = (uint)pbVar5[2] - (uint)pbVar14[5];
                    if (iVar17 < 0) {
                      iVar17 = -iVar17;
                    }
                    if (iVar8 < 0) {
                      iVar8 = -iVar8;
                    }
                    iVar8 = iVar17 + iVar28 + iVar8;
                    pbVar14 = pbVar19;
                    if (local_54 < iVar8) break;
                    puVar9 = (undefined4 *)png_malloc_warn(param_1,8);
                    if (puVar9 == (undefined4 *)0x0) goto LAB_4205e15c;
                    uVar6 = *(undefined4 *)(iVar4 + iVar8 * 4);
                    *(char *)((int)puVar9 + 5) = (char)uVar7;
                    uVar7 = uVar7 + 1;
                    *(char *)(puVar9 + 1) = (char)uVar13;
                    *puVar9 = uVar6;
                    *(undefined4 **)(iVar4 + iVar8 * 4) = puVar9;
                    if (uVar7 == uVar18) goto LAB_4205dfdc;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 != uVar18);
              }
LAB_4205dfdc:
              pbVar5 = pbVar5 + 3;
              if (puVar9 == (undefined4 *)0x0) goto LAB_4205e15c;
              uVar13 = uVar11;
            } while ((int)uVar11 < (int)(uVar18 - 1));
          }
          if (puVar9 != (undefined4 *)0x0) {
            iVar28 = 0;
            local_48 = (int *)(iVar4 + -4);
            do {
              while( true ) {
                local_48 = local_48 + 1;
                piVar23 = (int *)*local_48;
                if (piVar23 == (int *)0x0) break;
                do {
                  uVar13 = (uint)*(byte *)(piVar23 + 1);
                  iVar17 = *(int *)(param_1 + 0x3b8);
                  if ((int)(uint)*(byte *)(iVar17 + uVar13) < (int)uVar18) {
                    uVar11 = (uint)*(byte *)((int)piVar23 + 5);
                    if ((int)(uint)*(byte *)(iVar17 + uVar11) < (int)uVar18) {
                      bVar29 = (int)(uVar18 << 0x1f) < 0;
                      uVar18 = uVar18 - 1;
                      if (bVar29) {
                        uVar20 = uVar13;
                        uVar7 = uVar11;
                      }
                      else {
                        uVar20 = uVar11;
                        uVar7 = uVar13;
                      }
                      uVar21 = uVar13;
                      uVar22 = (uint)*(byte *)(iVar17 + uVar13);
                      if (!bVar29) {
                        uVar21 = uVar11;
                        uVar22 = (uint)*(byte *)(iVar17 + uVar11);
                      }
                      if (!bVar29) {
                        uVar13 = uVar20;
                      }
                      bVar3 = param_2[uVar18 * 3 + 2];
                      *(undefined2 *)(param_2 + uVar22 * 3) = *(undefined2 *)(param_2 + uVar18 * 3);
                      param_2[uVar22 * 3 + 2] = bVar3;
                      if (param_6 == 0) {
                        bVar3 = *(byte *)(iVar17 + uVar21);
                        uVar11 = (uint)bVar3;
                        if (0 < (int)param_3) {
                          uVar21 = 0;
                          do {
                            iVar8 = *(int *)(param_1 + 0x350);
                            uVar22 = (uint)*(byte *)(iVar8 + uVar21);
                            if (uVar22 == uVar11) {
                              *(undefined1 *)(iVar8 + uVar21) = *(undefined1 *)(iVar17 + uVar7);
                              iVar8 = *(int *)(param_1 + 0x350);
                              iVar17 = *(int *)(param_1 + 0x3b8);
                              uVar22 = (uint)*(byte *)(iVar8 + uVar21);
                              uVar11 = (uint)*(byte *)(iVar17 + uVar13);
                            }
                            if (uVar22 == uVar18) {
                              *(char *)(iVar8 + uVar21) = (char)uVar11;
                              iVar17 = *(int *)(param_1 + 0x3b8);
                              uVar11 = (uint)*(byte *)(iVar17 + uVar13);
                            }
                            uVar21 = uVar21 + 1;
                            bVar3 = (byte)uVar11;
                          } while (param_3 != uVar21);
                        }
                      }
                      else {
                        bVar3 = *(byte *)(iVar17 + uVar21);
                      }
                      *(byte *)(iVar17 + (uint)*(byte *)(*(int *)(param_1 + 0x3bc) + uVar18)) =
                           bVar3;
                      *(undefined1 *)
                       (*(int *)(param_1 + 0x3bc) +
                       (uint)*(byte *)(*(int *)(param_1 + 0x3b8) + uVar13)) =
                           *(undefined1 *)(*(int *)(param_1 + 0x3bc) + uVar18);
                      *(char *)(*(int *)(param_1 + 0x3b8) + uVar13) = (char)uVar18;
                      *(char *)(*(int *)(param_1 + 0x3bc) + uVar18) = (char)uVar20;
                    }
                  }
                  if ((int)uVar18 <= (int)param_4) goto LAB_4205e15c;
                  piVar23 = (int *)*piVar23;
                } while (piVar23 != (int *)0x0);
                iVar28 = iVar28 + 1;
                if (iVar28 == local_54 + 1) goto LAB_4205e15c;
              }
              iVar28 = iVar28 + 1;
            } while (iVar28 != local_54 + 1);
          }
LAB_4205e15c:
          piVar23 = (int *)(iVar4 + -4);
          do {
            while( true ) {
              piVar23 = piVar23 + 1;
              piVar25 = (int *)*piVar23;
              if ((int *)*piVar23 == (int *)0x0) break;
              do {
                piVar26 = (int *)*piVar25;
                png_free(param_1,piVar25);
                piVar25 = piVar26;
              } while (piVar26 != (int *)0x0);
              *piVar23 = 0;
              puVar9 = (undefined4 *)0x0;
              if ((int *)(iVar4 + 0xc00) == piVar23) goto LAB_4205e18c;
            }
            *piVar23 = 0;
          } while ((int *)(iVar4 + 0xc00) != piVar23);
LAB_4205e18c:
          local_54 = local_54 + 0x60;
        } while ((int)param_4 < (int)uVar18);
        png_free(param_1,iVar4);
        png_free(param_1,*(undefined4 *)(param_1 + 0x3bc));
        png_free(param_1,*(undefined4 *)(param_1 + 0x3b8));
        *(undefined4 *)(param_1 + 0x3b8) = 0;
        *(undefined4 *)(param_1 + 0x3bc) = 0;
      }
      else {
        iVar4 = png_malloc(param_1,param_3);
        *(int *)(param_1 + 0x3b4) = iVar4;
        if (0 < (int)param_3) {
          uVar18 = 0;
          while( true ) {
            *(char *)(iVar4 + uVar18) = (char)uVar18;
            uVar18 = uVar18 + 1;
            if (param_3 == uVar18) break;
            iVar4 = *(int *)(param_1 + 0x3b4);
          }
        }
        uVar18 = param_3;
        do {
          uVar18 = uVar18 - 1;
          if (((int)uVar18 < (int)param_4) || ((int)uVar18 < 1)) break;
          bVar29 = true;
          uVar13 = 0;
          do {
            iVar4 = *(int *)(param_1 + 0x3b4);
            uVar11 = uVar13 + 1;
            bVar3 = *(byte *)(iVar4 + uVar13);
            bVar30 = *(ushort *)(param_5 + (uint)bVar3 * 2) <
                     *(ushort *)(param_5 + (uint)*(byte *)(iVar4 + uVar11) * 2);
            if (bVar30) {
              *(byte *)(iVar4 + uVar13) = *(byte *)(iVar4 + uVar11);
              uVar13 = *(uint *)(param_1 + 0x3b4);
              bVar29 = false;
            }
            if (bVar30) {
              *(byte *)(uVar13 + uVar11) = bVar3;
            }
            uVar13 = uVar11;
          } while (uVar11 != uVar18);
        } while (!bVar29);
        if (param_6 == 0) {
          if (0 < (int)param_4) {
            uVar18 = 0;
            pbVar5 = param_2;
            uVar13 = param_3;
            do {
              while ((int)(uint)*(byte *)(*(int *)(param_1 + 0x3b4) + uVar18) < (int)param_4) {
                uVar18 = uVar18 + 1;
                pbVar5 = pbVar5 + 3;
                if (param_4 == uVar18) goto LAB_4205de28;
              }
              pbVar14 = (byte *)(*(int *)(param_1 + 0x3b4) + uVar13);
              do {
                pbVar14 = pbVar14 + -1;
                uVar13 = uVar13 - 1;
              } while ((int)param_4 <= (int)(uint)*pbVar14);
              iVar4 = uVar13 * 3;
              iVar28 = *(int *)(param_1 + 0x350);
              bVar2 = param_2[iVar4];
              bVar3 = param_2[iVar4 + 2];
              bVar1 = pbVar5[2];
              *(undefined2 *)(param_2 + iVar4) = *(undefined2 *)pbVar5;
              param_2[iVar4 + 2] = bVar1;
              pbVar5[1] = param_2[iVar4 + 1];
              pbVar5[2] = bVar3;
              *pbVar5 = bVar2;
              *(char *)(iVar28 + uVar13) = (char)uVar18;
              *(char *)(*(int *)(param_1 + 0x350) + uVar18) = (char)uVar13;
              uVar18 = uVar18 + 1;
              pbVar5 = pbVar5 + 3;
            } while (param_4 != uVar18);
          }
LAB_4205de28:
          if (0 < (int)param_3) {
            uVar18 = 0;
            do {
              while( true ) {
                puVar16 = (undefined1 *)(*(int *)(param_1 + 0x350) + uVar18);
                uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0x350) + uVar18);
                if ((int)uVar13 < (int)param_4) break;
                iVar8 = uVar13 * 3;
                iVar28 = (uint)param_2[iVar8] - (uint)*param_2;
                iVar4 = (uint)param_2[iVar8 + 1] - (uint)param_2[1];
                iVar17 = (uint)param_2[iVar8 + 2] - (uint)param_2[2];
                if (iVar4 < 0) {
                  iVar4 = -iVar4;
                }
                if (iVar28 < 0) {
                  iVar28 = -iVar28;
                }
                if (iVar17 < 0) {
                  iVar17 = -iVar17;
                }
                iVar17 = iVar28 + iVar4 + iVar17;
                if ((int)param_4 < 2) {
                  uVar10 = 0;
                }
                else {
                  uVar11 = 0;
                  uVar13 = 1;
                  pbVar5 = param_2;
                  do {
                    iVar4 = (uint)param_2[iVar8] - (uint)pbVar5[3];
                    iVar28 = (uint)param_2[iVar8 + 1] - (uint)pbVar5[4];
                    iVar12 = (uint)param_2[iVar8 + 2] - (uint)pbVar5[5];
                    if (iVar4 < 0) {
                      iVar4 = -iVar4;
                    }
                    if (iVar28 < 0) {
                      iVar28 = -iVar28;
                    }
                    if (iVar12 < 0) {
                      iVar12 = -iVar12;
                    }
                    iVar12 = iVar4 + iVar28 + iVar12;
                    if (iVar12 < iVar17) {
                      iVar17 = iVar12;
                      uVar11 = uVar13;
                    }
                    uVar13 = uVar13 + 1;
                    pbVar5 = pbVar5 + 3;
                  } while (param_4 != uVar13);
                  uVar10 = (undefined1)uVar11;
                }
                uVar18 = uVar18 + 1;
                *puVar16 = uVar10;
                if (param_3 == uVar18) goto LAB_4205dee4;
              }
              uVar18 = uVar18 + 1;
            } while (param_3 != uVar18);
          }
LAB_4205dee4:
          iVar4 = *(int *)(param_1 + 0x3b4);
        }
        else {
          iVar4 = *(int *)(param_1 + 0x3b4);
          if (0 < (int)param_4) {
            pbVar5 = (byte *)(iVar4 + -1);
            pbVar19 = (byte *)((param_4 - 1) + iVar4);
            pbVar14 = param_2;
            do {
              while (pbVar5 = pbVar5 + 1, (int)param_4 <= (int)(uint)*pbVar5) {
                pbVar24 = (byte *)(iVar4 + param_3);
                do {
                  pbVar24 = pbVar24 + -1;
                  param_3 = param_3 - 1;
                } while ((int)param_4 <= (int)(uint)*pbVar24);
                bVar3 = param_2[param_3 * 3 + 2];
                *(undefined2 *)pbVar14 = *(undefined2 *)(param_2 + param_3 * 3);
                pbVar14[2] = bVar3;
                pbVar14 = pbVar14 + 3;
                if (pbVar19 == pbVar5) goto LAB_4205dc50;
              }
              pbVar14 = pbVar14 + 3;
            } while (pbVar19 != pbVar5);
          }
        }
LAB_4205dc50:
        png_free(param_1,iVar4);
        *(undefined4 *)(param_1 + 0x3b4) = 0;
      }
    }
    if (*(int *)(param_1 + 0x284) == 0) {
      *(byte **)(param_1 + 0x284) = param_2;
      *(short *)(param_1 + 0x288) = (short)local_40;
    }
    else {
      *(short *)(param_1 + 0x288) = (short)local_40;
    }
    if (param_6 != 0) {
      uVar6 = png_calloc(param_1,0x8000);
      *(undefined4 *)(param_1 + 0x34c) = uVar6;
      pbVar5 = (byte *)png_malloc(param_1,0x8000);
      memset(pbVar5,0xff,0x8000);
      if (0 < (int)local_40) {
        uVar18 = 0xff;
        uVar13 = 0;
        local_34 = param_2;
        while( true ) {
          local_3c = 0;
          bVar3 = *local_34;
          bVar1 = local_34[1];
          bVar2 = local_34[2];
          local_38 = -(uint)(bVar3 >> 3);
          while( true ) {
            iVar4 = local_38;
            if (local_3c <= (int)(uint)(bVar3 >> 3)) {
              iVar4 = -local_38;
            }
            uVar11 = local_3c * 0x400;
            iVar28 = 0;
            local_58 = -(uint)(bVar1 >> 3);
            while( true ) {
              if ((int)(uint)(bVar1 >> 3) < iVar28) {
                iVar17 = local_58;
              }
              else {
                iVar17 = -local_58;
              }
              uVar20 = iVar28 * 0x20;
              uVar7 = uVar20 | uVar11;
              iVar8 = iVar17;
              if (iVar17 < iVar4) {
                iVar8 = iVar4;
              }
              uVar21 = 0;
              iVar12 = -(uint)(bVar2 >> 3);
              while( true ) {
                iVar15 = -iVar12;
                if ((int)(uint)(bVar2 >> 3) < (int)uVar21) {
                  iVar15 = iVar12;
                }
                iVar27 = iVar15;
                if (iVar15 < iVar8) {
                  iVar27 = iVar8;
                }
                iVar15 = iVar15 + iVar4 + iVar17 + iVar27;
                uVar22 = uVar7 | uVar21;
                uVar21 = uVar21 + 1;
                iVar12 = iVar12 + 1;
                if (iVar15 < (int)uVar18) {
                  iVar27 = *(int *)(param_1 + 0x34c);
                  pbVar5[uVar22] = (byte)iVar15;
                  *(char *)(iVar27 + uVar22) = (char)uVar13;
                }
                if (uVar21 == 0x20) break;
                uVar18 = (uint)pbVar5[uVar7 | uVar21];
              }
              iVar28 = iVar28 + 1;
              local_58 = local_58 + 1;
              if (iVar28 == 0x20) break;
              uVar18 = (uint)pbVar5[uVar20 + 0x20 | uVar11];
            }
            local_3c = local_3c + 1;
            local_38 = local_38 + 1;
            if (local_3c == 0x20) break;
            uVar18 = (uint)pbVar5[uVar11 + 0x400];
          }
          uVar13 = uVar13 + 1;
          local_34 = local_34 + 3;
          if (local_40 == uVar13) break;
          uVar18 = (uint)*pbVar5;
        }
      }
      png_free(param_1,pbVar5);
      return;
    }
  }
  return;
}
