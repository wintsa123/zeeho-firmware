// 功能：实现 ps_hints_apply：处理相关业务逻辑；调用 memset、ft_mem_realloc、ft_corner_is_flat、ft_corner_orientation、FUN_00045fd4，操作全局量 LAB_00046e22、LAB_00046d64，根据条件分支处理，包含循环遍历。
// 名称：ps_hints_apply
// 地址：0x46bc4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int ps_hints_apply(int param_1,short *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  byte bVar18;
  uint *puVar19;
  uint uVar20;
  short *psVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  uint *puVar28;
  uint *puVar29;
  int iVar30;
  short *psVar31;
  bool bVar32;
  uint local_120;
  int local_118;
  uint *local_114;
  undefined1 *local_110;
  uint *local_10c;
  int local_ec;
  uint local_e8 [16];
  uint local_a8;
  uint local_a4;
  int *local_a0;
  uint *local_9c;
  undefined4 local_98;
  short *local_94;
  undefined4 *local_90;
  undefined1 local_8c [40];
  undefined1 auStack_64 [52];
  undefined2 local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;

  sVar2 = param_2[1];
  if (sVar2 == 0) {
    return 0;
  }
  if (*param_2 == 0) {
    return 0;
  }
  memset(&local_a8,0,0x80);
  uVar12 = *param_3;
  local_98 = uVar12;
  local_a0 = (int *)ft_mem_realloc(uVar12,0x28,0,(int)sVar2,0,local_e8);
  if (local_e8[0] == 0) {
    local_9c = (uint *)ft_mem_realloc(uVar12,8,0,(int)*param_2,0,local_e8);
    piVar11 = local_a0;
    if (local_e8[0] == 0) {
      local_a8 = (uint)param_2[1];
      local_a4 = (uint)*param_2;
      if (local_a4 != 0) {
        psVar21 = (short *)(*(int *)(param_2 + 6) + -2);
        psVar31 = psVar21 + local_a4;
        puVar19 = local_9c;
        iVar24 = 0;
        do {
          psVar21 = psVar21 + 1;
          iVar7 = *psVar21 + 1;
          uVar13 = iVar7 - iVar24;
          puVar19[1] = uVar13;
          puVar28 = (uint *)(local_a0 + iVar24 * 10);
          *puVar19 = (uint)puVar28;
          if (0 < (int)uVar13) {
            local_a0[iVar24 * 10] = (int)(local_a0 + iVar7 * 10 + -10);
            puVar28[2] = (uint)puVar19;
            if (uVar13 == 1) {
              puVar29 = puVar28;
            }
            else {
              puVar10 = puVar28;
              do {
                puVar14 = puVar10 + 10;
                *puVar14 = (uint)puVar10;
                puVar10[1] = (uint)puVar14;
                puVar10[0xc] = (uint)puVar19;
                puVar29 = puVar28 + uVar13 * 10 + -10;
                puVar10 = puVar14;
              } while (puVar14 != puVar28 + uVar13 * 10 + -10);
            }
            puVar29[1] = (uint)puVar28;
          }
          puVar19 = puVar19 + 2;
          iVar24 = iVar7;
        } while (psVar31 != psVar21);
      }
      iVar24 = *(int *)(param_2 + 2);
      if (local_a8 != 0) {
        uVar13 = 0;
        psVar21 = param_2;
        piVar25 = local_a0;
        do {
          iVar15 = *piVar25 - (int)piVar11 >> 3;
          iVar7 = piVar25[1] - (int)piVar11 >> 3;
          bVar32 = -1 < (int)((uint)*(byte *)(*(int *)(param_2 + 4) + uVar13) << 0x1f);
          if (bVar32) {
            psVar21 = (short *)0x1;
          }
          iVar4 = *(int *)(iVar24 + iVar15 * 0x66666668);
          if (bVar32) {
            piVar25[3] = (int)psVar21;
          }
          iVar26 = *(int *)(iVar24 + 4 + uVar13 * 8);
          if (bVar32) {
            psVar31 = psVar21;
          }
          else {
            psVar31 = (short *)piVar25[3];
          }
          iVar9 = *(int *)(iVar24 + uVar13 * 8);
          if (!bVar32) {
            psVar21 = (short *)((uint)psVar31 & 1);
          }
          uVar8 = iVar26 - *(int *)(iVar24 + iVar15 * 0x66666668 + 4);
          uVar5 = iVar9 - iVar4;
          iVar15 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
          iVar4 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          if (iVar15 * 0xc < iVar4) {
            if ((int)uVar5 < 0) {
              iVar15 = -2;
            }
            else {
              iVar15 = 2;
            }
          }
          else if (iVar4 * 0xc < iVar15) {
            if ((int)uVar8 < 0) {
              iVar15 = 1;
            }
            else {
              iVar15 = -1;
            }
          }
          else {
            iVar15 = 4;
          }
          *(char *)(piVar25 + 5) = (char)iVar15;
          uVar5 = *(int *)(iVar24 + iVar7 * 0x66666668) - iVar9;
          uVar8 = *(int *)(iVar24 + iVar7 * 0x66666668 + 4) - iVar26;
          iVar4 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
          iVar7 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
          if (iVar7 * 0xc < iVar4) {
            if ((int)uVar5 < 0) {
              *(undefined1 *)((int)piVar25 + 0x15) = 0xfe;
              if ((psVar21 != (short *)0x0) || (iVar15 == -2)) goto LAB_00046e22;
            }
            else {
              *(undefined1 *)((int)piVar25 + 0x15) = 2;
              if ((psVar21 != (short *)0x0) || (iVar15 == 2)) {
LAB_00046e22:
                piVar25[3] = (uint)psVar31 | 2;
              }
            }
          }
          else {
            if (iVar7 <= iVar4 * 0xc) {
              *(undefined1 *)((int)piVar25 + 0x15) = 4;
              if (psVar21 == (short *)0x0) {
                if ((iVar15 != 4) || (iVar7 = ft_corner_is_flat(), iVar7 == 0)) goto LAB_00046d64;
                psVar31 = (short *)piVar25[3];
              }
              goto LAB_00046e22;
            }
            if ((int)uVar8 < 0) {
              *(undefined1 *)((int)piVar25 + 0x15) = 1;
              if ((psVar21 != (short *)0x0) || (iVar15 == 1)) goto LAB_00046e22;
            }
            else {
              *(undefined1 *)((int)piVar25 + 0x15) = 0xff;
              if ((psVar21 != (short *)0x0) || (iVar15 == -1)) goto LAB_00046e22;
            }
          }
LAB_00046d64:
          uVar13 = uVar13 + 1;
          piVar25 = piVar25 + 10;
        } while (uVar13 < local_a8);
        piVar11 = *(int **)(param_2 + 2);
        piVar25 = local_a0;
        for (uVar13 = local_a8; uVar13 != 0; uVar13 = uVar13 - 1) {
          iVar24 = *piVar11;
          piVar25[4] = 0;
          piVar25[6] = 0;
          piVar25[7] = iVar24;
          piVar25[8] = piVar11[1];
          piVar11 = piVar11 + 2;
          piVar25 = piVar25 + 10;
        }
      }
      local_94 = param_2;
      local_90 = param_3;
      if (local_a4 != 0) {
        local_120 = 0;
        uVar13 = local_a4;
        do {
          if (3 < local_9c[local_120 * 2 + 1]) {
            puVar28 = (uint *)local_9c[local_120 * 2];
            puVar19 = puVar28;
            do {
              puVar19 = (uint *)puVar19[1];
              if (puVar28 == puVar19) goto LAB_00046e92;
              uVar5 = puVar28[7];
              uVar8 = puVar28[8];
              iVar7 = puVar19[7] - uVar5;
              iVar24 = puVar19[8] - uVar8;
            } while (iVar7 == 0 && iVar24 == 0);
            if (puVar28 != (uint *)*puVar28) {
              puVar29 = (uint *)*puVar28;
              puVar10 = puVar28;
              while( true ) {
                puVar14 = puVar29;
                iVar4 = uVar5 - puVar14[7];
                iVar15 = uVar8 - puVar14[8];
                if ((iVar4 != 0 || iVar15 != 0) &&
                   (local_110 = (undefined1 *)ft_corner_orientation(iVar7,iVar24,iVar4,iVar15),
                   local_110 != (undefined1 *)0x0)) {
                  local_10c = puVar10;
                  goto LAB_00046f16;
                }
                if (puVar28 == (uint *)*puVar14) break;
                uVar5 = puVar14[7];
                uVar8 = puVar14[8];
                puVar29 = (uint *)*puVar14;
                puVar10 = puVar14;
              }
LAB_00046f72:
              uVar13 = local_a4;
            }
          }
LAB_00046e92:
          local_120 = local_120 + 1;
        } while (local_120 < uVar13);
      }
      local_120 = FUN_00045fd4(local_8c,*(undefined4 *)(param_1 + 0x10),param_1 + 0x18,
                               param_1 + 0x1c,uVar12);
      local_e8[0] = local_120;
      if ((local_120 == 0) &&
         (local_120 = FUN_00045fd4(auStack_64,*(undefined4 *)(param_1 + 0x34),param_1 + 0x3c,
                                   param_1 + 0x40,uVar12), local_120 == 0)) {
        iVar24 = local_90[0x32];
        iVar7 = local_90[0x65];
        lVar3 = (longlong)iVar7 * (longlong)(int)param_3[0x68] +
                (ulonglong)((int)((longlong)iVar7 * (longlong)(int)param_3[0x68] >> 0x3f) + 0x8000);
        uVar13 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
        uVar5 = uVar13 + 0x20 & 0xffffffc0;
        if (uVar13 == uVar5 || uVar5 == 0) {
          bVar32 = false;
        }
        else {
          uVar12 = FT_MulDiv(iVar7,uVar5,uVar13);
          if ((int)uVar5 < (int)uVar13) {
            iVar15 = iVar24 - iVar24 / 0x32;
          }
          else {
            iVar15 = iVar24;
          }
          FUN_0004557c(local_90,iVar15,uVar12,0,0);
          bVar32 = true;
        }
        local_2e = param_4 - 2U < 2;
        local_2d = (param_4 - 2U & 0xfffffffd) == 0;
        local_118 = 0;
        local_2c = param_4 != 1;
        local_30 = 0x101;
        local_114 = &local_a8;
        do {
          puVar17 = local_90;
          if (local_a8 == 0) {
            if (local_a4 != 0) goto LAB_000470a4;
          }
          else {
            uVar13 = local_a8;
            iVar15 = *(int *)(local_94 + 2) + 8;
            piVar11 = local_a0;
            do {
              while( true ) {
                piVar11[4] = 0;
                piVar11[6] = 0;
                if (local_118 == 0) break;
                uVar13 = uVar13 - 1;
                piVar11[7] = *(int *)(iVar15 + -4);
                piVar11[8] = *(int *)(iVar15 + -8);
                iVar15 = iVar15 + 8;
                piVar11 = piVar11 + 10;
                if (uVar13 == 0) goto LAB_000470a0;
              }
              uVar13 = uVar13 - 1;
              piVar11[7] = *(int *)(iVar15 + -8);
              piVar11[8] = *(int *)(iVar15 + -4);
              iVar15 = iVar15 + 8;
              piVar11 = piVar11 + 10;
            } while (uVar13 != 0);
LAB_000470a0:
            if (local_a4 != 0) {
LAB_000470a4:
              uVar13 = 0;
              do {
                if (local_9c[uVar13 * 2 + 1] != 0) {
                  puVar28 = (uint *)local_9c[uVar13 * 2];
                  puVar19 = puVar28;
                  do {
                    puVar19 = (uint *)*puVar19;
                    if (puVar28 == puVar19) goto LAB_000470da;
                  } while (puVar19[7] == puVar28[7]);
                  puVar29 = (uint *)puVar19[1];
                  puVar28 = puVar29;
                  do {
                    puVar10 = puVar28;
                    do {
                      puVar10 = (uint *)puVar10[1];
                      if (puVar29 == puVar10) goto LAB_000470b6;
                      uVar8 = puVar10[7];
                      uVar5 = puVar28[7];
                    } while (uVar8 == uVar5);
                    if ((int)puVar19[7] < (int)uVar5) {
                      if ((int)uVar8 < (int)uVar5) goto LAB_00047246;
                    }
                    else if ((int)uVar5 < (int)uVar8) {
LAB_00047246:
                      do {
                        puVar28[4] = puVar28[4] | 0x40;
                        puVar28 = (uint *)puVar28[1];
                      } while (puVar10 != puVar28);
                    }
                    puVar19 = (uint *)*puVar10;
                    puVar28 = puVar10;
                  } while( true );
                }
LAB_000470b6:
                uVar13 = uVar13 + 1;
              } while (uVar13 < local_a4);
            }
            for (uVar13 = 0; uVar13 < local_a8; uVar13 = uVar13 + 1) {
              piVar11 = local_a0 + uVar13 * 10;
              uVar5 = piVar11[4];
              if ((int)(uVar5 << 0x19) < 0) {
                piVar25 = piVar11;
                do {
                  piVar25 = (int *)*piVar25;
                  if (piVar11 == piVar25) goto LAB_000470da;
                  iVar15 = piVar25[8];
                  iVar4 = piVar11[8];
                } while (iVar15 == iVar4);
                piVar25 = piVar11;
                do {
                  piVar25 = (int *)piVar25[1];
                  if (piVar11 == piVar25) goto LAB_000470da;
                  iVar26 = piVar25[8];
                } while (iVar4 == iVar26);
                if (iVar15 < iVar4) {
                  if (iVar4 < iVar26) {
                    piVar11[4] = uVar5 | 0x80;
                  }
                }
                else if ((iVar4 < iVar15) && (iVar26 < iVar4)) {
                  piVar11[4] = uVar5 | 0x100;
                }
              }
LAB_000470da:
            }
          }
          uVar5 = local_114[9];
          for (uVar13 = local_114[7]; uVar13 != 0; uVar13 = uVar13 - 1) {
            FUN_00046804(uVar5,puVar17,local_118,&local_a8);
            uVar5 = uVar5 + 0x1c;
          }
          uVar5 = *(uint *)local_114[0xf];
          uVar13 = ((uint *)local_114[0xf])[2];
          iVar15 = FT_DivFix(0x20,local_90[local_118 * 0x33 + 0x32]);
          if (0x1d < iVar15) {
            iVar15 = 0x1e;
          }
          uVar8 = local_a8;
          if (uVar5 < 2) {
            if (uVar5 == 1) goto LAB_000471a6;
LAB_00047298:
            if (local_a8 == 0) goto LAB_000473b2;
            uVar13 = local_a8;
            piVar11 = local_a0;
            do {
              if (piVar11[6] != 0) {
                if ((piVar11[4] & 0x10U) == 0) {
                  piVar11[4] = piVar11[4] | 0x10;
                }
              }
              uVar13 = uVar13 - 1;
              piVar11 = piVar11 + 10;
            } while (uVar13 != 0);
            uVar13 = local_a8;
            piVar11 = local_a0;
            if (local_118 == 0) {
              iVar15 = local_90[0x32];
            }
            else {
              piVar25 = local_a0;
              uVar5 = local_a8;
              do {
                if (((((char)piVar25[5] + 2U & 0xfb) == 0) ||
                    ((*(char *)((int)piVar25 + 0x15) + 2U & 0xfb) == 0)) &&
                   (uVar8 = piVar25[4], -1 < (int)(uVar8 << 0x1b))) {
                  iVar4 = param_3[0x67];
                  puVar17 = param_3 + 0x68;
                  iVar15 = piVar25[7];
                  if (iVar4 != 0) {
                    iVar26 = param_3[0x26e];
                    do {
                      if (iVar15 - puVar17[3] < -iVar26) break;
                      if ((iVar15 <= puVar17[2] + iVar26) &&
                         ((*(char *)(param_3 + 0x26f) != '\0' ||
                          (iVar15 - puVar17[3] <= (int)param_3[0x26d])))) {
                        iVar9 = puVar17[6];
                        uVar8 = uVar8 | 0x30;
                        piVar25[4] = uVar8;
                        piVar25[9] = iVar9;
                      }
                      iVar4 = iVar4 + -1;
                      puVar17 = puVar17 + 8;
                    } while (iVar4 != 0);
                  }
                  iVar4 = param_3[0xe8];
                  puVar17 = param_3 + (iVar4 + 0x7ffffff) * 8 + 0xe9;
                  if (iVar4 != 0) {
                    iVar26 = param_3[0x26e];
                    do {
                      if (puVar17[2] - iVar15 < -iVar26) break;
                      if ((puVar17[3] - iVar26 <= iVar15) &&
                         ((*(char *)(param_3 + 0x26f) != '\0' ||
                          (puVar17[2] - iVar15 < (int)param_3[0x26d])))) {
                        iVar9 = puVar17[7];
                        uVar8 = uVar8 | 0x30;
                        piVar25[4] = uVar8;
                        piVar25[9] = iVar9;
                      }
                      iVar4 = iVar4 + -1;
                      puVar17 = puVar17 + -8;
                    } while (iVar4 != 0);
                  }
                }
                uVar5 = uVar5 - 1;
                piVar25 = piVar25 + 10;
              } while (uVar5 != 0);
              iVar15 = local_90[0x65];
            }
            do {
              piVar25 = (int *)piVar11[6];
              if (piVar25 != (int *)0x0) {
                uVar5 = piVar11[4];
                if ((int)(uVar5 << 0x16) < 0) {
                  piVar11[9] = piVar25[2];
                }
                else if ((int)(uVar5 << 0x15) < 0) {
                  piVar11[9] = piVar25[2] + piVar25[3];
                }
                else {
                  iVar4 = piVar11[7] - *piVar25;
                  if (iVar4 < 1) {
                    lVar3 = (longlong)iVar15 * (longlong)iVar4 +
                            (ulonglong)((int)((longlong)iVar15 * (longlong)iVar4 >> 0x3f) + 0x8000);
                    piVar11[9] = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) +
                                 piVar25[2];
                  }
                  else if (iVar4 < piVar25[1]) {
                    iVar26 = piVar25[2];
                    iVar4 = FT_MulDiv(iVar4,piVar25[3]);
                    uVar5 = piVar11[4];
                    piVar11[9] = iVar26 + iVar4;
                  }
                  else {
                    lVar3 = (longlong)iVar15 * (longlong)(iVar4 - piVar25[1]);
                    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                    piVar11[9] = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) +
                                 piVar25[2] + piVar25[3];
                  }
                }
                piVar11[4] = uVar5 | 0x20;
              }
              uVar12 = local_98;
              piVar25 = local_a0;
              uVar13 = uVar13 - 1;
              piVar11 = piVar11 + 10;
            } while (uVar13 != 0);
            piVar11 = local_a0 + local_a8 * 10;
            iVar15 = local_90[local_118 * 0x33 + 0x32];
            if (local_a0 < piVar11) {
              uVar13 = 0;
              piVar6 = local_a0;
              do {
                piVar1 = piVar6 + 4;
                piVar6 = piVar6 + 10;
                if (*piVar1 << 0x1b < 0) {
                  uVar13 = uVar13 + 1;
                }
              } while (piVar6 < piVar11);
              if (uVar13 != 0) {
                if (uVar13 < 0x11) {
                  puVar19 = local_e8;
LAB_00047378:
                  iVar4 = 0;
                  piVar6 = piVar25;
                  do {
                    if (piVar6[4] << 0x1b < 0) {
                      puVar28 = puVar19 + iVar4;
                      if (puVar19 < puVar28) {
                        iVar26 = piVar6[7];
                        puVar29 = puVar28;
                        do {
                          puVar28 = puVar29;
                          if (*(int *)(puVar29[-1] + 0x1c) <= iVar26) break;
                          puVar28 = puVar29 + -1;
                          *puVar29 = puVar29[-1];
                          puVar29 = puVar28;
                        } while (puVar19 < puVar28);
                      }
                      iVar4 = iVar4 + 1;
                      *puVar28 = (uint)piVar6;
                    }
                    piVar6 = piVar6 + 10;
                  } while (piVar6 < piVar11);
                  do {
                    uVar13 = piVar25[4];
                    if ((uVar13 & 0x10) == 0) {
                      uVar5 = piVar25[3];
                      if ((int)(uVar5 << 0x1e) < 0) {
                        if ((((char)piVar25[5] == '\x04') ||
                            (*(char *)((int)piVar25 + 0x15) != (char)piVar25[5])) ||
                           ((uVar13 & 0x40) == 0 && (uVar5 & 4) == 0)) goto LAB_0004760c;
                        piVar25[3] = uVar5 & 0xfffffffd;
                      }
                      iVar9 = piVar25[7];
                      puVar28 = puVar19 + -1;
                      iVar26 = 0;
                      if (iVar4 == 0) {
LAB_0004763e:
                        lVar3 = (longlong)iVar15 * (longlong)(iVar9 - *(int *)(*puVar19 + 0x1c));
                        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                        piVar25[9] = ((uint)lVar3 >> 0x10 |
                                     (int)((ulonglong)lVar3 >> 0x20) * 0x10000) +
                                     *(int *)(*puVar19 + 0x24);
                      }
                      else {
                        do {
                          puVar28 = puVar28 + 1;
                          if (iVar9 < *(int *)(*puVar28 + 0x1c)) {
                            if (iVar26 == 0) goto LAB_0004763e;
                            break;
                          }
                          iVar26 = iVar26 + 1;
                        } while (iVar26 != iVar4);
                        iVar27 = iVar4;
                        puVar28 = puVar19 + iVar4;
                        do {
                          puVar28 = puVar28 + -1;
                          iVar30 = *(int *)(*puVar28 + 0x1c);
                          if (iVar30 < iVar9) {
                            if (iVar4 == iVar27) {
                              lVar3 = (longlong)iVar15 * (longlong)(iVar9 - iVar30);
                              lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                              piVar25[9] = ((uint)lVar3 >> 0x10 |
                                           (int)((ulonglong)lVar3 >> 0x20) * 0x10000) +
                                           *(int *)(*puVar28 + 0x24);
                              goto LAB_00047664;
                            }
                            puVar28 = puVar19 + iVar27;
                            goto LAB_00047744;
                          }
                          iVar27 = iVar27 + -1;
                        } while (iVar27 != 0);
                        puVar28 = puVar19;
LAB_00047744:
                        uVar5 = puVar19[iVar26 + 0x3fffffff];
                        iVar26 = *(int *)(uVar5 + 0x1c);
                        if (iVar9 == iVar26) {
                          piVar25[9] = *(int *)(uVar5 + 0x24);
                        }
                        else {
                          uVar8 = *puVar28;
                          if (iVar9 == *(int *)(uVar8 + 0x1c)) {
                            piVar25[9] = *(int *)(uVar8 + 0x24);
                          }
                          else {
                            iVar27 = *(int *)(uVar5 + 0x24);
                            iVar26 = FT_MulDiv(iVar9 - iVar26,*(int *)(uVar8 + 0x24) - iVar27,
                                               *(int *)(uVar8 + 0x1c) - iVar26);
                            uVar13 = piVar25[4];
                            piVar25[9] = iVar26 + iVar27;
                          }
                        }
                      }
LAB_00047664:
                      piVar25[4] = uVar13 | 0x20;
                    }
LAB_0004760c:
                    piVar25 = piVar25 + 10;
                  } while (piVar25 < piVar11);
                  if (puVar19 != local_e8) {
                    ft_mem_free(uVar12,puVar19);
                  }
                }
                else {
                  puVar19 = (uint *)ft_mem_realloc(local_98,4,0,uVar13,0,local_e8);
                  if (local_e8[0] == 0) goto LAB_00047378;
                }
                iVar15 = local_90[local_118 * 0x33 + 0x32];
              }
            }
          }
          else {
            if (local_a8 != 0) {
              uVar23 = *(uint *)(uVar13 + 0xc);
              iVar4 = uVar13 + 0x20;
              if (local_a8 <= uVar23) {
                uVar23 = local_a8;
              }
              do {
                uVar5 = uVar5 - 1;
                uVar13 = *(uint *)(iVar4 + -4);
                if (uVar8 <= *(uint *)(iVar4 + -4)) {
                  uVar13 = uVar8;
                }
                if (0 < (int)(uVar13 - uVar23)) {
                  piVar11 = local_a0 + uVar23 * 10;
                  FUN_00045d34(local_114 + 7,*(undefined4 *)(iVar4 + -0x10),
                               *(undefined4 *)(iVar4 + -8));
                  FUN_00045df8(local_114[8],local_114[10],piVar11,uVar13 - uVar23,iVar15,
                               local_118 + 1);
                  uVar8 = local_a8;
                }
                iVar4 = iVar4 + 0x10;
                uVar23 = uVar13;
              } while (uVar5 != 1);
LAB_000471a6:
              piVar11 = local_a0;
              FUN_00045d34(local_114 + 7,**(undefined4 **)(local_114[0xf] + 8),
                           (*(undefined4 **)(local_114[0xf] + 8))[2]);
              FUN_00045df8(local_114[8],local_114[10],piVar11,uVar8,iVar15,local_118 + 1);
              goto LAB_00047298;
            }
LAB_000473b2:
            if (local_118 == 0) {
              iVar15 = local_90[0x32];
            }
            else {
              iVar15 = local_90[0x65];
            }
          }
          iVar4 = local_90[local_118 * 0x33 + 0x33];
          puVar19 = local_9c;
          for (uVar13 = local_a4; uVar13 != 0; uVar13 = uVar13 - 1) {
            uVar5 = *puVar19;
            uVar8 = puVar19[1] * 0x28 + uVar5;
            local_ec = iVar4;
            if (uVar5 < uVar8) {
              uVar22 = 0;
              uVar20 = 0;
              uVar23 = uVar5;
              do {
                if (*(int *)(uVar23 + 0x10) << 0x1a < 0) {
                  if (uVar20 == 0) {
                    uVar20 = uVar23;
                  }
                  uVar22 = uVar22 + 1;
                }
                uVar23 = uVar23 + 0x28;
              } while (uVar23 < uVar8);
              uVar23 = uVar20;
              if (uVar22 < 2) {
                if (uVar22 == 1) {
                  lVar3 = (longlong)iVar15 * (longlong)*(int *)(uVar20 + 0x1c);
                  lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                  iVar4 = *(int *)(uVar20 + 0x24) -
                          ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
                  local_ec = iVar4;
                }
                do {
                  if (uVar20 != uVar5) {
                    lVar3 = (longlong)iVar15 * (longlong)*(int *)(uVar5 + 0x1c);
                    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                    *(uint *)(uVar5 + 0x24) =
                         ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + iVar4;
                  }
                  uVar5 = uVar5 + 0x28;
                } while (uVar5 < uVar8);
              }
              else {
                do {
                  do {
                    uVar5 = uVar23;
                    uVar23 = *(uint *)(uVar5 + 4);
                    if (uVar23 == uVar20) goto LAB_00047418;
                  } while (*(int *)(uVar23 + 0x10) << 0x1a < 0);
                  uVar8 = uVar23;
                  do {
                    uVar8 = *(uint *)(uVar8 + 4);
                  } while (-1 < *(int *)(uVar8 + 0x10) << 0x1a);
                  iVar4 = *(int *)(uVar5 + 0x1c);
                  iVar26 = *(int *)(uVar8 + 0x1c);
                  if (iVar26 < iVar4) {
                    iVar27 = *(int *)(uVar8 + 0x24);
                    iVar9 = iVar4 - iVar26;
                    iVar30 = *(int *)(uVar5 + 0x24) - iVar27;
                    iVar4 = iVar26;
LAB_0004749a:
                    iVar26 = FT_DivFix(iVar30,iVar9);
                    uVar23 = *(uint *)(uVar5 + 4);
                  }
                  else {
                    iVar27 = *(int *)(uVar5 + 0x24);
                    iVar9 = iVar26 - iVar4;
                    iVar30 = *(int *)(uVar8 + 0x24) - iVar27;
                    if (iVar9 != 0) goto LAB_0004749a;
                    iVar26 = 0x10000;
                  }
                  do {
                    while (iVar16 = *(int *)(uVar23 + 0x1c) - iVar4, 0 < iVar16) {
                      if (iVar16 < iVar9) {
                        lVar3 = (longlong)iVar26 * (longlong)iVar16 +
                                (ulonglong)
                                ((int)((longlong)iVar26 * (longlong)iVar16 >> 0x3f) + 0x8000);
                        iVar16 = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) +
                                 iVar27;
                      }
                      else {
                        lVar3 = (longlong)iVar15 * (longlong)(iVar16 - iVar9);
                        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                        iVar16 = iVar30 + iVar27 +
                                 ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
                      }
                      *(int *)(uVar23 + 0x24) = iVar16;
                      uVar23 = *(uint *)(uVar23 + 4);
                      if (uVar8 == uVar23) goto LAB_00047514;
                    }
                    lVar3 = (longlong)iVar15 * (longlong)iVar16 +
                            (ulonglong)((int)((longlong)iVar15 * (longlong)iVar16 >> 0x3f) + 0x8000)
                    ;
                    *(uint *)(uVar23 + 0x24) =
                         ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + iVar27;
                    uVar23 = *(uint *)(uVar23 + 4);
                  } while (uVar8 != uVar23);
LAB_00047514:
                } while (uVar23 != uVar20);
              }
            }
LAB_00047418:
            iVar4 = local_ec;
            puVar19 = puVar19 + 2;
          }
          iVar4 = *(int *)(local_94 + 2);
          iVar15 = *(int *)(local_94 + 4);
          if (local_a8 != 0) {
            uVar13 = 0;
            piVar11 = local_a0;
            do {
              iVar26 = piVar11[4];
              if (local_118 == 0) {
                bVar18 = 0x20;
                *(int *)(iVar4 + uVar13 * 8) = piVar11[9];
              }
              else {
                bVar18 = 0x40;
                *(int *)(iVar4 + 4 + uVar13 * 8) = piVar11[9];
              }
              if (iVar26 << 0x1b < 0) {
                *(byte *)(iVar15 + uVar13) = *(byte *)(iVar15 + uVar13) | bVar18;
              }
              uVar13 = uVar13 + 1;
              piVar11 = piVar11 + 10;
            } while (uVar13 < local_a8);
          }
          if (bVar32) {
            FUN_0004557c(local_90,iVar24,iVar7,0,0);
          }
          local_114 = local_114 + 10;
          if (local_118 != 0) break;
          local_118 = 1;
        } while( true );
      }
      goto LAB_00046c22;
    }
  }
  local_120 = local_e8[0];
LAB_00046c22:
  uVar12 = local_98;
  local_10c = (uint *)local_8c;
  local_110 = auStack_64;
  FUN_000458e0(local_110,local_98);
  FUN_000458e0(local_10c,uVar12);
  ft_mem_free(uVar12,local_a0);
  local_a0 = (int *)0x0;
  ft_mem_free(uVar12,local_9c);
  return local_120;
LAB_00046f16:
  uVar5 = puVar19[7];
  bVar32 = false;
  uVar13 = puVar19[8];
  puVar28 = puVar19;
  do {
    puVar19 = (uint *)puVar28[1];
    if (puVar19 == puVar10) {
      bVar32 = true;
    }
    iVar24 = puVar19[7] - uVar5;
    iVar7 = puVar19[8] - uVar13;
    uVar13 = puVar19[8];
    uVar5 = puVar19[7];
    if (iVar24 != 0 || iVar7 != 0) {
      uVar13 = ft_corner_orientation(iVar4,iVar15,iVar24,iVar7);
      if (uVar13 != 0) break;
      uVar5 = puVar19[7];
      uVar13 = puVar19[8];
    }
    puVar28 = puVar19;
  } while( true );
  if ((int)(uVar13 ^ (uint)local_110) < 0) {
    do {
      local_10c[3] = local_10c[3] | 4;
      local_10c = (uint *)local_10c[1];
    } while (puVar28 != local_10c);
    puVar28[3] = puVar28[3] | 4;
  }
  if (bVar32) goto LAB_00046f72;
  iVar15 = iVar7;
  iVar4 = iVar24;
  local_110 = (undefined1 *)uVar13;
  local_10c = puVar28;
  goto LAB_00046f16;
}
