// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、memcpy、FUN_000a866c、FUN_00024c4c、LZCOUNT，操作全局量 DAT_000a9378、LAB_0002660c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025940
// 地址：0x25940
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00025940(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined2 *param_7,undefined2 *param_8,short *param_9,int param_10,uint param_11,
                 uint param_12,uint param_13,uint param_14,void *param_15,short *param_16,
                 int param_17)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  int *piVar7;
  byte *pbVar8;
  int *piVar9;
  char *pcVar10;
  short *psVar11;
  short *psVar12;
  size_t __n;
  int *piVar13;
  int iVar14;
  void *__src;
  int iVar15;
  short *psVar16;
  short *psVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  int *piVar25;
  int iVar26;
  undefined4 *puVar27;
  int iVar28;
  int *piVar29;
  short *psVar30;
  uint uVar31;
  uint uVar32;
  byte *pbVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  int iVar37;
  short *psVar38;
  int iVar39;
  uint uVar40;
  byte *pbVar41;
  char *pcVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  byte *local_1108;
  int local_1104;
  byte *local_1100;
  int local_10fc;
  int local_10f0;
  int local_10ec;
  short *local_10e8;
  int local_10e0;
  int local_10dc;
  byte *local_10d8;
  int local_10d4;
  int local_10cc;
  int local_10c4;
  int local_10c0;
  byte *local_10b0;
  char *local_10ac;
  int local_109c;
  undefined *local_1098;
  undefined2 local_1094;
  undefined *local_108c;
  uint local_1084;
  int aiStack_1050 [1035];

  iVar4 = *param_1;
  iVar14 = *(int *)(iVar4 + 0x544);
  uVar24 = param_13;
  if ((int)param_14 <= (int)param_13) {
    uVar24 = param_14;
  }
  if (*(char *)(iVar14 + 0x13b2) == '\0') {
    if (0 < (int)param_11) {
      local_10d8 = (byte *)(param_10 + -1);
      uVar5 = param_12 & ~((int)param_12 >> 0x1f);
      pbVar23 = (byte *)(iVar14 + uVar5 + 0x1371);
      pbVar41 = local_10d8 + param_11;
      iVar15 = 0;
      do {
        pbVar8 = local_10d8 + (1 - param_10);
        local_10d8 = local_10d8 + 1;
        uVar40 = 1 << ((uint)pbVar8 & 0xff) & 0xff;
        iVar28 = iVar15;
        if (*local_10d8 != 0) {
          local_1100 = (byte *)(param_6 + iVar15 * 0x20);
          iVar34 = *(int *)(param_1[1] + 0x534);
          iVar37 = *(int *)(iVar4 + 0x534);
          local_10fc = param_5 + iVar15 * 0x20;
          local_10e0 = 0;
          local_10ec = param_3 + iVar15 * iVar37 * 4;
          local_10f0 = param_4 + iVar15 * iVar34 * 4;
          do {
            if (0 < (int)param_12) {
              uVar18 = 0;
              local_1108 = (byte *)(iVar14 + 0x1370);
              do {
                local_1108 = local_1108 + 1;
                if ((uVar40 & *local_1108) != 0) {
                  iVar22 = (int)*(short *)(local_10fc + uVar18 * 2);
                  iVar19 = (int)*(short *)((int)local_1100 + uVar18 * 2);
                  iVar28 = iVar22;
                  if (iVar22 < iVar19) {
                    iVar28 = iVar19;
                  }
                  iVar28 = iVar28 + 1;
                  uVar31 = iVar28 - iVar22;
                  uVar32 = iVar28 - iVar19;
                  *(short *)(local_10fc + uVar18 * 2) = (short)iVar28;
                  *(short *)((int)local_1100 + uVar18 * 2) = (short)iVar28;
                  if (0x1e < (int)uVar31) {
                    uVar31 = 0x1f;
                  }
                  if (0x1e < (int)uVar32) {
                    uVar32 = 0x1f;
                  }
                  iVar28 = (int)param_9[uVar18 + 1] - (int)param_9[uVar18];
                  if (iVar28 != 0) {
                    iVar22 = param_9[uVar18] * 4 + iVar28 * 4;
                    iVar19 = iVar22 + local_10f0;
                    piVar29 = (int *)(local_10ec + iVar22);
                    do {
                      iVar28 = iVar28 + -4;
                      iVar43 = *(int *)(iVar19 + -0x10) >> (uVar32 & 0xff);
                      iVar44 = *(int *)(iVar19 + -0xc) >> (uVar32 & 0xff);
                      iVar46 = piVar29[-4] >> (uVar31 & 0xff);
                      iVar39 = *(int *)(iVar19 + -8) >> (uVar32 & 0xff);
                      iVar36 = *(int *)(iVar19 + -4) >> (uVar32 & 0xff);
                      iVar26 = piVar29[-3] >> (uVar31 & 0xff);
                      iVar22 = piVar29[-2] >> (uVar31 & 0xff);
                      piVar29[-4] = iVar46 + iVar43;
                      iVar45 = piVar29[-1] >> (uVar31 & 0xff);
                      piVar29[-3] = iVar26 + iVar44;
                      piVar29[-2] = iVar22 + iVar39;
                      piVar29[-1] = iVar45 + iVar36;
                      *(int *)(iVar19 + -0x10) = iVar46 - iVar43;
                      *(int *)(iVar19 + -0xc) = iVar26 - iVar44;
                      *(int *)(iVar19 + -8) = iVar22 - iVar39;
                      *(int *)(iVar19 + -4) = iVar45 - iVar36;
                      iVar19 = iVar19 + -0x10;
                      piVar29 = piVar29 + -4;
                    } while (iVar28 != 0);
                  }
                }
                uVar18 = uVar18 + 1;
              } while (param_12 != uVar18);
            }
            if ((int)uVar24 < (int)param_13) {
              if ((int)uVar5 < (int)param_13) {
                uVar18 = uVar5;
                pbVar8 = pbVar23;
                do {
                  pbVar33 = pbVar8 + 1;
                  if ((*pbVar8 & uVar40) != 0) {
                    *(undefined2 *)((int)local_1100 + uVar18 * 2) =
                         *(undefined2 *)(local_10fc + uVar18 * 2);
                    sVar3 = param_9[uVar18 + 1];
                    if ((int)param_9[uVar18] < (int)sVar3) {
                      iVar28 = (param_9[uVar18] + 0x3fffffff) * 4;
                      puVar27 = (undefined4 *)(local_10ec + iVar28);
                      puVar21 = (undefined4 *)(iVar28 + local_10f0);
                      do {
                        puVar27 = puVar27 + 1;
                        puVar21 = puVar21 + 1;
                        *puVar21 = *puVar27;
                      } while (puVar27 != (undefined4 *)(local_10ec + -4 + sVar3 * 4));
                    }
                  }
                  uVar18 = uVar18 + 1;
                  pbVar8 = pbVar33;
                } while (pbVar33 != (byte *)(iVar14 + param_13 + 0x1371));
              }
            }
            else if (((int)uVar24 < (int)param_14) && ((int)uVar5 < (int)param_14)) {
              pbVar8 = pbVar23;
              uVar18 = uVar5;
              do {
                pbVar33 = pbVar8 + 1;
                if ((*pbVar8 & uVar40) != 0) {
                  *(undefined2 *)(local_10fc + uVar18 * 2) =
                       *(undefined2 *)((int)local_1100 + uVar18 * 2);
                  sVar3 = param_9[uVar18 + 1];
                  if ((int)param_9[uVar18] < (int)sVar3) {
                    iVar28 = (param_9[uVar18] + 0x3fffffff) * 4;
                    piVar29 = (int *)(local_10f0 + iVar28);
                    piVar13 = (int *)(iVar28 + local_10ec);
                    do {
                      piVar29 = piVar29 + 1;
                      iVar28 = *piVar29;
                      piVar13 = piVar13 + 1;
                      *piVar13 = iVar28;
                      *piVar29 = -iVar28;
                    } while (piVar29 != (int *)(local_10f0 + -4 + sVar3 * 4));
                  }
                }
                uVar18 = uVar18 + 1;
                pbVar8 = pbVar33;
              } while (pbVar33 != (byte *)(iVar14 + param_14 + 0x1371));
            }
            local_1100 = (byte *)((int)local_1100 + 0x20);
            local_10fc = local_10fc + 0x20;
            local_10e0 = local_10e0 + 1;
            local_10f0 = local_10f0 + iVar34 * 4;
            local_10ec = local_10ec + iVar37 * 4;
            iVar28 = iVar15 + local_10e0;
          } while (local_10e0 < (int)(uint)*local_10d8);
        }
        iVar15 = iVar28;
      } while (local_10d8 != pbVar41);
    }
    if (*(char *)(iVar14 + 0x1370) == '\x02') {
      FUN_000a8b30(iVar14 + 0x1371,0x40);
      return;
    }
    return;
  }
  iVar28 = *(int *)(*param_2 + 0x21bc);
  iVar34 = *(int *)(iVar4 + 0x52c);
  pcVar10 = *(char **)(*(int *)(iVar4 + 0x548) + 4);
  iVar37 = *(int *)(iVar28 + 8);
  local_109c = (int)*param_16;
  bVar1 = *(byte *)(iVar4 + 0x52a);
  uVar40 = (uint)bVar1;
  local_10e0 = *(int *)(iVar4 + 0x534);
  iVar4 = *(int *)(iVar28 + 4);
  bVar2 = *(byte *)(iVar28 + 0x819);
  uVar5 = (uint)bVar2;
  __src = (void *)(iVar4 + 0x1000);
  iVar15 = *(int *)(iVar28 + 0xc);
  psVar16 = *(short **)(iVar28 + 0x10);
  psVar17 = *(short **)(iVar28 + 0x14);
  if (iVar34 == 2) {
    local_108c = &DAT_000a9378 + uVar5 * 0x10;
LAB_0002660c:
    iVar22 = 0;
    if (bVar2 != 0 || bVar1 != 0) {
LAB_00026614:
      if (uVar5 == 0 && uVar40 == 1) {
        iVar22 = 2;
        goto LAB_00025a14;
      }
LAB_00026630:
      if (uVar5 == 1 && uVar40 == 1) {
        iVar22 = 1;
      }
      else {
        iVar22 = 3;
      }
LAB_00025a14:
      if (iVar34 == 1) {
        uVar18 = (uint)*(byte *)(iVar28 + 0x818);
LAB_000266d8:
        if (uVar18 - 1 < 2) {
LAB_000266f2:
          local_1098 = &DAT_000a93d8 + (iVar22 + 0xc) * 0xc;
          goto LAB_00025a36;
        }
        goto LAB_000266de;
      }
      if (iVar34 == 3) {
LAB_000266aa:
        iVar28 = (iVar22 + 8) * 0xc;
        goto LAB_00026684;
      }
    }
    local_1098 = &DAT_000a93d8 + iVar22 * 0xc;
  }
  else {
    local_10e0 = local_10e0 << 3;
    iVar22 = uVar5 * 0x10;
    local_108c = &DAT_000a9378 + iVar22;
    if (pcVar10[2] != '\x01') {
      iVar22 = 0;
      if (bVar2 != 0 || bVar1 != 0) goto LAB_00026614;
      goto LAB_00025a14;
    }
    if (iVar34 != 1) {
      if (iVar34 != 3) goto LAB_0002660c;
      local_108c = &UNK_000a9398 + iVar22;
      if (bVar2 != 0 || bVar1 != 0) {
        if (uVar5 != 0 || uVar40 != 1) goto LAB_00026630;
        iVar22 = 2;
        goto LAB_000266aa;
      }
      iVar28 = 0x60;
LAB_00026684:
      local_1098 = &DAT_000a93d8 + iVar28;
      goto LAB_00025a36;
    }
    uVar18 = (uint)*(byte *)(iVar28 + 0x818);
    if (uVar18 - 1 < 2) {
      local_108c = &UNK_000a9398 + iVar22;
      iVar22 = 0;
      if (bVar2 != 0 || bVar1 != 0) goto LAB_000266c0;
      goto LAB_000266f2;
    }
    iVar22 = 0;
    if (bVar2 != 0 || bVar1 != 0) {
LAB_000266c0:
      if (uVar5 != 0 || uVar40 != 1) goto LAB_00026630;
      iVar22 = 2;
      goto LAB_000266d8;
    }
LAB_000266de:
    local_1098 = &DAT_000a93d8 + (iVar22 + 4) * 0xc;
  }
LAB_00025a36:
  if ((int)param_11 < 1) {
    return;
  }
  local_10b0 = (byte *)(param_10 + -1);
  iVar28 = 0;
  uVar5 = param_13;
  if ((int)param_13 < (int)param_14) {
    uVar5 = param_14;
  }
  uVar18 = uVar24 & ~((int)uVar24 >> 0x1f);
  iVar34 = 0;
  local_1100 = local_10b0;
  do {
    local_1100 = local_1100 + 1;
    iVar22 = iVar34;
    if (*local_1100 != 0) {
      iVar22 = (uint)*local_1100 + iVar34;
      psVar38 = (short *)(param_5 + iVar34 * 0x20);
      iVar34 = iVar34 * 0x20 + param_6;
      psVar30 = psVar38 + uVar24;
      do {
        if ((int)uVar24 < 1) {
          iVar19 = 0;
        }
        else {
          psVar6 = (short *)(iVar34 + -2);
          iVar19 = 0;
          psVar11 = psVar38;
          do {
            psVar6 = psVar6 + 1;
            psVar12 = psVar11 + 1;
            iVar45 = (int)*psVar6;
            if ((int)*psVar6 < (int)*psVar11) {
              iVar45 = (int)*psVar11;
            }
            if (iVar19 < iVar45) {
              iVar19 = iVar45;
            }
            psVar11 = psVar12;
          } while (psVar12 != psVar30);
        }
        if ((int)uVar24 < (int)param_13) {
          if ((int)uVar18 < (int)uVar5) {
            psVar6 = psVar38 + uVar18;
            do {
              psVar11 = psVar6 + 1;
              if (iVar19 < *psVar6) {
                iVar19 = (int)*psVar6;
              }
              psVar6 = psVar11;
            } while (psVar11 != psVar38 + uVar5);
          }
        }
        else if (((int)uVar24 < (int)param_14) && ((int)uVar18 < (int)uVar5)) {
          psVar6 = (short *)(iVar34 + uVar18 * 2);
          do {
            psVar11 = psVar6 + 1;
            if (iVar19 < *psVar6) {
              iVar19 = (int)*psVar6;
            }
            psVar6 = psVar11;
          } while (psVar11 != (short *)(uVar5 * 2 + iVar34));
        }
        iVar34 = iVar34 + 0x20;
        psVar38 = psVar38 + 0x10;
        psVar30 = psVar30 + 0x10;
        if (iVar28 < iVar19) {
          iVar28 = iVar19;
        }
      } while (iVar34 != param_6 + iVar22 * 0x20);
    }
    iVar34 = iVar22;
  } while (local_1100 != local_10b0 + param_11);
  iVar28 = iVar28 + 2;
  __n = local_10e0 * 4;
  piVar29 = (int *)(iVar4 + 0xffc);
  pbVar23 = (byte *)(iVar14 + uVar5 + 0x1371);
  local_1084 = 0;
  local_10dc = 0;
  local_10ac = pcVar10;
  do {
    local_10b0 = local_10b0 + 1;
    uVar24 = 1 << (local_1084 & 0xff) & 0xff;
    if (*local_10b0 != 0) {
      local_10c4 = local_10e0 * (local_10dc + -1);
      local_1104 = local_10dc * local_10e0;
      local_10cc = (local_10dc + 0x7fffffff) * 2;
      local_10d4 = local_10dc * 0x20 + -2;
      local_1094 = (undefined2)iVar28;
      local_10c0 = 0;
      do {
        piVar13 = aiStack_1050 + local_1104;
        FUN_000a8b30(piVar13,__n);
        if ((pcVar10[2] == '\x01') && (param_17 != 0 && pcVar10[3] == '\x01')) {
          if (*(int *)(*param_1 + 0x52c) != 2) {
            iVar34 = (int)*psVar16;
            local_109c = (int)*psVar17;
            if (local_109c < iVar34) {
              uVar31 = iVar34 - local_109c;
              uVar18 = 0;
              uVar32 = uVar18;
              local_109c = iVar34;
            }
            else {
              uVar31 = 0;
              uVar18 = local_109c - iVar34;
              uVar32 = uVar31;
            }
LAB_0002625e:
            if (**(char **)(*param_2 + 0x21bc) == '\x01') {
              FUN_000a8b30(__src,__n);
              local_109c = 0;
            }
            else if (*pcVar10 == '\0') {
              if (0 < local_10e0) {
                piVar9 = (int *)(iVar37 + uVar32 * 4);
                piVar35 = (int *)(uVar32 * 4 + iVar15);
                piVar7 = piVar29;
                do {
                  piVar25 = piVar9 + 1;
                  piVar7 = piVar7 + 1;
                  *piVar7 = (*piVar9 >> (uVar18 & 0xff)) + (*piVar35 >> (uVar31 & 0xff)) >> 1;
                  piVar9 = piVar25;
                  piVar35 = piVar35 + 1;
                } while ((int *)(iVar37 + (local_10e0 + uVar32) * 4) != piVar25);
              }
            }
            else if (0 < local_10e0) {
              piVar9 = (int *)(iVar37 + uVar32 * 4);
              piVar35 = (int *)(uVar32 * 4 + iVar15);
              piVar7 = piVar29;
              do {
                piVar25 = piVar9 + 1;
                piVar7 = piVar7 + 1;
                *piVar7 = (*piVar9 >> (uVar18 & 0xff)) - (*piVar35 >> (uVar31 & 0xff)) >> 1;
                piVar9 = piVar25;
                piVar35 = piVar35 + 1;
              } while ((int *)(iVar37 + (local_10e0 + uVar32) * 4) != piVar25);
            }
            memcpy(param_15,__src,__n);
            *param_16 = (short)local_109c;
            goto LAB_00025bf4;
          }
          if (local_10dc == 0) {
            iVar34 = (int)psVar16[7];
            local_109c = (int)psVar17[7];
            if (local_109c < iVar34) {
              uVar31 = iVar34 - local_109c;
              uVar18 = 0;
              local_109c = iVar34;
            }
            else {
              uVar18 = local_109c - iVar34;
              uVar31 = 0;
            }
            uVar32 = local_10e0 * 7;
            goto LAB_0002625e;
          }
          param_8[local_10dc] = local_1094;
          param_7[local_10dc] = local_1094;
          if (pcVar10[3] == '\x01') goto LAB_00026482;
        }
        else {
LAB_00025bf4:
          param_8[local_10dc] = local_1094;
          param_7[local_10dc] = local_1094;
          if (pcVar10[3] == '\x01') {
            if (local_10dc == 0) {
              if (local_109c < iVar28) {
                if (param_17 == 0) {
                  FUN_000a866c(__src,param_15,local_10e0,local_109c - iVar28);
                }
                else if (0 < local_10e0) {
                  piVar7 = piVar29;
                  do {
                    piVar7 = piVar7 + 1;
                    *piVar7 = *piVar7 >> (iVar28 - local_109c & 0xffU);
                  } while (piVar29 + local_10e0 != piVar7);
                }
              }
              else {
                if (param_17 == 0) {
                  memcpy(__src,param_15,__n);
                }
                *param_7 = (short)local_109c;
                *param_8 = (short)local_109c;
              }
            }
            else {
LAB_00026482:
              local_10e8 = param_7 + local_10dc;
              sVar3 = *(short *)((int)param_7 + local_10cc);
              if (sVar3 < iVar28) {
                if (0 < local_10e0) {
                  piVar7 = (int *)(iVar4 + local_10c4 * 4);
                  do {
                    piVar9 = piVar7 + 1;
                    *piVar7 = *piVar7 >> (iVar28 - sVar3 & 0xffU);
                    piVar7 = piVar9;
                  } while (piVar9 != (int *)(iVar4 + local_1104 * 4));
                }
              }
              else {
                *local_10e8 = sVar3;
                param_8[local_10dc] = *(undefined2 *)((int)param_8 + local_10cc);
              }
            }
          }
        }
        local_10e8 = param_7 + local_10dc;
        if (0 < (int)uVar5) {
          local_1100 = (byte *)(param_5 + local_10d4);
          local_1108 = (byte *)(param_6 + local_10d4);
          pbVar41 = (byte *)(iVar14 + 0x1371);
          psVar30 = param_9;
          do {
            while( true ) {
              local_1100 = (byte *)((int)local_1100 + 2);
              sVar3 = *local_10e8;
              local_1108 = (byte *)((int)local_1108 + 2);
              uVar18 = (int)sVar3 - (int)*(short *)local_1100;
              uVar31 = (int)sVar3 - (int)*(short *)local_1108;
              *(short *)local_1108 = sVar3;
              if (0x1e < (int)uVar18) {
                uVar18 = 0x1f;
              }
              *(short *)local_1100 = sVar3;
              iVar34 = (int)*psVar30;
              psVar30 = psVar30 + 1;
              iVar22 = (int)*psVar30;
              if (0x1e < (int)uVar31) {
                uVar31 = 0x1f;
              }
              if (iVar34 < iVar22) break;
joined_r0x00026166:
              pbVar41 = pbVar41 + 1;
              if (pbVar23 == pbVar41) goto LAB_00025d22;
            }
            iVar19 = local_1104 + iVar34;
            iVar45 = iVar19 * 4;
            piVar35 = (int *)(param_3 + iVar34 * -4 + (iVar19 + iVar22) * 4);
            piVar7 = (int *)(param_4 + iVar45);
            piVar9 = (int *)(param_3 + iVar45);
            do {
              piVar25 = piVar9 + 1;
              *piVar9 = *piVar9 >> (uVar18 & 0xff);
              *piVar7 = *piVar7 >> (uVar31 & 0xff);
              piVar7 = piVar7 + 1;
              piVar9 = piVar25;
            } while (piVar35 != piVar25);
            if ((uVar24 & *pbVar41) != 0) {
              piVar7 = (int *)(param_3 + iVar45);
              piVar9 = (int *)(iVar45 + iVar4);
              do {
                piVar25 = piVar7 + 1;
                *piVar9 = *piVar7;
                piVar7 = piVar25;
                piVar9 = piVar9 + 1;
              } while (piVar35 != piVar25);
              goto joined_r0x00026166;
            }
            if (*pcVar10 == '\0') {
              iVar19 = iVar19 * 4;
              piVar7 = (int *)(iVar19 + iVar4);
              piVar9 = (int *)(param_4 + iVar19);
              piVar35 = (int *)(param_3 + iVar19);
              do {
                piVar25 = piVar35 + 1;
                *piVar7 = *piVar35 + *piVar9 >> 1;
                piVar7 = piVar7 + 1;
                piVar9 = piVar9 + 1;
                piVar35 = piVar25;
              } while ((int *)(param_3 + iVar22 * 4 + local_1104 * 4) != piVar25);
              goto joined_r0x00026166;
            }
            if (iVar22 <= iVar34) goto joined_r0x00026166;
            iVar19 = iVar19 * 4;
            piVar7 = (int *)(iVar19 + iVar4);
            piVar9 = (int *)(param_4 + iVar19);
            piVar35 = (int *)(param_3 + iVar19);
            do {
              piVar25 = piVar35 + 1;
              *piVar7 = *piVar35 - *piVar9 >> 1;
              piVar7 = piVar7 + 1;
              piVar9 = piVar9 + 1;
              piVar35 = piVar25;
            } while ((int *)(param_3 + iVar22 * 4 + local_1104 * 4) != piVar25);
            pbVar41 = pbVar41 + 1;
          } while (pbVar23 != pbVar41);
        }
LAB_00025d22:
        iVar34 = (int)param_9[param_12];
        if (iVar34 < local_10e0) {
          puVar27 = (undefined4 *)(iVar4 + (local_1104 + iVar34) * 4);
          do {
            puVar21 = puVar27 + 1;
            *puVar27 = 0;
            puVar27 = puVar21;
          } while ((undefined4 *)(iVar4 + local_10e0 * 4 + local_1104 * 4) != puVar21);
        }
        if (pcVar10[2] == '\x01') {
          if (*(int *)(*param_1 + 0x52c) == 2) {
            iVar34 = iVar34 + 7;
            if (local_10dc != 0) {
              iVar22 = local_10e0;
              if (iVar34 <= local_10e0) {
                iVar22 = iVar34;
              }
              FUN_00024c4c(local_1104 * 4 + iVar4,iVar22,&DAT_000a93d8 + uVar40 * 0xc,piVar13,1);
              FUN_00024c4c(iVar4 + local_10c4 * 4,iVar22,&DAT_000a9378 + uVar40 * 0x10,piVar13,0);
              local_1098 = &DAT_000a93d8 + uVar40 * 0xc;
              local_108c = &DAT_000a9378 + uVar40 * 0x10;
              goto LAB_00025d5a;
            }
            iVar22 = local_10e0;
            if (iVar34 <= local_10e0) {
              iVar22 = iVar34;
            }
          }
          else {
            iVar22 = iVar34 + 7;
            if (local_10e0 <= iVar34 + 7) {
              iVar22 = local_10e0;
            }
          }
          FUN_00024c4c(iVar4,iVar22,local_1098,aiStack_1050,1);
          if (pcVar10[3] == '\x01') {
            FUN_00024c4c(__src,iVar22,local_108c,piVar13,0);
          }
        }
LAB_00025d5a:
        if (*pcVar10 == '\0') {
          iVar34 = 1;
        }
        else {
          iVar34 = -1;
        }
        if (0 < (int)param_12) {
          local_1108 = (byte *)param_9;
          pbVar41 = (byte *)(iVar14 + 0x1370);
          pcVar42 = local_10ac;
          do {
            pbVar41 = pbVar41 + 1;
            if ((uVar24 & *pbVar41) != 0) {
              uVar31 = (uint)*(short *)(pcVar42 + 4);
              uVar18 = (uint)*(short *)(pcVar42 + 0x404);
              if (uVar31 == 0) {
                uVar32 = 0xf;
              }
              else {
                if ((int)uVar31 < 0) {
                  uVar32 = ~uVar31;
                }
                else {
                  uVar32 = uVar31;
                }
                uVar32 = LZCOUNT(uVar32) - 0x11;
              }
              if (uVar18 == 0) {
                uVar20 = 0xf;
              }
              else {
                if ((int)uVar18 < 0) {
                  uVar20 = ~uVar18;
                }
                else {
                  uVar20 = uVar18;
                }
                uVar20 = LZCOUNT(uVar20) - 0x11;
              }
              if ((int)uVar20 <= (int)uVar32) {
                uVar32 = uVar20;
              }
              iVar19 = (int)*(short *)local_1108;
              sVar3 = *(short *)((int)local_1108 + 2);
              iVar22 = (local_1104 + iVar19) * 4;
              if (iVar19 < sVar3) {
                piVar13 = (int *)(iVar22 + -4 + param_4);
                piVar7 = (int *)(param_3 + iVar22);
                piVar9 = (int *)(iVar4 + iVar22);
                piVar35 = aiStack_1050 + local_1104 + iVar19;
                do {
                  piVar25 = piVar9 + 1;
                  piVar13 = piVar13 + 1;
                  iVar45 = *piVar13;
                  iVar26 = (int)((ulonglong)
                                 ((longlong)
                                  ((int)((ulonglong)
                                         ((longlong)(short)(uVar18 << (uVar32 & 0xff)) * 0x66666666)
                                        >> 0x10) << 1) * (longlong)(*piVar35 << 2)) >> 0x20) +
                           (int)((ulonglong)
                                 ((longlong)
                                  ((int)((ulonglong)
                                         ((longlong)(short)(uVar31 << (uVar32 & 0xff)) * 0x66666666)
                                        >> 0x10) << 1) * (longlong)*piVar9) >> 0x20);
                  iVar43 = iVar26 >> (uVar32 - 0xd & 0xff);
                  if (0 < (int)(0xd - uVar32)) {
                    iVar43 = iVar26 << (0xd - uVar32 & 0xff);
                  }
                  *piVar13 = iVar34 * (*piVar7 - (iVar45 - iVar43));
                  *piVar7 = (iVar45 - iVar43) + *piVar7;
                  piVar7 = piVar7 + 1;
                  piVar9 = piVar25;
                  piVar35 = piVar35 + 1;
                } while (piVar25 != (int *)(iVar4 + iVar22) + (sVar3 - iVar19));
              }
            }
            pcVar42 = pcVar42 + 2;
            local_1108 = (byte *)((int)local_1108 + 2);
          } while ((byte *)(iVar14 + param_12 + 0x1370) != pbVar41);
        }
        local_10dc = local_10dc + 1;
        local_1104 = local_1104 + local_10e0;
        local_10c4 = local_10c4 + local_10e0;
        local_10c0 = local_10c0 + 1;
        local_10d4 = local_10d4 + 0x20;
        local_10cc = local_10cc + 2;
      } while (local_10c0 < (int)(uint)*local_10b0);
    }
    local_10ac = local_10ac + 0x80;
    local_1084 = local_1084 + 1;
    if (param_11 == local_1084) {
      return;
    }
  } while( true );
}
