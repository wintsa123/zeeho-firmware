// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00027038、FUN_00027270、memcpy、FUN_00036c28、FUN_000273c8，操作全局量 LAB_00020c12、LAB_00021876，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020b54
// 地址：0x20b54
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00020b54(int *param_1,int *param_2,short *param_3,uint param_4,int param_5,int *param_6,
                int param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  short sVar10;
  int iVar11;
  int *piVar12;
  short *psVar13;
  char *pcVar15;
  char *pcVar14;
  uint uVar16;
  undefined8 *puVar17;
  short *psVar18;
  int iVar19;
  undefined4 *puVar20;
  char *pcVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  short *psVar25;
  int iVar26;
  undefined4 *puVar27;
  bool bVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  int local_e0 [8];
  undefined4 *local_c0;
  int *local_bc;
  undefined1 *local_b8;
  int local_b4;
  undefined **local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int *local_a0;
  int local_9c;
  undefined4 *local_98;
  int local_94;
  int local_90;
  undefined4 *local_8c;
  int local_88;
  undefined4 *local_84;
  short *local_80;
  int local_7c;
  int *local_78;
  int local_74;
  int *local_70;
  int *local_6c;
  char *local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  short *local_54;
  int *local_50;
  uint local_4c;
  ushort local_44 [2];
  int local_40 [7];

  local_b0 = &__DT_PLTGOT;
  if (param_2[0x10] != 0) {
    param_1[0x496] = 1;
    param_1[0xe22] = 1;
  }
  param_1[0xf31] = 0;
  param_1[0x5a5] = 0;
  local_54 = param_3;
  local_4c = param_4;
  local_7c = FUN_00027038(param_2);
  if (local_7c != 0) {
    return local_7c;
  }
  iVar19 = param_2[1];
  iVar11 = param_1[0x1329];
  param_2[0x15] = 0;
  if (iVar11 < iVar19) {
    local_58 = FUN_00027270(param_1 + 0x98c,param_1[0x501]);
    param_1[0x1318] = local_7c;
    param_1[0x131a] = local_7c;
    param_1[0x131b] = local_7c;
    param_1[0x131c] = 1;
    param_1[0x131e] = 1;
    param_1[0x131d] = local_7c;
    param_1[0x131f] = 0x4000;
    if (param_1[0x1328] == 2) {
      memcpy(param_1 + 0xf38,param_1 + 0x5ac,300);
      param_1[0x98c] = *param_1;
      param_1[0x98d] = param_1[1];
    }
    iVar19 = param_2[1];
  }
  else {
    local_58 = 0;
  }
  local_a8 = param_2[6];
  if (local_a8 == param_1[0x487]) {
    bVar28 = param_1[0x1329] != iVar19;
  }
  else {
    bVar28 = true;
  }
  iVar26 = param_2[2];
  iVar23 = *param_2;
  iVar11 = local_4c * 100;
  param_1[0x1328] = iVar23;
  param_1[0x1329] = iVar19;
  local_a4 = FUN_00036c28(iVar11,iVar26);
  if (local_a4 < 2) {
    if (param_7 == 0) {
      local_74 = 1;
      goto LAB_00020c12;
    }
    if (local_a4 != 1) {
      return -0x65;
    }
    if (iVar19 < 1) {
      local_b4 = param_2[9];
      param_2[6] = 10;
      param_2[9] = 0;
LAB_00021876:
      local_84 = param_1 + 0x132c;
      local_74 = 1;
      goto LAB_00020e28;
    }
    local_58 = FUN_00027270(param_1,param_1[0x501]);
    iVar11 = param_2[1];
    if (1 < iVar11) {
      local_58 = FUN_00027270(param_1 + 0x98c,param_1[0xe8d]);
      iVar11 = param_2[1];
    }
    local_a8 = param_2[6];
    param_2[6] = 10;
    local_b4 = param_2[9];
    param_2[9] = 0;
    if (iVar11 < 1) {
      iVar23 = *param_2;
      goto LAB_00021876;
    }
    param_1[0x497] = 0;
    param_1[0x49a] = 1;
    if (iVar11 == 2) {
      param_1[0xe23] = 0;
      param_1[0xe26] = 1;
    }
    local_74 = 1;
    iVar11 = param_2[7] >> (iVar11 - 1U & 0xff);
  }
  else {
    local_74 = local_a4 >> 1;
    if (param_7 != 0) {
      return -0x65;
    }
LAB_00020c12:
    uVar9 = local_4c >> 0x1f;
    if (local_a4 * iVar26 != iVar11) {
      uVar9 = 1;
    }
    if ((uVar9 != 0) || (iVar26 * local_a8 < (int)(local_4c * 1000))) {
      return -0x65;
    }
    iVar11 = param_2[7] >> (iVar19 - 1U & 0xff);
    local_b4 = 0;
    local_a8 = local_b4;
    if (iVar19 < 1) {
      local_84 = param_1 + 0x132c;
      goto LAB_00020e28;
    }
  }
  iVar19 = 0;
  puVar20 = param_1 + 0x4a5;
  local_e0[1] = 0;
  local_84 = param_1 + 0x132c;
  local_50 = param_1;
  while( true ) {
    local_e0[0] = iVar19;
    iVar23 = FUN_000273c8(puVar20 + -0x4a5,param_2,iVar11,param_1[0x132c]);
    if (iVar23 != 0) {
      return iVar23;
    }
    if ((bVar28 || puVar20[-0xf] != 0) && (0 < param_1[0x5a4])) {
      iVar23 = 0;
      puVar27 = puVar20;
      do {
        *puVar27 = 0;
        iVar23 = iVar23 + 1;
        puVar27 = puVar27 + 1;
      } while (iVar23 < param_1[0x5a4]);
    }
    iVar19 = iVar19 + 1;
    puVar20[0x153] = puVar20[0x152];
    if (param_2[1] <= iVar19) break;
    puVar20 = puVar20 + 0x98c;
    local_e0[1] = 0;
    if (iVar19 == 1) {
      local_e0[1] = local_50[0x47e];
    }
  }
  iVar23 = *param_2;
  local_58 = 0;
  param_1 = local_50;
LAB_00020e28:
  iVar26 = param_1[0x47e];
  iVar19 = param_1[0x479];
  local_98 = param_1 + 0x5ac;
  local_6c = param_1 + 0x5a3;
  local_94 = 0x10624dd3;
  local_90 = 0x66666667;
  local_9c = local_a4 * iVar26 * 10;
  local_ac = local_74 << 1;
  local_5c = param_1 + 0x480;
  local_50 = (int *)0x0;
  local_b8 = (undefined1 *)local_e0;
  iVar11 = FUN_00036c28(local_9c * iVar19,iVar26 * 1000);
  iVar11 = -(iVar11 * 2 + 7U & 0xfffffff8);
  local_80 = (short *)((int)local_e0 + iVar11 + 0x20);
  do {
    iVar24 = *local_6c;
    iVar22 = *local_5c - iVar24;
    if (local_9c <= *local_5c - iVar24) {
      iVar22 = local_9c;
    }
    iVar19 = FUN_00036c28(iVar19 * iVar22,iVar26 * 1000);
    psVar5 = local_80;
    if (iVar23 == 2) {
      if (param_2[1] == 2) {
        iVar23 = param_1[0x5a5];
        if (0 < iVar19) {
          psVar5 = local_80 + -1;
          iVar26 = 0;
          do {
            iVar3 = iVar26 * 2;
            iVar26 = iVar26 + 1;
            psVar5 = psVar5 + 1;
            *psVar5 = local_54[iVar3];
          } while (iVar19 != iVar26);
        }
        if (param_1[0x132a] == 1 && iVar23 == 0) {
          memcpy(param_1 + 0xf38,local_98,300);
        }
        iVar23 = FUN_0002936c(local_98,(int)param_1 + (iVar24 + 0xa06) * 2,local_80,iVar19);
        iVar24 = param_1[0xf2f];
        local_58 = local_58 + iVar23;
        iVar23 = param_1[0xe0c] - iVar24;
        iVar26 = param_1[0xe0a] * local_a4 * 10;
        *local_6c = iVar22 + *local_6c;
        if (iVar26 <= iVar23) {
          iVar23 = iVar26;
        }
        if (0 < iVar19) {
          psVar5 = local_54;
          psVar25 = local_80;
          do {
            psVar13 = psVar5 + 1;
            psVar5 = psVar5 + 2;
            psVar18 = psVar25 + 1;
            *psVar25 = *psVar13;
            psVar25 = psVar18;
          } while (local_80 + iVar19 != psVar18);
        }
        iVar26 = FUN_0002936c(param_1 + 0xf38,(int)param_1 + (iVar24 + 0x1d1e) * 2,local_80,iVar19);
        local_58 = local_58 + iVar26;
        iVar22 = *local_6c;
        iVar26 = *local_5c;
        param_1[0xf2f] = param_1[0xf2f] + iVar23;
      }
      else {
        if (param_2[1] != 1) goto LAB_00020ed2;
        if (0 < iVar19) {
          psVar5 = local_80 + -1;
          psVar25 = local_54;
          do {
            psVar13 = psVar25 + 2;
            psVar5 = psVar5 + 1;
            *psVar5 = ((ushort)((int)*psVar25 + (int)psVar25[1]) & 1) +
                      (short)((int)*psVar25 + (int)psVar25[1] >> 1);
            psVar25 = psVar13;
          } while (local_54 + iVar19 * 2 != psVar13);
        }
        iVar23 = FUN_0002936c(local_98,(int)param_1 + (iVar24 + 0xa06) * 2,local_80,iVar19);
        local_58 = local_58 + iVar23;
        if ((param_1[0x132a] == 2) && (param_1[0x5a5] == 0)) {
          iVar23 = FUN_0002936c(param_1 + 0xf38,(int)param_1 + (param_1[0xf2f] + 0x1d1e) * 2,
                                local_80,iVar19);
          iVar26 = *local_5c;
          local_58 = local_58 + iVar23;
          if (iVar26 < 1) {
            iVar23 = *local_6c;
          }
          else {
            iVar23 = *local_6c;
            psVar25 = (short *)((int)param_1 + (param_1[0xf2f] + 0x1d1e) * 2 + -2);
            psVar5 = (short *)((int)param_1 + iVar23 * 2 + 0x140a);
            do {
              psVar5 = psVar5 + 1;
              psVar25 = psVar25 + 1;
              *psVar5 = (short)((int)*psVar5 + (int)*psVar25 >> 1);
            } while ((short *)((int)param_1 + (iVar26 + iVar23) * 2 + 0x140a) != psVar5);
          }
        }
        else {
          iVar23 = *local_6c;
          iVar26 = *local_5c;
        }
        iVar22 = iVar22 + iVar23;
        *local_6c = iVar22;
      }
    }
    else {
LAB_00020ed2:
      memcpy(local_80,local_54,iVar19 << 1);
      iVar23 = FUN_0002936c(local_98,(int)param_1 + (iVar24 + 0xa06) * 2,psVar5,iVar19);
      iVar26 = *local_5c;
      local_58 = local_58 + iVar23;
      iVar22 = iVar22 + *local_6c;
      *local_6c = iVar22;
    }
    iVar23 = *param_2;
    local_4c = local_4c - iVar19;
    iVar24 = 0;
    *local_84 = 0;
    local_54 = local_54 + iVar23 * iVar19;
    if (iVar22 < iVar26) goto LAB_0002132c;
    local_78 = param_1 + 0x5a5;
    if (param_1[0x5a5] == 0) {
      if (param_7 == 0) {
        local_44[0] = (ushort)(byte)-(char)(0x100 >> (param_1[0x5a4] * param_2[1] + param_2[1] &
                                                     0xffU));
        FUN_0001a030(param_5,0,local_44,8);
        iVar19 = param_2[1];
        local_64 = param_1 + 0x5a4;
        if (iVar19 < 1) {
          if (0 < param_1[0x5a4]) goto LAB_00021562;
        }
        else {
          piVar12 = param_1 + 0x4a5;
          iVar23 = 0;
          do {
            if (piVar12[0xff] < 1) {
              *(undefined1 *)((int)piVar12 + -1) = 0;
            }
            else {
              uVar7 = 0;
              piVar4 = piVar12;
              uVar9 = uVar7;
              do {
                uVar16 = uVar9;
                uVar9 = uVar16 + 1;
                uVar7 = uVar7 | *piVar4 << (uVar16 & 0xff);
                piVar4 = piVar4 + 1;
              } while (uVar9 != piVar12[0xff]);
              *(bool *)((int)piVar12 + -1) = 0 < (int)uVar7;
              if ((uVar7 != 0) && (uVar9 != 1)) {
                FUN_0001a030(param_5,uVar7 - 1,*(undefined4 *)(local_b0[0x5e] + (uVar16 - 1) * 4),8)
                ;
              }
            }
            iVar19 = param_2[1];
            iVar23 = iVar23 + 1;
            piVar12 = piVar12 + 0x98c;
          } while (iVar23 < iVar19);
          if (0 < param_1[0x5a4]) {
LAB_00021562:
            iVar23 = 0;
            local_70 = param_1 + 0x4a4;
            local_68 = (char *)((int)param_1 + 0x1811);
            local_88 = (int)param_1 + 0x4c82;
            local_c0 = param_1;
            local_a0 = param_2;
            do {
              if (0 < iVar19) {
                local_8c = (undefined4 *)(iVar23 * 0x140);
                uVar9 = 0;
                local_60 = local_70;
                local_bc = local_70 + 0x98d;
                piVar12 = local_5c;
                pcVar21 = local_68;
                do {
                  if (iVar19 == 2) {
                    uVar7 = (uVar9 ^ 1) & 1;
                  }
                  else {
                    uVar7 = 0;
                  }
                  if (local_60[1] != 0) {
                    if ((uVar7 != 0) && (FUN_0002a180(param_5,local_88), *local_bc == 0)) {
                      FUN_0002a1fc(param_5,(int)*(char *)((int)local_c0 + iVar23 + 0x4c94));
                    }
                    uVar6 = 0;
                    if ((iVar23 != 0) && (uVar6 = 0, *local_60 != 0)) {
                      uVar6 = 2;
                    }
                    *(undefined4 *)((int)local_e0 + iVar11) = uVar6;
                    FUN_00021980(piVar12 + -0x480,param_5,iVar23,1);
                    puVar20 = local_8c + 0x198;
                    cVar1 = pcVar21[1];
                    cVar2 = *pcVar21;
                    *(int *)((int)local_e0 + iVar11) = *piVar12;
                    FUN_00021d28(param_5,(int)cVar2,(int)cVar1,(int)puVar20 + (int)piVar12);
                    iVar19 = local_a0[1];
                  }
                  uVar9 = uVar9 + 1;
                  local_60 = local_60 + 0x98c;
                  pcVar21 = pcVar21 + 0x2630;
                  piVar12 = piVar12 + 0x98c;
                } while ((int)uVar9 < iVar19);
              }
              iVar23 = iVar23 + 1;
              local_70 = local_70 + 1;
              local_68 = local_68 + 0x24;
              local_88 = local_88 + 6;
            } while (iVar23 < *local_64);
            param_1 = local_c0;
            param_2 = local_a0;
          }
          if (0 < iVar19) {
            puVar17 = (undefined8 *)(param_1 + 0x4a5);
            iVar19 = 0;
            do {
              puVar8 = (undefined8 *)((int)puVar17 + 4);
              *puVar17 = 0;
              iVar19 = iVar19 + 1;
              puVar17 = puVar17 + 0x4c6;
              *puVar8 = 0;
            } while (iVar19 < param_2[1]);
          }
        }
        param_1[0x1326] =
             *(int *)(param_5 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_5 + 0x1c)));
        FUN_00025da8(param_1);
        iVar26 = param_2[6];
        iVar19 = param_2[7];
        iVar23 = (int)((longlong)local_94 * (longlong)(iVar26 * iVar19) >> 0x26) -
                 (iVar26 * iVar19 >> 0x1f);
        goto LAB_00021196;
      }
      FUN_00025da8(param_1);
      iVar26 = param_2[6];
      iVar19 = param_2[7];
      local_64 = param_1 + 0x5a4;
      iVar23 = (int)((longlong)local_94 * (longlong)(iVar26 * iVar19) >> 0x26) -
               (iVar26 * iVar19 >> 0x1f);
    }
    else {
      FUN_00025da8(param_1);
      iVar26 = param_2[6];
      iVar19 = param_2[7];
      iVar23 = (int)((longlong)local_94 * (longlong)(iVar26 * iVar19) >> 0x26) -
               (iVar26 * iVar19 >> 0x1f);
      if (param_7 == 0) {
        local_64 = param_1 + 0x5a4;
LAB_00021196:
        iVar23 = iVar23 - param_1[0x1326];
      }
      else {
        local_64 = param_1 + 0x5a4;
      }
    }
    iVar23 = FUN_00036c28(iVar23,*local_64);
    if (iVar26 == 10) {
      sVar10 = 100;
    }
    else {
      sVar10 = 0x32;
    }
    iVar26 = (int)(short)iVar23 * (int)sVar10 + param_1[0x1327] * -2;
    if ((param_7 == 0) && (0 < param_1[0x5a5])) {
      iVar26 = iVar26 + (((*(int *)(param_5 + 0x14) -
                          (0x20 - LZCOUNT(*(undefined4 *)(param_5 + 0x1c)))) - param_1[0x1326]) -
                        iVar23 * param_1[0x5a5]) * -2;
    }
    if (iVar19 < 0x1389) {
      if (5000 < iVar26) {
        iVar19 = 5000;
        goto LAB_00020fd6;
      }
      if (iVar19 < iVar26) {
        iVar19 = iVar26;
      }
      if (param_2[1] == 2) goto LAB_000211b6;
LAB_00020fe0:
      local_70 = param_1 + 0x132d;
      param_1[0x502] = param_1[0x1319];
      param_1[0x1319] = *(undefined4 *)((int)param_1 + (*local_5c + 0xa04) * 2);
    }
    else {
      if (iVar26 <= iVar19) {
        if (iVar26 < 5000) {
          iVar26 = 5000;
        }
        iVar19 = iVar26;
      }
LAB_00020fd6:
      if (param_2[1] != 2) goto LAB_00020fe0;
LAB_000211b6:
      iVar23 = param_1[0x5a5];
      *(int *)((int)local_e0 + iVar11 + 0x18) = *local_5c;
      *(int *)((int)local_e0 + iVar11 + 0x14) = param_1[0x47e];
      *(int *)((int)local_e0 + iVar11 + 0x10) = param_2[0xe];
      uVar6 = param_1[0x473];
      *(int *)((int)local_e0 + iVar11) = iVar23 + 0x4c94 + (int)param_1;
      *(int *)((int)local_e0 + iVar11 + 8) = iVar19;
      *(undefined4 *)((int)local_e0 + iVar11 + 0xc) = uVar6;
      *(int **)((int)local_e0 + iVar11 + 4) = local_40;
      FUN_000267b4(param_1 + 0x1318,param_1 + 0x503,param_1 + 0xe8f,
                   (int)param_1 + iVar23 * 6 + 0x4c82);
      if (*(char *)((int)param_1 + param_1[0x5a5] + 0x4c94) == '\0') {
        local_70 = param_1 + 0x132d;
        if (param_1[0x132d] == 1) {
          uVar6 = 0;
          uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          param_1[0x1094] = 0;
          param_1[0x1095] = uVar29;
          param_1[0x1096] = uVar30;
          param_1[0x1097] = uVar31;
          memset(param_1 + 0x1098,0,0x45c);
          memset(param_1 + 0x9b0,0,0x111c);
          param_1[0xdf7] = uVar6;
          param_1[0xdf8] = uVar29;
          param_1[0xdf9] = uVar30;
          param_1[0xdfa] = uVar31;
          param_1[0xdfb] = uVar6;
          param_1[0xdfc] = uVar29;
          param_1[0xdfd] = uVar30;
          param_1[0xdfe] = uVar31;
          *(undefined8 *)(param_1 + 0x990) = 0;
          *(undefined1 *)((int)param_1 + 0x3805) = 0;
          *(undefined1 *)(param_1 + 0x1094) = 10;
          param_1[0xe22] = 1;
          param_1[0xe02] = 100;
          param_1[0xdf1] = 100;
          param_1[0xdf5] = 0x10000;
        }
        FUN_0002aa10(param_1 + 0x98c);
      }
      else {
        local_70 = param_1 + 0x132d;
        *(undefined1 *)((int)param_1 + param_1[0x5a5] + 0x38c0) = 0;
      }
      if (param_7 == 0) {
        FUN_0002a180(param_5,(int)param_1 + param_1[0x5a5] * 6 + 0x4c82);
        if (*(char *)((int)param_1 + param_1[0x5a5] + 0x38c0) == '\0') {
          FUN_0002a1fc(param_5,(int)*(char *)((int)param_1 + param_1[0x5a5] + 0x4c94));
        }
      }
    }
    FUN_0002aa10(param_1);
    iVar23 = param_2[1];
    if (0 < iVar23) {
      iVar26 = 0;
      puVar20 = param_1 + 0x497;
      local_a0 = (int *)(local_74 + -1);
      local_68 = (char *)(uint)(local_74 == 2 && local_50 == (int *)0x0);
      local_8c = param_1;
      local_88 = iVar19;
      do {
        iVar19 = param_2[0xd];
        if (local_68 == (char *)0x0) {
          if (local_74 == 3) {
            if (local_50 == (int *)0x0) {
              iVar22 = (int)((longlong)local_90 * (longlong)(iVar19 << 1) >> 0x21) -
                       ((iVar19 << 1) >> 0x1f);
            }
            else {
              if (local_50 != (int *)0x1) goto LAB_000210f8;
              uVar9 = iVar19 * 3;
              uVar7 = uVar9 & ~((int)uVar9 >> 0x20);
              if ((int)uVar9 < 0) {
                uVar7 = uVar9 + 3;
              }
              iVar22 = (int)uVar7 >> 2;
            }
            goto LAB_00021054;
          }
LAB_000210f8:
          iVar22 = iVar19;
          if ((param_2[0xc] == 0) || (local_a0 != local_50)) goto LAB_00021054;
          piVar12 = (int *)0x1;
        }
        else {
          iVar22 = (int)((longlong)local_90 * (longlong)(iVar19 * 3) >> 0x21) - (iVar19 * 3 >> 0x1f)
          ;
LAB_00021054:
          piVar12 = (int *)0x0;
        }
        iVar24 = local_88;
        if (iVar23 != 1) {
          iVar24 = local_40[iVar26];
          if (iVar26 == 0) {
            if (0 < local_40[1]) {
              iVar19 = FUN_00036c28(iVar19,local_ac);
              iVar22 = iVar22 - iVar19;
              piVar12 = (int *)0x0;
            }
          }
        }
        local_60 = piVar12;
        if (0 < iVar24) {
          FUN_000271a8(puVar20 + -0x497,iVar24);
          if (*local_78 - iVar26 < 1) {
            uVar6 = 0;
          }
          else {
            uVar6 = 2;
            if (iVar26 != 0) {
              if (*local_70 == 0) {
                uVar6 = 2;
              }
              else {
                uVar6 = 1;
              }
            }
          }
          *(int **)((int)local_e0 + iVar11 + 4) = local_60;
          *(int *)((int)local_e0 + iVar11) = iVar22;
          local_58 = FUN_0002aa8c(puVar20 + -0x497,param_6,param_5,uVar6);
        }
        *puVar20 = 0;
        iVar26 = iVar26 + 1;
        puVar20[0x10c] = 0;
        puVar20[0x10e] = puVar20[0x10e] + 1;
        iVar23 = param_2[1];
        puVar20 = puVar20 + 0x98c;
      } while (iVar26 < iVar23);
      param_1 = local_8c;
    }
    iVar19 = param_1[0x5a5];
    *local_70 = (int)*(char *)((int)param_1 + iVar19 + 0x4c93);
    if ((0 < *param_6) && (iVar19 == *local_64)) {
      if (iVar23 < 1) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0;
        pcVar21 = (char *)(param_1 + 0x4a4);
        iVar19 = 0;
        do {
          if (0 < *(int *)(pcVar21 + 0x400)) {
            pcVar15 = pcVar21;
            do {
              pcVar14 = pcVar15 + 1;
              uVar9 = (int)*pcVar15 | uVar9 << 1;
              pcVar15 = pcVar14;
            } while (pcVar21 + *(int *)(pcVar21 + 0x400) != pcVar14);
          }
          iVar19 = iVar19 + 1;
          pcVar15 = pcVar21 + 3;
          pcVar21 = pcVar21 + 0x2630;
          uVar9 = (int)*pcVar15 | uVar9 << 1;
        } while (iVar19 != iVar23);
      }
      if (param_7 == 0) {
        FUN_0001a154(param_5,uVar9,*local_64 * iVar23 + iVar23);
      }
      if ((param_1[0x5f8] == 0) || ((param_2[1] != 1 && (param_1[0xf84] == 0)))) {
        iVar19 = *param_6 << 3;
      }
      else {
        iVar19 = 0;
        *param_6 = 0;
      }
      iVar23 = param_2[6];
      iVar26 = param_2[7] * iVar23;
      iVar22 = param_1[0x132b];
      uVar9 = param_1[0x1327] + iVar19 +
              ((iVar26 >> 0x1f) - (int)((longlong)local_94 * (longlong)iVar26 >> 0x26));
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      if (9999 < (int)uVar9) {
        uVar9 = 10000;
      }
      param_1[0x1327] = uVar9;
      if (param_1[0x473] < (int)((uint6)((int6)(short)iVar22 * 0xc74 + 0xd0000) >> 0x10)) {
        *local_84 = 1;
        param_1[0x132b] = 0;
      }
      else {
        *local_84 = 0;
        param_1[0x132b] = iVar23 + iVar22;
      }
    }
    if (local_4c == 0) {
      iVar24 = param_1[0x132c];
LAB_0002132c:
      iVar11 = param_2[1];
      iVar19 = param_1[0x47e];
      param_1[0x132a] = iVar11;
      param_2[0x12] = iVar24;
      if (iVar19 == 0x10) {
        uVar9 = param_1[7];
      }
      else {
        uVar9 = 0;
      }
      if (iVar19 == 0x10) {
        uVar9 = (uint)(uVar9 == 0);
      }
      param_2[0x13] = uVar9;
      param_2[0x11] = (short)iVar19 * 1000;
      if (param_2[0xe] == 0) {
        local_7c = (int)*(short *)(param_1 + 0x131f);
      }
      param_2[0x14] = local_7c;
      if (param_7 != 0) {
        param_2[6] = local_a8;
        param_2[9] = local_b4;
        if (0 < iVar11) {
          iVar19 = 0x125c;
          param_1[0x497] = 0;
          if (iVar11 != 1) {
            iVar19 = 0x388c;
          }
          param_1[0x49a] = 0;
          if (iVar11 != 1) {
            *(undefined4 *)((int)param_1 + iVar19) = 0;
            param_1[0xe26] = 0;
          }
        }
      }
      return local_58;
    }
    iVar19 = param_1[0x479];
    local_50 = (int *)((int)local_50 + 1);
    iVar23 = *param_2;
    iVar26 = param_1[0x47e];
  } while( true );
}
