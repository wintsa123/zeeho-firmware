// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000740dc、FUN_000743e0、FUN_000a899c、FUN_000a8b30、FUN_000748f4，操作全局量 LAB_000771f4、LAB_00074abe，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000749a4
// 地址：0x749a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000749a4(int *param_1,uint *param_2,int param_3,int param_4,char *param_5,int param_6,
                 int param_7,int param_8,int param_9,uint param_10,int param_11)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  char cVar11;
  byte bVar12;
  char cVar13;
  byte *pbVar14;
  char *pcVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar19;
  uint *puVar18;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  char *pcVar23;
  int iVar24;
  uint *puVar25;
  uint uVar26;
  int *piVar27;
  ushort *puVar28;
  ushort *puVar29;
  byte bVar30;
  uint uVar31;
  undefined4 uVar32;
  int *piVar33;
  int iVar34;
  short *psVar35;
  int iVar36;
  undefined4 *puVar37;
  uint uVar38;
  uint *puVar39;
  char *pcVar40;
  char cVar41;
  byte *pbVar42;
  int iVar43;
  int *piVar44;
  int *piVar45;
  uint *puVar46;
  char *pcVar47;
  undefined1 *puVar48;
  int *piVar49;
  uint *puVar50;
  int iVar51;
  byte *pbVar52;
  short sVar53;
  uint *puVar54;
  ushort *puVar55;
  short sVar56;
  uint uVar57;
  int iVar58;
  uint uVar59;
  int *piVar60;
  int iVar61;
  uint uVar62;
  char cVar63;
  void *__src;
  int iVar64;
  int iVar65;
  bool bVar66;
  int local_df8;
  byte *local_df4;
  byte *local_df0;
  int *local_dec;
  char *local_de4;
  short *local_de0;
  int local_ddc;
  int local_dd8;
  uint local_dd4;
  uint local_dd0;
  uint local_dc8;
  int local_dc4;
  uint *local_dc0;
  byte *local_dbc;
  size_t local_db8;
  int local_db0;
  int local_dac;
  ushort *local_da0;
  int local_d98;
  int local_d94;
  byte *local_d8c;
  int local_d88;
  byte *local_d84;
  int local_d78;
  uint local_d68;
  int local_d60;
  uint local_d54;
  byte *local_d3c;
  uint local_d30;
  uint *local_d28;
  int local_cfc;
  byte *local_cf8;
  void *local_cec;
  uint local_ce8;
  ushort *local_ce4;
  uint local_ce0;
  uint local_cd8;
  uint local_cd0;
  int local_cc8;
  int local_cb8;
  uint *local_cb4;
  uint *local_cb0;
  char local_ca4 [56];
  byte abStack_c6c [60];
  uint auStack_c30 [76];
  uint auStack_b00 [76];
  uint auStack_9d0 [77];
  uint local_89c [76];
  uint local_76c [76];
  char local_63c [76];
  char local_5f0 [72];
  int iStack_5a8;
  undefined4 auStack_5a3 [55];
  int iStack_4c4;
  undefined1 auStack_4c0 [216];
  uint auStack_3e8 [57];
  uint local_304 [55];
  uint auStack_228 [56];
  char acStack_145 [56];
  char acStack_10d [56];
  char acStack_d5 [57];
  char local_9c [55];
  char acStack_65 [57];
  char local_2c;
  char local_2b;
  undefined1 uStack_28;
  undefined1 auStack_27 [3];

  cVar1 = *param_5;
  if (cVar1 == '\0') {
    bVar12 = *(byte *)(param_4 + 6);
  }
  else {
    bVar12 = *(byte *)(param_4 + 0x1c);
  }
  pbVar42 = (byte *)(param_3 + 0x28);
  puVar39 = (uint *)(param_4 + 0x3d0);
  iVar51 = param_3 + 0x40;
  iVar6 = (uint)bVar12 * (uint)*(byte *)(param_3 + 8);
  local_ce0 = (uint)*(byte *)(param_3 + 0x2d);
  iVar21 = (int)(short)(ushort)*(byte *)(param_3 + 6) * (int)(short)(ushort)*(byte *)(param_3 + 8);
  iVar43 = (int)(char)('\x0f' - (char)param_1[3]);
  local_dd4 = (uint)*(byte *)(param_3 + 0x2c);
  __src = (void *)(param_3 + 0x9e);
  cVar2 = *(char *)(param_4 + 0x3e4);
  local_db8 = local_ce0 - local_dd4;
  local_cd8 = (uint)*(byte *)(param_3 + 0x2a);
  if (cVar2 == '\0') {
    local_cb8 = 0;
  }
  else {
    local_cb8 = 3;
  }
  if (param_11 == 0) {
    cVar11 = '\"';
  }
  else {
    cVar11 = '\x01';
  }
  local_cd0 = (uint)*(byte *)(param_3 + 0x2e);
  if (*(byte *)(param_3 + 0x2e) < local_ce0) {
    local_cd0 = local_ce0;
  }
  local_ce4 = (ushort *)(param_4 + 0x50);
  local_d28 = puVar39;
  local_cf8 = pbVar42;
  local_cec = __src;
  if (cVar1 == '\0') {
    FUN_000740dc(*(undefined4 *)(param_3 + 0x44),*(undefined1 *)(param_3 + 0x29),param_4 + 0x48,
                 param_2 + 0x82,param_2 + 0xa4,(int)*(char *)(param_4 + 0x17),local_ca4);
    local_cfc = 0;
    iVar7 = 0;
    if (param_8 == 0) goto LAB_000771f4;
LAB_00074abe:
    local_d60 = 0;
  }
  else {
    bVar12 = *(byte *)(param_4 + 0x1c);
    if (bVar12 < *(byte *)(param_4 + 0x19)) {
      local_d28 = param_2 + 0x86;
      local_cd8 = (uint)*(byte *)((int)param_2 + 0x222);
      local_ce0 = (uint)*(byte *)((int)param_2 + 0x226);
      iVar7 = (int)param_2 + 0x24d;
      local_dd4 = (uint)*(byte *)((int)param_2 + 0x225);
      bVar12 = *(byte *)((int)param_2 + 0x227);
      local_db8 = local_ce0 - local_dd4;
      *(uint **)(param_3 + 0x40) = param_2 + 0x8c;
      local_cf8 = (byte *)((int)param_2 + 0x223);
      local_cd0 = (uint)bVar12;
      if (bVar12 < local_ce0) {
        local_cd0 = local_ce0;
      }
      *(int *)(param_3 + 0x44) = iVar7;
      bVar12 = *(byte *)(param_4 + 0x1c);
      local_cec = (void *)((int)param_2 + 0x286);
      local_cfc = -1;
    }
    else {
      iVar7 = *(int *)(param_3 + 0x44);
      local_cfc = 0;
    }
    FUN_000743e0(iVar7,local_cf8[1],param_2 + 0x82,param_2 + 0xa4,local_ca4,
                 *(undefined1 *)(param_4 + 0x3fe),param_2 + 0xa3,bVar12 < *(byte *)(param_4 + 6));
    iVar7 = local_cfc;
    if (param_8 != 0) goto LAB_00074abe;
LAB_000771f4:
    local_cfc = iVar7;
    uVar22 = param_2[0x7e];
    cVar63 = FUN_000a899c(param_2 + 0x38,local_db8);
    local_d60 = (int)(char)((char)uVar22 - cVar63);
  }
  local_cb0 = param_2 + 0xa4;
  local_cb4 = param_2 + 0x82;
  local_de4 = local_ca4;
  if (cVar1 == '\0') {
    local_ce8 = (uint)*(byte *)(param_4 + 5);
    if (local_ce8 == 0) goto LAB_00077296;
    pbVar14 = (byte *)(param_4 + 6);
    pbVar52 = pbVar14 + local_ce8;
    local_d78 = 0;
    puVar29 = local_ce4;
    do {
      if (local_cf8[pbVar14[9]] == 0) {
        iVar7 = -2;
      }
      else {
        puVar55 = puVar29 + local_cf8[pbVar14[9]];
        uVar22 = 0;
        puVar28 = puVar29;
        do {
          puVar29 = puVar28 + 1;
          if (uVar22 < (*puVar28 & 0x3f)) {
            uVar22 = *puVar28 & 0x3f;
          }
          puVar28 = puVar29;
        } while (puVar29 != puVar55);
        iVar7 = ((int)(uVar22 - 0xf) >> 1) + 6;
      }
      bVar12 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      if (bVar12 < *(byte *)(param_3 + 6)) {
        if (local_d60 < iVar7) {
          local_d60 = iVar7;
        }
        local_d60 = (int)(char)local_d60;
      }
      if (*(byte *)(param_3 + 6) < *pbVar14) {
        if (iVar7 < local_d78) {
          iVar7 = local_d78;
        }
        local_d78 = (int)(char)iVar7;
      }
    } while (pbVar52 != pbVar14);
    local_cc8 = local_cb8 + local_d78;
    uVar22 = 0;
  }
  else {
    uVar22 = (uint)*(byte *)(param_4 + 0x1c);
    local_d60 = (int)(char)((char)(*(int *)(param_5 + 0x274) + 1 >> 1) + '\x06');
    if (0xf < uVar22) {
LAB_00077296:
      local_cc8 = local_cb8;
      goto LAB_00075a8e;
    }
    local_d78 = 0;
    local_cc8 = local_cb8;
    local_ce8 = 0x10;
  }
  iVar7 = (int)&stack0xfffffa5c * -3 + -0x1184;
  local_d3c = (byte *)(param_4 + uVar22 + 6);
  local_d94 = 0x50615f80;
  local_d68 = 0;
  do {
    cVar63 = '\x0f' - (char)param_1[2];
    if (cVar1 == '\0') {
      local_dc8 = (uint)local_d3c[9];
      local_dac = (int)(short)(ushort)*local_d3c * (int)(short)(ushort)*(byte *)(param_3 + 8);
      local_db0 = (int)(short)(ushort)local_d3c[1] * (int)(short)(ushort)*(byte *)(param_3 + 8);
      FUN_000a8b30(&stack0xfffffa5c,0x57c);
      if (*local_d3c == *(byte *)(param_4 + local_cfc + 1 + 0x19)) {
        local_d28 = (uint *)((int)local_d28 + local_cd8 * 2);
        local_cfc = local_cfc + 1;
        goto LAB_00074bc8;
      }
      if ((int)*(char *)(param_4 + 0x17) != uVar22) goto LAB_00074bd4;
LAB_00076202:
      if (param_8 != 0) {
        local_df8 = 1;
        goto LAB_00076210;
      }
      local_df8 = 1;
      cVar41 = *(char *)(param_3 + 0x17);
      local_d68 = 0;
joined_r0x0007676a:
      if (cVar41 != '\0') {
        local_df4 = (byte *)param_7;
        goto LAB_00076220;
      }
      iVar61 = param_7;
LAB_00074c0e:
      local_d54 = local_db0 - local_dac;
      local_d8c = local_cf8 + local_dc8;
      uVar31 = local_d54 & ~((int)local_d54 >> 0x1f);
      if (0x4e < (int)uVar31) {
        uVar31 = 0x4f;
      }
      local_df4 = *(byte **)(iVar51 + local_dc8 * 4);
      uVar32 = (&DAT_000c7470)[uVar31];
      bVar12 = 0;
      if (local_cf8[local_dc8] != 0) {
        pcVar47 = acStack_10d + 1;
        piVar44 = (int *)(param_6 + local_dac * 4);
        piVar33 = (int *)(iVar61 + local_dac * 4);
        pbVar14 = local_df4 + local_cf8[local_dc8];
        piVar60 = (int *)(param_6 + local_db0 * 4);
        local_df0 = (byte *)&iStack_4c4;
        do {
          uVar57 = (uint)*local_df4;
          local_df4 = local_df4 + 1;
          uVar31 = (uint)*local_df4;
          iVar8 = FUN_000748f4(param_6,iVar61,uVar57,uVar31,local_dac,local_db0);
          iVar58 = 0;
          cVar41 = '\0';
          if (iVar8 != 0) {
            bVar12 = (char)LZCOUNT(iVar8) - 5;
            iVar58 = (int)(char)bVar12;
            if (uVar57 < uVar31) {
              iVar8 = uVar57 << 2;
              uVar62 = -iVar58;
              uVar59 = 0;
              do {
                if (iVar61 == 0) {
                  if (iVar58 < 0) {
                    if (local_dac < local_db0) {
                      iVar24 = 0;
                      piVar27 = piVar44;
                      do {
                        piVar49 = piVar27 + 1;
                        iVar34 = *(int *)(*piVar27 + iVar8) >> (uVar62 & 0xff);
                        iVar24 = iVar24 + (int)((ulonglong)((longlong)iVar34 * (longlong)iVar34) >>
                                               0x20);
                        piVar27 = piVar49;
                      } while (piVar49 != piVar60);
                      uVar59 = uVar59 + (iVar24 >> 3);
                    }
                  }
                  else if (local_dac < local_db0) {
                    iVar24 = 0;
                    piVar27 = piVar44;
                    do {
                      piVar49 = piVar27 + 1;
                      iVar34 = *(int *)(*piVar27 + iVar8) << (uint)bVar12;
                      iVar24 = iVar24 + (int)((ulonglong)((longlong)iVar34 * (longlong)iVar34) >>
                                             0x20);
                      piVar27 = piVar49;
                    } while (piVar49 != piVar60);
                    uVar59 = uVar59 + (iVar24 >> 3);
                  }
                }
                else if (iVar58 < 0) {
                  if (local_dac < local_db0) {
                    iVar24 = 0;
                    piVar27 = piVar44;
                    piVar49 = piVar33;
                    do {
                      piVar45 = piVar27 + 1;
                      iVar34 = *(int *)(*piVar27 + iVar8) >> (uVar62 & 0xff);
                      iVar64 = *(int *)(*piVar49 + iVar8) >> (uVar62 & 0xff);
                      iVar24 = iVar24 + (int)((ulonglong)((longlong)iVar34 * (longlong)iVar34) >>
                                             0x20) +
                               (int)((ulonglong)((longlong)iVar64 * (longlong)iVar64) >> 0x20);
                      piVar27 = piVar45;
                      piVar49 = piVar49 + 1;
                    } while (piVar45 != piVar60);
                    goto LAB_00075806;
                  }
                }
                else if (local_dac < local_db0) {
                  iVar24 = 0;
                  piVar27 = piVar44;
                  piVar49 = piVar33;
                  do {
                    piVar45 = piVar27 + 1;
                    iVar34 = *(int *)(*piVar27 + iVar8) << (uint)bVar12;
                    iVar64 = *(int *)(*piVar49 + iVar8) << (uint)bVar12;
                    iVar24 = iVar24 + (int)((ulonglong)((longlong)iVar34 * (longlong)iVar34) >> 0x20
                                           ) +
                             (int)((ulonglong)((longlong)iVar64 * (longlong)iVar64) >> 0x20);
                    piVar27 = piVar45;
                    piVar49 = piVar49 + 1;
                  } while (piVar45 != piVar60);
LAB_00075806:
                  uVar59 = uVar59 + (iVar24 >> 3);
                }
                iVar8 = iVar8 + 4;
              } while (uVar31 * 4 != iVar8);
              if (uVar59 == 0) {
                iVar58 = 0;
                bVar30 = 0;
              }
              else {
                if ((int)uVar59 < 0) {
                  uVar62 = ~uVar59;
                }
                else {
                  uVar62 = uVar59;
                }
                bVar30 = (char)LZCOUNT(uVar62) - 1;
                iVar58 = uVar59 << (uint)bVar30;
              }
            }
            else {
              bVar30 = 0;
              iVar58 = 0;
            }
            uVar62 = uVar31 - uVar57 & ~((int)(uVar31 - uVar57) >> 0x1f);
            if (0x4e < (int)uVar62) {
              uVar62 = 0x4f;
            }
            iVar58 = (int)((ulonglong)
                           ((longlong)
                            ((int)((ulonglong)
                                   ((longlong)iVar58 * (longlong)(short)((uint)uVar32 >> 0x10)) >>
                                  0x10) << 1) *
                           (longlong)(short)((uint)(&DAT_000c7470)[uVar62] >> 0x10)) >> 0x10) << 1;
            if (iVar61 == 0) {
              cVar41 = (cVar63 * '\x02' + '\x05') - bVar30;
            }
            else {
              cVar41 = (cVar63 * '\x02' + '\x04') - bVar30;
            }
            cVar41 = cVar41 + bVar12 * -2;
          }
          if (uVar57 < uVar31) {
            pcVar15 = pcVar47 + (uVar31 - uVar57);
            pbVar52 = local_df0;
            pcVar23 = pcVar47;
            do {
              *(int *)pbVar52 = iVar58;
              pcVar47 = pcVar23 + 1;
              *pcVar23 = cVar41;
              pbVar52 = (byte *)((int)pbVar52 + 4);
              pcVar23 = pcVar47;
            } while (pcVar47 != pcVar15);
            local_df0 = (byte *)((int)local_df0 + (uVar31 - uVar57) * 4);
          }
        } while (pbVar14 != local_df4);
        local_df4 = *(byte **)(iVar51 + local_dc8 * 4);
        bVar12 = *local_d8c;
      }
    }
    else {
      local_dc8 = (uint)*(byte *)(param_4 + 0xf);
      uVar31 = (uint)*(byte *)(param_3 + 8);
      local_dac = uVar22 * uVar31;
      local_db0 = uVar22 * uVar31 + uVar31;
      FUN_000a8b30(&stack0xfffffa5c,0x57c);
      FUN_0007fc80(param_5,uVar22,0x38,&stack0xfffffa5c,acStack_145 + 1);
      if (*(byte *)(param_4 + 6) == uVar22) {
        FUN_000740dc(*(undefined4 *)(param_3 + 0x44),local_cf8[1],param_4 + 0x48,local_cb4,local_cb0
                     ,*(undefined1 *)(param_4 + 0x3fe),local_de4);
      }
      if ((int)(uint)*(byte *)(param_4 + local_cfc + 1 + 0x19) <= (int)uVar22) {
        if (local_cfc == -1) {
          local_ce0 = (uint)*(byte *)(param_3 + 0x2d);
          local_dd4 = (uint)*(byte *)(param_3 + 0x2c);
          *(int *)(param_3 + 0x44) = param_3 + 0x65;
          local_cd8 = (uint)*(byte *)(param_3 + 0x2a);
          local_db8 = local_ce0 - local_dd4;
          *(int *)(param_3 + 0x40) = param_3 + 0x48;
          local_cd0 = (uint)*(byte *)(param_3 + 0x2e);
          if (*(byte *)(param_3 + 0x2e) < local_ce0) {
            local_cd0 = local_ce0;
          }
          local_cfc = 0;
          local_d28 = puVar39;
          local_cf8 = pbVar42;
          local_cec = __src;
        }
        else {
          local_d28 = (uint *)((int)local_d28 + local_cd8 * 2);
          local_cfc = local_cfc + 1;
        }
      }
LAB_00074bc8:
      if ((int)*(char *)(param_4 + 0x17) == uVar22) goto LAB_00076202;
LAB_00074bd4:
      if (param_2[0x81] == uVar22) goto LAB_00076202;
      if (param_8 == 0) {
        local_d68 = (1 - (uint)*(byte *)(param_3 + 0x18)) * 4 & 0xff;
        cVar41 = *(char *)(param_3 + 0x17);
        local_df8 = 0;
        goto joined_r0x0007676a;
      }
      local_df8 = 0;
LAB_00076210:
      iVar61 = 0;
      if (*(char *)(param_3 + 0x17) == '\0') goto LAB_00074c0e;
      local_df4 = (byte *)0x0;
LAB_00076220:
      local_d54 = local_db0 - local_dac;
      uVar31 = local_d54 & ~((int)local_d54 >> 0x1f);
      if (0x4e < (int)uVar31) {
        uVar31 = 0x4f;
      }
      uVar32 = (&DAT_000c7470)[uVar31];
      if (local_dd4 < local_ce0) {
        puVar25 = auStack_b00 + local_dac;
        puVar10 = auStack_9d0 + local_dac;
        puVar48 = auStack_4c0;
        pcVar47 = acStack_10d + 2;
        piVar33 = (int *)(param_6 + local_dac * 4);
        iVar61 = local_dd4 << 2;
        puVar16 = auStack_b00 + local_db0;
        cVar41 = cVar63 * '\x02' + '\x01';
        do {
          if (local_df4 == (byte *)0x0) {
            if (local_dac < local_db0) {
              uVar31 = 0;
              puVar9 = puVar25;
              piVar44 = piVar33;
              do {
                piVar60 = piVar44 + 1;
                uVar57 = *(uint *)(*piVar44 + iVar61);
                puVar9 = puVar9 + 1;
                *puVar9 = uVar57;
                uVar31 = uVar31 | uVar57 ^ (int)uVar57 >> 0x1f;
                piVar44 = piVar60;
              } while ((int *)(param_6 + local_db0 * 4) != piVar60);
              goto LAB_000762ec;
            }
LAB_000763ec:
            *(undefined4 *)(puVar48 + -4) = 0;
            pcVar47[-1] = '\0';
          }
          else {
            if (local_db0 <= local_dac) goto LAB_000763ec;
            uVar31 = 0;
            piVar44 = (int *)((int)local_df4 + local_dac * 4);
            puVar9 = puVar10;
            piVar60 = piVar33;
            puVar46 = puVar25;
            do {
              piVar27 = piVar44 + 1;
              uVar57 = *(uint *)(*piVar44 + iVar61);
              uVar62 = *(uint *)(*piVar60 + iVar61);
              puVar9 = puVar9 + 1;
              *puVar9 = uVar57;
              puVar46 = puVar46 + 1;
              *puVar46 = uVar62;
              uVar31 = uVar31 | uVar57 ^ (int)uVar57 >> 0x1f | uVar62 ^ (int)uVar62 >> 0x1f;
              piVar44 = piVar27;
              piVar60 = piVar60 + 1;
            } while ((int *)((int)local_df4 + local_db0 * 4) != piVar27);
LAB_000762ec:
            if (uVar31 == 0) goto LAB_000763ec;
            uVar57 = (uint)(char)((char)LZCOUNT(uVar31) + -5);
            uVar31 = uVar57;
            if (0x18 < (int)uVar57) {
              uVar31 = 0x19;
            }
            if ((int)uVar57 < 0) {
              uVar57 = -uVar31;
              if (local_df4 == (byte *)0x0) {
                if (local_db0 <= local_dac) goto LAB_000770ee;
                uVar62 = 0;
                puVar9 = puVar25;
                do {
                  puVar9 = puVar9 + 1;
                  iVar58 = (int)*puVar9 >> (uVar57 & 0xff);
                  uVar62 = (uint)((longlong)iVar58 * (longlong)iVar58 + ((ulonglong)uVar62 << 0x20)
                                 >> 0x20);
                } while (puVar16 != puVar9);
LAB_0007648a:
                uVar62 = uVar62 << 1;
                if (uVar62 != 0) goto LAB_00076340;
                cVar13 = (char)((uVar31 & 0x7f) << 1);
                *(undefined4 *)(puVar48 + -4) = 0;
              }
              else {
                if (local_db0 <= local_dac) goto LAB_00076d2c;
                uVar62 = 0;
                puVar9 = puVar25;
                puVar46 = puVar10;
                do {
                  puVar9 = puVar9 + 1;
                  puVar46 = puVar46 + 1;
                  iVar8 = (int)*puVar9 >> (uVar57 & 0xff);
                  iVar58 = (int)*puVar46 >> (uVar57 & 0xff);
                  uVar62 = (uint)((longlong)iVar58 * (longlong)iVar58 +
                                  ((longlong)iVar8 * (longlong)iVar8 + ((ulonglong)uVar62 << 0x20) &
                                  0xffffffff00000000) >> 0x20);
                } while (puVar16 != puVar9);
                uVar62 = uVar62 << 1;
                if (uVar62 == 0) goto LAB_0007645a;
LAB_00076340:
                uVar57 = ~uVar62;
                if ((int)~uVar62 < (int)uVar62) {
                  uVar57 = uVar62;
                }
                cVar13 = (char)(LZCOUNT(uVar57) - 1U) + (char)uVar31 * '\x02';
                *(int *)(puVar48 + -4) =
                     (int)((ulonglong)
                           ((longlong)(int)(uVar62 << (LZCOUNT(uVar57) - 1U & 0xff)) *
                           (longlong)(short)((uint)uVar32 >> 0x10)) >> 0x10) << 1;
                if (local_df4 != (byte *)0x0) goto LAB_0007636c;
              }
              pcVar47[-1] = cVar41 - cVar13;
            }
            else if (local_df4 == (byte *)0x0) {
              if (local_dac < local_db0) {
                uVar62 = 0;
                puVar9 = puVar25;
                do {
                  puVar9 = puVar9 + 1;
                  iVar58 = *puVar9 << (uVar31 & 0xff);
                  uVar62 = (uint)((longlong)iVar58 * (longlong)iVar58 + ((ulonglong)uVar62 << 0x20)
                                 >> 0x20);
                } while (puVar16 != puVar9);
                goto LAB_0007648a;
              }
LAB_000770ee:
              *(undefined4 *)(puVar48 + -4) = 0;
              pcVar47[-1] = cVar41 - (char)(uVar31 << 1);
            }
            else {
              if (local_dac < local_db0) {
                uVar62 = 0;
                puVar9 = puVar25;
                puVar46 = puVar10;
                do {
                  puVar9 = puVar9 + 1;
                  puVar46 = puVar46 + 1;
                  iVar8 = *puVar9 << (uVar31 & 0xff);
                  iVar58 = *puVar46 << (uVar31 & 0xff);
                  uVar62 = (uint)((longlong)iVar58 * (longlong)iVar58 +
                                  ((longlong)iVar8 * (longlong)iVar8 + ((ulonglong)uVar62 << 0x20) &
                                  0xffffffff00000000) >> 0x20);
                } while (puVar16 != puVar9);
                uVar62 = uVar62 << 1;
                if (uVar62 != 0) goto LAB_00076340;
LAB_0007645a:
                cVar13 = (char)(uVar31 << 1);
                *(undefined4 *)(puVar48 + -4) = 0;
              }
              else {
LAB_00076d2c:
                cVar13 = (char)(uVar31 << 1);
                *(undefined4 *)(puVar48 + -4) = 0;
              }
LAB_0007636c:
              pcVar47[-1] = cVar63 * '\x02' - cVar13;
            }
          }
          iVar61 = iVar61 + 4;
          puVar48 = puVar48 + 4;
          pcVar47 = pcVar47 + 1;
        } while (local_ce0 << 2 != iVar61);
        local_d8c = local_cf8 + local_dc8;
        bVar12 = local_cf8[local_dc8];
        local_df4 = *(byte **)(iVar51 + local_dc8 * 4);
      }
      else {
        local_df4 = *(byte **)(iVar51 + local_dc8 * 4);
        local_d8c = local_cf8 + local_dc8;
        bVar12 = local_cf8[local_dc8];
      }
    }
    local_d30 = uVar22 + 1;
    local_de0 = (short *)((int)local_d28 + 2);
    iVar61 = ((int)(short)*local_d28 & 0xffffffc0U) << 0x10;
    local_ddc = (int)(char)(((byte)*local_d28 & 0x3f) - 0x26);
    if (cVar1 == '\0') {
      if (bVar12 != 0) {
        local_da0 = local_ce4;
        iVar58 = 0;
        local_d98 = 0;
        local_d88 = 0;
        pbVar14 = (byte *)((int)local_cec + 1);
        local_d84 = local_df4;
        do {
          local_df4 = pbVar14;
          local_ce4 = local_da0 + 1;
          cVar41 = ((byte)*local_da0 & 0x3f) - 0x10;
          iVar8 = ((int)(short)*local_da0 & 0xffffffc0U) << 0x10;
          uVar57 = (uint)*local_d84;
          local_d84 = local_d84 + 1;
          uVar31 = (uint)*local_d84;
          if (uVar57 < uVar31) {
            bVar12 = 0;
            pcVar47 = local_de4 + local_d98;
            do {
              pcVar23 = pcVar47 + 1;
              if ((int)*pcVar47 <= (int)uVar22) {
                bVar12 = 1;
              }
              pcVar47 = pcVar23;
            } while (local_de4 + local_d98 + (uVar31 - uVar57) != pcVar23);
            iVar64 = local_dd4 + iVar58;
            local_d98 = local_d98 + (uVar31 - uVar57);
            local_dec = (int *)(local_5f0 + iVar58 * 4 + 0x48);
            local_df0 = (byte *)((int)&stack0xfffffa5c + iVar58 + 0x45f);
            iVar34 = iVar58 + (uVar31 - uVar57);
            iVar36 = uVar57 - iVar58;
            iVar24 = iVar58;
            do {
              if ((int)(uint)*local_df4 <= iVar36 + iVar24) {
                iVar61 = ((int)*local_de0 & 0xffffffc0U) << 0x10;
                local_df4 = local_df4 + 1;
                local_ddc = (int)(char)(((byte)*local_de0 & 0x3f) - 0x26);
                local_de0 = local_de0 + 1;
              }
              if (param_8 != 0) {
                abStack_c6c[iVar24 + (uVar57 - iVar64)] = bVar12 ^ 1;
              }
              cVar13 = local_de4[iVar24];
              iVar58 = iVar24 + 1;
              local_dec[0xe1] = 0;
              local_df0[0xe1] = '\0';
              FUN_000741a4(iVar8,(int)cVar41,&stack0xfffffa5c,iVar24,iVar61,local_ddc,bVar12,
                           (int)cVar13 <= (int)uVar22,local_df8);
              local_dec = local_dec + 1;
              *local_dec = iVar8;
              local_df0 = local_df0 + 1;
              *local_df0 = cVar41;
              iVar24 = iVar58;
            } while (iVar34 != iVar58);
          }
          local_d88 = local_d88 + 1;
          pbVar14 = local_df4;
          local_da0 = local_ce4;
        } while (local_d88 < (int)(uint)*local_d8c);
      }
    }
    else if (bVar12 != 0) {
      iVar58 = 0;
      local_dc0 = (uint *)0x0;
      local_da0 = (ushort *)0x0;
      pbVar14 = (byte *)((int)local_cec + 1);
      local_dec = (int *)iVar61;
      local_dbc = local_df4;
      do {
        local_df4 = pbVar14;
        uVar57 = (uint)*local_dbc;
        local_dbc = local_dbc + 1;
        uVar31 = (uint)*local_dbc;
        if (uVar57 < uVar31) {
          bVar12 = 0;
          pcVar47 = local_de4 + (int)local_dc0;
          do {
            pcVar23 = pcVar47 + 1;
            if ((int)*pcVar47 <= (int)uVar22) {
              bVar12 = 1;
            }
            pcVar47 = pcVar23;
          } while (local_de4 + (int)local_dc0 + (uVar31 - uVar57) != pcVar23);
          local_dc0 = (uint *)((int)local_dc0 + (uVar31 - uVar57));
          puVar10 = auStack_228 + iVar58;
          puVar48 = (undefined1 *)((int)&stack0xfffffa5c + iVar58 + 0x53f);
          iVar24 = local_dd4 + iVar58;
          iVar8 = (uVar31 - uVar57) + iVar58;
          iVar34 = uVar57 - iVar58;
          puVar37 = (undefined4 *)((int)&stack0xfffffa5c + (uVar57 - local_dd4) * 4);
          iVar61 = iVar58;
          local_df0 = (byte *)((int)&stack0xfffffa5c + (0x460 - local_dd4) + uVar57);
          do {
            uVar32 = *puVar37;
            cVar41 = *local_df0;
            if ((int)(uint)*local_df4 <= iVar34 + iVar61) {
              local_df4 = local_df4 + 1;
              local_dec = (int *)(((int)*local_de0 & 0xffffffc0U) << 0x10);
              local_ddc = (int)(char)(((byte)*local_de0 & 0x3f) - 0x26);
              local_de0 = local_de0 + 1;
            }
            if (param_8 != 0) {
              abStack_c6c[iVar61 + (uVar57 - iVar24)] = bVar12 ^ 1;
            }
            cVar13 = local_de4[iVar61];
            iVar58 = iVar61 + 1;
            puVar10 = puVar10 + 1;
            *puVar10 = 0;
            puVar48 = puVar48 + 1;
            *puVar48 = 0;
            FUN_000741a4(uVar32,(int)cVar41,&stack0xfffffa5c,iVar61,local_dec,local_ddc,bVar12,
                         (int)cVar13 <= (int)uVar22,local_df8);
            puVar37 = puVar37 + 1;
            iVar61 = iVar58;
            local_df0 = local_df0 + 1;
          } while (iVar8 != iVar58);
        }
        local_da0 = (ushort *)((int)local_da0 + 1);
        pbVar14 = local_df4;
      } while ((int)local_da0 < (int)(uint)*local_d8c);
    }
    local_dd0 = (uint)*(byte *)(param_3 + 0x3c);
    if (local_dd0 != 0) {
      local_de0 = (short *)(uint)*(byte *)(param_3 + 0x2f);
      local_df0 = (byte *)(param_3 + 0x2f);
      do {
        pbVar14 = local_df0 + 1;
        psVar35 = (short *)(uint)*pbVar14;
        if (local_de0 < psVar35) {
          iVar24 = -0x10;
          iVar61 = 1;
          iVar58 = 1;
          iVar8 = -0x10;
          piVar33 = (int *)(local_5f0 + (int)local_de0 * 4 + 0x48);
          pcVar47 = (char *)((int)&stack0xfffffa5c + (int)local_de0 + 0x45fU);
          do {
            iVar64 = (int)pcVar47[1];
            piVar44 = piVar33 + 1;
            iVar34 = *piVar44;
            uVar31 = iVar8 - iVar64;
            uVar22 = (uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f);
            if (0x1e < (int)uVar22) {
              uVar22 = 0x1f;
            }
            if ((int)uVar31 < 1) {
              iVar36 = iVar58 >> (uVar22 & 0xff);
            }
            else {
              iVar36 = iVar34 >> (uVar22 & 0xff);
              iVar64 = iVar8;
              iVar34 = iVar58;
            }
            iVar58 = (iVar34 >> 1) + (iVar36 >> 1);
            uVar22 = iVar58 + 0x3fffffff;
            iVar65 = piVar33[0x39];
            if (uVar22 < 0x7ffffffe) {
              iVar58 = iVar34 + iVar36;
              iVar8 = iVar64;
            }
            else {
              iVar8 = iVar64 + 1;
            }
            if (0x7ffffffd < uVar22) {
              iVar8 = (int)(char)iVar8;
            }
            uVar31 = iVar24 - pcVar47[0x39];
            uVar22 = (uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f);
            if (0x1e < (int)uVar22) {
              uVar22 = 0x1f;
            }
            if ((int)uVar31 < 1) {
              iVar34 = iVar61 >> (uVar22 & 0xff);
              iVar24 = (int)pcVar47[0x39];
            }
            else {
              iVar34 = iVar65 >> (uVar22 & 0xff);
              iVar65 = iVar61;
            }
            iVar61 = (iVar65 >> 1) + (iVar34 >> 1);
            if (iVar61 + 0x3fffffffU < 0x7ffffffe) {
              iVar61 = iVar65 + iVar34;
            }
            else {
              iVar24 = (int)(char)((char)iVar24 + '\x01');
            }
            piVar33 = piVar44;
            pcVar47 = pcVar47 + 1;
          } while ((int *)(local_5f0 + (int)psVar35 * 4 + 0x48) != piVar44);
          cVar41 = (char)iVar24;
          local_ddc._0_1_ = (char)iVar8;
        }
        else {
          iVar61 = 1;
          cVar41 = -0x10;
          iVar58 = 1;
          local_ddc._0_1_ = -0x10;
        }
        iVar8 = LZCOUNT(iVar61);
        if ((int)(0x16U - iVar8) < 0) {
          uVar22 = iVar61 << (iVar8 - 0x16U & 0xff);
        }
        else {
          uVar22 = iVar61 >> (0x16U - iVar8 & 0xff);
        }
        iVar61 = (int)((uVar22 & 0x1ff) - 1) >> 1;
        if (iVar61 == -1) {
          iVar61 = iVar58 >> 1;
        }
        else {
          iVar61 = (int)((ulonglong)
                         ((longlong)iVar58 * (longlong)*(short *)(&DAT_000c0948 + iVar61 * 2)) >>
                        0x10);
        }
        uVar22 = (int)((ulonglong)
                       ((longlong)(iVar61 << (LZCOUNT(iVar61) - 1U & 0xff)) *
                       (longlong)*(short *)(&DAT_000c1f2c + (uint)*(byte *)(param_3 + 0x16) * 2)) >>
                      0x10) * 2;
        if (uVar22 == 0) {
          iVar61 = 0;
          cVar41 = -0x10;
        }
        else {
          if ((int)uVar22 < 0) {
            uVar31 = ~uVar22;
          }
          else {
            uVar31 = uVar22;
          }
          iVar61 = (int)(char)((((char)local_ddc + '\x01' + (char)iVar8) - cVar41) -
                              (char)(LZCOUNT(iVar61) - 1U)) +
                   (uint)(byte)(&DAT_000c1f28)[*(byte *)(param_3 + 0x16)];
          cVar41 = (char)(LZCOUNT(uVar31) - 1U);
          if (iVar61 < 0x80) {
            cVar41 = (char)iVar61 - cVar41;
          }
          else {
            cVar41 = '\x7f' - cVar41;
          }
          if (cVar41 < cVar11) {
            iVar61 = uVar22 << (LZCOUNT(uVar31) - 1U & 0xff);
          }
          else {
            iVar61 = 0x40000000;
            cVar41 = cVar11;
          }
        }
        if (local_de0 < psVar35) {
          piVar33 = (int *)((int)&stack0xfffffa5c + ((int)local_de0 + 0x70) * 4);
          pcVar47 = (char *)((int)&stack0xfffffa5c + (int)local_de0 + 0x4cfU);
          do {
            while( true ) {
              pcVar23 = pcVar47 + 1;
              cVar13 = *pcVar23;
              if (cVar13 <= cVar41) break;
              iVar8 = *piVar33;
LAB_0007500a:
              iVar24 = LZCOUNT(iVar8);
              if ((int)(0x16U - iVar24) < 0) {
                uVar22 = iVar8 << (iVar24 - 0x16U & 0xff);
              }
              else {
                uVar22 = iVar8 >> (0x16U - iVar24 & 0xff);
              }
              iVar8 = (int)((uVar22 & 0x1ff) - 1) >> 1;
              if (iVar8 == -1) {
                iVar8 = iVar61 >> 1;
              }
              else {
                iVar8 = (int)((ulonglong)
                              ((longlong)iVar61 * (longlong)*(short *)(&DAT_000c0948 + iVar8 * 2))
                             >> 0x10);
              }
              piVar33[0x38] =
                   (int)((ulonglong)
                         ((longlong)piVar33[0x38] *
                         (longlong)(iVar8 << (LZCOUNT(iVar8) - 1U & 0xff))) >> 0x20) << 1;
              pcVar47[0x39] =
                   ((char)iVar24 + ((pcVar47[0x39] + '\x01') - cVar13) + cVar41) -
                   (char)(LZCOUNT(iVar8) - 1U);
              *piVar33 = iVar61;
              *pcVar23 = cVar41;
              piVar33 = piVar33 + 1;
              pcVar47 = pcVar23;
              if (acStack_d5 + (int)psVar35 == pcVar23) goto LAB_0007507e;
            }
            if ((cVar13 == cVar41) && (iVar8 = *piVar33, iVar61 < iVar8)) goto LAB_0007500a;
            piVar33 = piVar33 + 1;
            pcVar47 = pcVar23;
          } while (acStack_d5 + (int)psVar35 != pcVar23);
LAB_0007507e:
          iVar61 = 0;
          iVar8 = 0;
          pcVar47 = (char *)((int)&stack0xfffffa5c + (int)local_de0 + 0x497U);
          piVar33 = (int *)((int)&stack0xfffffa5c + ((int)local_de0 + 0x38) * 4);
          do {
            piVar44 = piVar33 + 1;
            iVar34 = (int)(char)(pcVar47[0x39] + pcVar47[1]);
            iVar24 = (int)((ulonglong)((longlong)piVar33[0x38] * (longlong)*piVar33) >> 0x20) << 1;
            uVar31 = iVar34 - iVar61;
            uVar22 = (uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f);
            if (0x1e < (int)uVar22) {
              uVar22 = 0x1f;
            }
            if ((int)uVar31 < 1) {
              iVar64 = iVar24 >> (uVar22 & 0xff);
              iVar24 = iVar8;
            }
            else {
              iVar64 = iVar8 >> (uVar22 & 0xff);
              iVar61 = iVar34;
            }
            iVar8 = (iVar24 >> 1) + (iVar64 >> 1);
            uVar22 = iVar8 + 0x3fffffff;
            if (uVar22 < 0x7ffffffe) {
              iVar8 = iVar64 + iVar24;
            }
            iVar24 = piVar33[0xa8];
            if (0x7ffffffd < uVar22) {
              iVar61 = (int)(char)((char)iVar61 + '\x01');
            }
            if (iVar24 == 0) {
              if (local_df8 == 0) {
                cVar41 = pcVar47[0x71];
                iVar24 = piVar33[0x70];
                goto LAB_000750ac;
              }
            }
            else {
              cVar41 = pcVar47[0xa9];
LAB_000750ac:
              uVar31 = cVar41 - iVar61;
              uVar22 = (uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f);
              if (0x1e < (int)uVar22) {
                uVar22 = 0x1f;
              }
              if ((int)uVar31 < 1) {
                iVar34 = iVar24 >> (uVar22 & 0xff);
                iVar24 = iVar8;
              }
              else {
                iVar34 = iVar8 >> (uVar22 & 0xff);
                iVar61 = (int)cVar41;
              }
              iVar8 = (iVar24 >> 1) + (iVar34 >> 1);
              if (iVar8 + 0x3fffffffU < 0x7ffffffe) {
                iVar8 = iVar34 + iVar24;
              }
              else {
                iVar61 = (int)(char)((char)iVar61 + '\x01');
              }
            }
            pcVar47 = pcVar47 + 1;
            piVar33 = piVar44;
          } while ((int *)(auStack_4c0 + (int)psVar35 * 4 + -4) != piVar44);
          if (iVar8 == 0) {
            cVar41 = '\x02';
            iVar58 = local_d94;
            local_dec = (int *)local_de0;
            local_de0 = psVar35;
          }
          else {
            iVar58 = FUN_000a46ec(iVar58,iVar8,auStack_9d0 + 1);
            cVar41 = ((char)local_ddc + (char)auStack_9d0[1]) - (char)iVar61;
            if (cVar41 < '\x04') {
              if (iVar58 < 0x50615f81 || cVar41 != '\x02') {
                if (0x2830afc0 < iVar58 && cVar41 == '\x03') goto LAB_00075724;
                local_de0 = (short *)(uint)*pbVar14;
                local_dec = (int *)(uint)*local_df0;
              }
              else {
                cVar41 = '\x02';
                local_de0 = (short *)(uint)*pbVar14;
                local_dec = (int *)(uint)*local_df0;
                iVar58 = local_d94;
              }
            }
            else {
LAB_00075724:
              cVar41 = '\x02';
              local_de0 = (short *)(uint)*pbVar14;
              local_dec = (int *)(uint)*local_df0;
              iVar58 = local_d94;
            }
            local_dd0 = (uint)*(byte *)(param_3 + 0x3c);
            psVar35 = local_de0;
            if (local_de0 <= local_dec) goto LAB_0007522c;
          }
          cVar41 = cVar41 + '\x01';
          puVar10 = auStack_3e8 + (int)local_dec;
          pcVar47 = (char *)((int)&stack0xfffffa5c + (int)local_dec + 0x4cfU);
          do {
            puVar25 = puVar10 + 1;
            *puVar25 = (uint)((ulonglong)((longlong)(int)*puVar25 * (longlong)iVar58) >> 0x20);
            pcVar23 = pcVar47 + 1;
            *pcVar23 = *pcVar23 + cVar41;
            puVar10[0x71] =
                 (uint)((ulonglong)((longlong)(int)puVar10[0x71] * (longlong)iVar58) >> 0x20);
            pcVar47[0x71] = pcVar47[0x71] + cVar41;
            puVar10[0x39] =
                 (uint)((ulonglong)((longlong)(int)puVar10[0x39] * (longlong)iVar58) >> 0x20);
            pcVar47[0x39] = pcVar47[0x39] + cVar41;
            puVar10 = puVar25;
            pcVar47 = pcVar23;
            psVar35 = local_de0;
          } while (auStack_3e8 + (int)local_de0 != puVar25);
        }
LAB_0007522c:
        local_de0 = psVar35;
        local_df0 = pbVar14;
      } while ((int)(pbVar14 + (-0x2f - param_3)) < (int)local_dd0);
    }
    if (param_8 != 0) {
      FUN_00074448(param_9 + local_dd4 * 4,&stack0xfffffa5c,abStack_c6c,local_db8);
    }
    local_dbc = (byte *)local_d60;
    if (iVar21 <= local_dac) {
      local_dbc = (byte *)local_d78;
    }
    cVar41 = (char)local_dbc;
    if (0 < (int)local_db8) {
      pcVar47 = acStack_d5 + 1;
      puVar10 = auStack_3e8 + 1;
      do {
        while( true ) {
          uVar22 = puVar10[0x70];
          iVar61 = (int)pcVar47[0x70];
          uVar31 = 0;
          if (uVar22 != 0) {
            iVar61 = iVar61 - LZCOUNT(uVar22);
            uVar22 = uVar22 << LZCOUNT(uVar22);
            iVar58 = iVar61 + 2;
            if (iVar61 * -0x80000000 < 0) {
              uVar22 = uVar22 >> 1;
              iVar58 = iVar61 + 3;
            }
            iVar61 = iVar58 >> 1;
            uVar31 = (~(uVar22 >> 10) & 0xffff) *
                     (uint)*(ushort *)(&DAT_000c75b0 + ((uVar22 >> 0x1a) - 0x10) * 2) +
                     (uVar22 >> 10 & 0xffff) *
                     (uint)*(ushort *)(&DAT_000c75b0 + ((uVar22 >> 0x1a) - 0xf) * 2) >> 1;
          }
          uVar22 = iVar61 - (int)local_dbc;
          if ((int)uVar22 < 0) {
            uVar22 = (int)local_dbc - iVar61;
            if (0x1e < (int)uVar22) {
              uVar22 = 0x1f;
            }
            uVar31 = (int)uVar31 >> (uVar22 & 0xff);
          }
          else {
            if (0x1e < (int)uVar22) {
              uVar22 = 0x1f;
            }
            uVar31 = uVar31 << (uVar22 & 0xff);
          }
          puVar10[0x70] = uVar31;
          pcVar47[0x70] = cVar41;
          uVar22 = *puVar10;
          cVar13 = *pcVar47;
          uVar31 = 0;
          if (uVar22 != 0) {
            iVar61 = (int)cVar13 - LZCOUNT(uVar22);
            uVar22 = uVar22 << LZCOUNT(uVar22);
            iVar58 = iVar61 + 2;
            if (iVar61 * -0x80000000 < 0) {
              uVar22 = uVar22 >> 1;
              iVar58 = iVar61 + 3;
            }
            cVar13 = (char)((uint)(iVar58 << 0x17) >> 0x18);
            uVar31 = (~(uVar22 >> 10) & 0xffff) *
                     (uint)*(ushort *)(&DAT_000c75b0 + ((uVar22 >> 0x1a) - 0x10) * 2) +
                     (uVar22 >> 10 & 0xffff) *
                     (uint)*(ushort *)(&DAT_000c75b0 + ((uVar22 >> 0x1a) - 0xf) * 2) >> 1;
          }
          puVar25 = puVar10 + 1;
          *puVar10 = uVar31;
          *pcVar47 = cVar13;
          uVar22 = puVar10[0x38];
          iVar61 = (int)pcVar47[0x38];
          uVar31 = 0;
          if (uVar22 != 0) {
            iVar61 = iVar61 - LZCOUNT(uVar22);
            uVar22 = uVar22 << LZCOUNT(uVar22);
            iVar58 = iVar61 + 2;
            if (iVar61 * -0x80000000 < 0) {
              uVar22 = uVar22 >> 1;
              iVar58 = iVar61 + 3;
            }
            iVar61 = iVar58 >> 1;
            uVar31 = (~(uVar22 >> 10) & 0xffff) *
                     (uint)*(ushort *)(&DAT_000c75b0 + ((uVar22 >> 0x1a) - 0x10) * 2) +
                     (uVar22 >> 10 & 0xffff) *
                     (uint)*(ushort *)(&DAT_000c75b0 + ((uVar22 >> 0x1a) - 0xf) * 2) >> 1;
          }
          uVar22 = iVar61 - (int)local_dbc;
          if ((int)uVar22 < 0) break;
          if (0x1e < (int)uVar22) {
            uVar22 = 0x1f;
          }
          puVar10[0x38] = uVar31 << (uVar22 & 0xff);
          pcVar47[0x38] = cVar41;
          pcVar47 = pcVar47 + 1;
          puVar10 = puVar25;
          if (auStack_3e8 + local_db8 + 1 == puVar25) goto LAB_000753e4;
        }
        uVar22 = (int)local_dbc - iVar61;
        if (0x1e < (int)uVar22) {
          uVar22 = 0x1f;
        }
        puVar10[0x38] = (int)uVar31 >> (uVar22 & 0xff);
        pcVar47[0x38] = cVar41;
        pcVar47 = pcVar47 + 1;
        puVar10 = puVar25;
      } while (auStack_3e8 + local_db8 + 1 != puVar25);
    }
LAB_000753e4:
    if (param_2[0x7f] != 0) {
      if (param_8 == 0) {
        *(char *)(param_2 + 0x7e) = cVar41;
        memcpy(param_2 + 0x70,acStack_d5 + 1,local_db8);
        memcpy(param_2 + 0x38,local_304,local_db8 << 2);
        memcpy(param_2,auStack_3e8 + 1,local_db8 << 2);
      }
      param_2[0x7f] = 0;
    }
    if (param_8 == 0) {
      if ((int)local_db8 < 1) {
LAB_000766d0:
        *(char *)(param_2 + 0x7e) = cVar41;
      }
      else {
        pcVar47 = (char *)((int)param_2 + 0x1bf);
        pcVar15 = pcVar47 + local_db8;
        puVar10 = param_2;
        pcVar23 = acStack_d5 + 1;
        do {
          while( true ) {
            pcVar40 = pcVar23 + 1;
            pcVar47 = pcVar47 + 1;
            uVar22 = (int)*pcVar23 - (int)*pcVar47;
            if ((int)uVar22 < 1) break;
            *puVar10 = (int)*puVar10 >> (uVar22 & 0xff);
            *pcVar47 = (char)uVar22 + *pcVar47;
LAB_00076650:
            puVar10 = puVar10 + 1;
            pcVar23 = pcVar40;
            if (pcVar15 == pcVar47) goto LAB_000766a2;
          }
          uVar31 = (int)*pcVar47 - (int)*pcVar23;
          if (uVar22 == 0) goto LAB_00076650;
          uVar59 = *puVar10;
          uVar62 = LZCOUNT((uVar59 ^ (int)uVar59 >> 0x1f) - ((int)uVar59 >> 0x1f)) - 1;
          uVar57 = -(uVar22 + uVar62);
          if ((int)uVar62 < (int)uVar31) {
            if (0x1e < (int)uVar57) {
              uVar57 = 0x1f;
            }
            iVar61 = *(int *)(iVar7 + (int)pcVar40 * 4);
            *puVar10 = uVar59 << (uVar62 & 0xff);
            cVar13 = *pcVar47;
            *(int *)(iVar7 + (int)pcVar40 * 4) = iVar61 >> (uVar57 & 0xff);
            cVar3 = *pcVar23;
            *pcVar47 = cVar13 - (char)uVar62;
            *pcVar23 = (char)uVar57 + cVar3;
            goto LAB_00076650;
          }
          *puVar10 = uVar59 << (uVar31 & 0xff);
          puVar10 = puVar10 + 1;
          *pcVar47 = (char)uVar22 + *pcVar47;
          pcVar23 = pcVar40;
        } while (pcVar15 != pcVar47);
LAB_000766a2:
        uVar22 = (int)(char)param_2[0x7e] - (int)local_dbc;
        if (-1 < (int)uVar22) {
          if (0x1e < (int)uVar22) {
            uVar22 = 0x1f;
          }
          puVar10 = param_2 + 0x37;
          puVar25 = puVar10 + local_db8;
          do {
            puVar10 = puVar10 + 1;
            *puVar10 = *puVar10 << (uVar22 & 0xff);
          } while (puVar25 != puVar10);
          goto LAB_000766d0;
        }
        uVar22 = (int)local_dbc - (int)(char)param_2[0x7e];
        puVar10 = param_2 + 0x37;
        puVar25 = puVar10 + local_db8;
        if (0x1e < (int)uVar22) {
          uVar22 = 0x1f;
        }
        do {
          puVar10 = puVar10 + 1;
          *puVar10 = (int)*puVar10 >> (uVar22 & 0xff);
        } while (puVar25 != puVar10);
        *(char *)(param_2 + 0x7e) = cVar41;
      }
      if ((int)local_db8 < 1) goto LAB_000766e0;
LAB_00075410:
      iVar61 = -0x1f;
      pcVar47 = acStack_d5 + 1;
      do {
        pcVar23 = pcVar47 + 1;
        if (iVar61 < *pcVar47) {
          iVar61 = (int)*pcVar47;
        }
        pcVar47 = pcVar23;
      } while (acStack_d5 + local_db8 + 1 != pcVar23);
    }
    else {
      if (0 < (int)local_db8) goto LAB_00075410;
LAB_000766e0:
      iVar61 = -0x1f;
    }
    if (local_dac < iVar21) {
      iVar58 = local_d60;
    }
    else {
      iVar58 = local_d78;
    }
    local_da0 = (ushort *)(iVar58 - cVar63);
    iVar58 = iVar61 - (int)local_da0;
    if (iVar58 < -1) {
      iVar58 = (iVar61 - (iVar58 + 1)) - (int)local_da0;
    }
    local_dc8 = iVar58 + 1;
    if (0 < (int)local_db8) {
      puVar10 = auStack_3e8;
      pcVar47 = acStack_d5 + 1;
      do {
        puVar10 = puVar10 + 1;
        cVar41 = *pcVar47;
        uVar22 = (local_dc8 - (int)cVar41) + (int)local_da0 + -1;
        *puVar10 = (int)*puVar10 >> (uVar22 & 0xff);
        pcVar23 = pcVar47 + 1;
        *pcVar47 = cVar41 + (char)uVar22;
        pcVar47 = pcVar23;
      } while (acStack_d5 + local_db8 + 1 != pcVar23);
      if (param_8 == 0) {
        pcVar47 = (char *)((int)param_2 + 0x1bf);
        puVar10 = param_2 + -1;
        pcVar23 = pcVar47 + local_db8;
        do {
          pcVar47 = pcVar47 + 1;
          puVar10 = puVar10 + 1;
          *puVar10 = (int)*puVar10 >> ((local_dc8 - (int)*pcVar47) + (int)local_da0 + -1 & 0xff);
        } while (pcVar23 != pcVar47);
      }
    }
    if (local_dac < local_db0) {
      puVar10 = auStack_3e8 + 2;
      iVar61 = local_db8 - 2;
      uVar22 = local_dd4 & 1;
      iVar58 = local_dd4 * 4;
      local_df0 = (byte *)local_dac;
      local_dc0 = (uint *)0x0;
      do {
        if ((byte *)iVar21 == local_df0 && local_dac < iVar21) {
          uVar31 = (int)local_dbc - local_d78;
          if (param_8 == 0) {
            local_dc0 = (uint *)uVar31;
          }
          if ((int)uVar31 < 0) {
            uVar31 = local_d78 - (int)local_dbc;
            if (0x1e < (int)uVar31) {
              uVar31 = 0x1f;
            }
            if (0 < (int)local_db8) {
              puVar25 = auStack_228;
              puVar16 = local_304;
              do {
                puVar25 = puVar25 + 1;
                *puVar25 = (int)*puVar25 >> (uVar31 & 0xff);
                puVar9 = puVar16 + 1;
                *puVar16 = (int)*puVar16 >> (uVar31 & 0xff);
                puVar16 = puVar9;
              } while (local_304 + local_db8 != puVar9);
            }
          }
          else {
            if (0x1e < (int)uVar31) {
              uVar31 = 0x1f;
            }
            if (0 < (int)local_db8) {
              puVar25 = auStack_228;
              puVar16 = local_304;
              do {
                puVar25 = puVar25 + 1;
                *puVar25 = *puVar25 << (uVar31 & 0xff);
                puVar9 = puVar16 + 1;
                *puVar16 = *puVar16 << (uVar31 & 0xff);
                puVar16 = puVar9;
              } while (local_304 + local_db8 != puVar9);
            }
          }
          if (param_8 == 0) {
            *(char *)(param_2 + 0x7e) = (char)local_d78;
          }
          iVar8 = local_d78 - cVar63;
          iVar24 = (int)local_da0 - iVar8;
          if (-1 < iVar24) {
            local_dc8 = local_dc8 + iVar24;
            local_dbc = (byte *)local_d78;
            local_da0 = (ushort *)iVar24;
            goto LAB_000755c4;
          }
          if ((int)local_db8 < 1) {
            if (param_8 != 0) goto LAB_00075bb6;
            local_dbc = (byte *)local_d78;
            local_da0 = (ushort *)iVar24;
            goto LAB_000755ce;
          }
          uVar31 = iVar8 - (int)local_da0;
          pcVar47 = acStack_d5;
          puVar25 = auStack_3e8 + 1;
          do {
            pcVar47 = pcVar47 + 1;
            puVar16 = puVar25 + 1;
            *puVar25 = (int)*puVar25 >> (uVar31 & 0xff);
            *pcVar47 = *pcVar47 - (char)iVar24;
            puVar25 = puVar16;
          } while (auStack_3e8 + local_db8 + 1 != puVar16);
          if (param_8 == 0) {
            puVar25 = param_2;
            do {
              puVar16 = puVar25 + 1;
              *puVar25 = (int)*puVar25 >> (uVar31 & 0xff);
              puVar25 = puVar16;
            } while (param_2 + local_db8 != puVar16);
            local_dbc = (byte *)local_d78;
            local_da0 = (ushort *)iVar24;
            goto LAB_000755ce;
          }
LAB_00075bb6:
          local_dbc = (byte *)local_d78;
          local_da0 = (ushort *)iVar24;
LAB_00075bbc:
          if ((param_10 & 1) == 0) {
            iVar24 = *(int *)(param_6 + (int)local_df0 * 4);
            iVar8 = 1;
            piVar33 = (int *)(iVar24 + iVar58);
            uVar31 = local_dc8;
            if (0x1e < (int)local_dc8) {
              uVar31 = 0x1f;
            }
            iVar24 = (int)((ulonglong)
                           ((longlong)*(int *)(iVar24 + iVar58) * (longlong)(int)auStack_3e8[1]) >>
                          0x20) << (uVar31 & 0xff);
            bVar12 = (byte)param_2[0x84];
            uVar59 = (uint)bVar12;
            uVar62 = param_2[0x80] + 1 & 0x1ff;
            uVar57 = 0;
            if (1 < (int)local_db8) {
              uVar57 = auStack_228[2];
            }
            if ((auStack_228[1] == 0) && (iVar8 = 0, local_df8 == 0)) {
              iVar24 = iVar24 + (int)((ulonglong)
                                      ((longlong)(int)local_304[0] *
                                      (longlong)*(short *)(&DAT_000c1708 + uVar62 * 4)) >> 0x10) *
                                0x10;
              iVar8 = 0;
            }
            if ((bVar12 & 1) == 0) {
              uVar57 = auStack_228[1];
              if ((bVar12 & 2) != 0) {
                uVar57 = -auStack_228[1];
              }
              *piVar33 = uVar57 + iVar24;
              uVar57 = uVar22;
              if (2 < (int)local_db8) {
                bVar66 = uVar59 != 0;
                piVar44 = piVar33;
                puVar25 = puVar10;
                do {
                  uVar26 = puVar25[0x70];
                  uVar62 = uVar62 + 1;
                  if (uVar59 != 0) {
                    uVar26 = -uVar26;
                  }
                  if ((uVar26 == 0) && (local_df8 == 0)) {
                    uVar62 = uVar62 & 0x1ff;
                    uVar26 = (int)((ulonglong)
                                   ((longlong)(int)puVar25[0x38] *
                                   (longlong)*(short *)(&DAT_000c1708 + uVar62 * 4)) >> 0x10) << 4;
                  }
                  piVar44 = piVar44 + 1;
                  *piVar44 = ((int)((ulonglong)((longlong)*piVar44 * (longlong)(int)*puVar25) >>
                                   0x20) << (uVar31 & 0xff)) + uVar26;
                  puVar25 = puVar25 + 1;
                } while (piVar33 + (local_db8 - 2) != piVar44);
                goto LAB_000759de;
              }
LAB_00075f3a:
              piVar33 = piVar33 + 1;
              if (-1 < (int)local_db8) {
                bVar66 = true;
                puVar25 = auStack_228 + 2;
                puVar16 = local_304 + 1;
                puVar9 = puVar10;
                goto LAB_000759e4;
              }
            }
            else {
              uVar26 = uVar31 + 1;
              if ((int)uVar26 < 0) {
                if ((int)uVar26 < -0x1f) {
                  uVar26 = 0xffffffe1;
                }
                iVar34 = (int)((ulonglong)((longlong)(int)auStack_228[1] * 0x216) >> 0x10) <<
                         (-uVar26 & 0xff);
              }
              else {
                if (0x1e < (int)uVar26) {
                  uVar26 = 0x1f;
                }
                iVar34 = (int)((ulonglong)((longlong)(int)auStack_228[1] * 0x216) >> 0x10) >>
                         (uVar26 & 0xff);
              }
              iVar64 = (int)((ulonglong)((longlong)(int)uVar57 * 0x216) >> 0x10);
              bVar66 = -((int)(uVar59 << 0x1e) >> 0x1f) != uVar22;
              if (bVar66) {
                iVar64 = -iVar64;
                iVar34 = iVar34 + piVar33[-1];
                uVar57 = uVar22;
              }
              else {
                uVar57 = piVar33[-1];
              }
              if (!bVar66) {
                iVar34 = uVar57 - iVar34;
              }
              piVar33[-1] = iVar34;
              *piVar33 = iVar24 + iVar64;
              if ((int)local_db8 < 3) {
                uVar57 = uVar22 ^ 1;
                goto LAB_00075f3a;
              }
              piVar44 = piVar33;
              uVar26 = uVar22;
              puVar25 = puVar10;
              uVar38 = uVar22 ^ 1;
              if (uVar59 != 1) {
                uVar26 = uVar22 ^ 1;
                uVar38 = uVar22;
              }
              do {
                uVar57 = uVar38;
                uVar62 = uVar62 + 1;
                piVar44 = piVar44 + 1;
                iVar24 = (int)((ulonglong)((longlong)*piVar44 * (longlong)(int)*puVar25) >> 0x20) <<
                         (uVar31 & 0xff);
                if (puVar25[0x70] == 0) {
                  if (local_df8 == 0) {
                    uVar62 = uVar62 & 0x1ff;
                    iVar24 = iVar24 + (int)((ulonglong)
                                            ((longlong)(int)puVar25[0x38] *
                                            (longlong)*(short *)(&DAT_000c1708 + uVar62 * 4)) >>
                                           0x10) * 0x10;
                  }
                }
                else {
                  iVar8 = iVar8 + 1;
                }
                if (iVar8 < 0x11) {
                  iVar34 = (int)((ulonglong)((longlong)(int)(puVar25[0x6f] - puVar25[0x71]) * 0x216)
                                >> 0x10);
                  if (uVar26 != 0) {
                    iVar34 = -iVar34;
                  }
                  iVar24 = iVar24 + iVar34;
                }
                *piVar44 = iVar24;
                uVar26 = uVar57;
                puVar25 = puVar25 + 1;
                uVar38 = uVar57 ^ 1;
              } while (piVar33 + (local_db8 - 2) != piVar44);
              bVar66 = true;
LAB_000759de:
              piVar33 = piVar33 + (local_db8 - 1);
              puVar25 = auStack_228 + 2 + iVar61;
              puVar16 = local_304 + 1 + iVar61;
              puVar9 = puVar10 + iVar61;
LAB_000759e4:
              uVar59 = *puVar25;
              iVar34 = (int)((ulonglong)((longlong)*piVar33 * (longlong)(int)*puVar9) >> 0x20) <<
                       (uVar31 & 0xff);
              iVar24 = (int)((ulonglong)((longlong)(int)puVar25[-1] * 0x216) >> 0x10);
              if (uVar59 == 0) {
                if (local_df8 == 0) {
                  iVar34 = iVar34 + (int)((ulonglong)
                                          ((longlong)(int)*puVar16 *
                                          (longlong)
                                          *(short *)(&DAT_000c1708 + (uVar62 + 1 & 0x1ff) * 4)) >>
                                         0x10) * 0x10;
                }
              }
              else {
                iVar8 = iVar8 + 1;
              }
              uVar62 = uVar62 + 1 & 0x1ff;
              if ((bVar12 & 1) == 0) {
                if (bVar66) {
                  uVar59 = -uVar59;
                }
                *piVar33 = iVar34 + uVar59;
              }
              else if (iVar8 < 0x11) {
                if (uVar57 == 0) {
                  *piVar33 = iVar34 + iVar24;
                  if ((int)(local_dd4 + local_db8) < 0x3f) {
                    piVar33[1] = piVar33[1] -
                                 (int)((ulonglong)((longlong)(int)uVar59 * 0x216) >> 0x10);
                  }
                }
                else {
                  *piVar33 = iVar34 - iVar24;
                  if ((int)(local_dd4 + local_db8) < 0x3f) {
                    piVar33[1] = (int)((ulonglong)((longlong)(int)uVar59 * 0x216) >> 0x10) +
                                 piVar33[1];
                  }
                }
              }
              else {
                *piVar33 = iVar34;
              }
            }
            param_2[0x80] = uVar62;
            *(byte *)(param_2 + 0x84) = bVar12 + 1 & 3;
          }
          else {
            uVar31 = local_dc8;
            if (0x1e < (int)local_dc8) {
              uVar31 = 0x1f;
            }
            puVar25 = (uint *)(*(int *)(param_6 + (int)local_df0 * 4) + iVar58);
            uVar57 = param_2[0x84];
            uVar62 = (uint)(byte)uVar57;
            local_df4 = (byte *)param_2[0x80];
            uVar59 = (0xf - local_d60) - *param_1;
            if ((int)uVar59 < 0) {
              uVar26 = *param_1 - (0xf - local_d60);
              uVar59 = (uint)((ulonglong)
                              ((longlong)*(int *)(&DAT_000befa0 + uVar22 * 4 + uVar62 * 8) *
                              (longlong)(int)auStack_228[1]) >> 0x20);
              if (0x7fffffff >> (uVar26 & 0xff) < (int)((int)uVar59 >> 0x1f ^ uVar59)) {
                uVar59 = (int)uVar59 >> 0x1f ^ 0x7fffffff;
              }
              else {
                uVar59 = uVar59 << (uVar26 & 0xff);
              }
            }
            else {
              uVar59 = (int)((ulonglong)
                             ((longlong)*(int *)(&DAT_000befa0 + uVar22 * 4 + uVar62 * 8) *
                             (longlong)(int)auStack_228[1]) >> 0x20) >> (uVar59 & 0xff);
            }
            iVar24 = ((int)uVar59 >> 1) + ((int)puVar25[-1] >> 1);
            iVar8 = SignedSaturate(iVar24,0x1e);
            SignedDoesSaturate(iVar24,0x1e);
            puVar25[-1] = iVar8 << 1;
            if ((int)local_db8 < 1) {
              local_df4 = (byte *)((uint)local_df4 & 0x1ff);
            }
            else {
              iVar24 = 0;
              iVar34 = 0;
              iVar8 = *(int *)(&DAT_000befc0 + uVar62 * 8);
              uVar59 = 0;
              puVar9 = auStack_3e8 + 1;
              puVar16 = puVar25;
              uVar26 = uVar22;
              do {
                uVar38 = puVar9[0x70];
                local_df4 = (byte *)((int)local_df4 + 1U & 0x1ff);
                puVar46 = puVar16 + 1;
                iVar64 = (int)((ulonglong)((longlong)(int)*puVar16 * (longlong)(int)*puVar9) >> 0x20
                              ) << (uVar31 & 0xff);
                if (local_df8 == 0 && uVar38 == 0) {
                  iVar64 = iVar64 + (int)((ulonglong)
                                          ((longlong)(int)puVar9[0x38] *
                                          (longlong)*(short *)(&DAT_000c1708 + (int)local_df4 * 4))
                                         >> 0x10) * 0x10;
                }
                iVar36 = uVar26 * 4;
                uVar26 = uVar26 ^ 1;
                uVar59 = (uint)((longlong)(int)uVar59 *
                                (longlong)*(int *)(&DAT_000befa0 + iVar36 + uVar62 * 8) +
                                ((ulonglong)(iVar8 * uVar38 + iVar64) << 0x20) >> 0x20);
                if (iVar24 < (int)(local_db8 - 1)) {
                  uVar59 = (uint)((longlong)(int)puVar9[0x71] *
                                  (longlong)*(int *)(&DAT_000befa0 + uVar26 * 4 + uVar62 * 8) +
                                  ((ulonglong)uVar59 << 0x20) >> 0x20);
                }
                else if (iVar24 + local_dd4 < 0x3e) {
                  *puVar46 = (int)((ulonglong)
                                   ((longlong)(int)uVar38 *
                                   (longlong)*(int *)(&DAT_000befa0 + uVar26 * 4 + uVar62 * 8)) >>
                                  0x20) + *puVar46;
                }
                *puVar16 = uVar59;
                if ((uVar38 != 0) && (iVar34 = iVar34 + 1, iVar34 == 0x10)) {
                  if (iVar24 + 1 < (int)local_db8) {
                    puVar25 = puVar9 + 1;
                    puVar46 = puVar9 + 0x71;
                    puVar54 = puVar9 + 0x39;
                    do {
                      puVar50 = puVar46 + 1;
                      local_df4 = (byte *)((int)local_df4 + 1U & 0x1ff);
                      puVar16 = puVar16 + 1;
                      iVar34 = (int)((ulonglong)((longlong)(int)*puVar16 * (longlong)(int)*puVar25)
                                    >> 0x20) << (uVar31 & 0xff);
                      if (*puVar46 == 0 && local_df8 == 0) {
                        iVar34 = iVar34 + (int)((ulonglong)
                                                ((longlong)(int)*puVar54 *
                                                (longlong)
                                                *(short *)(&DAT_000c1708 + (int)local_df4 * 4)) >>
                                               0x10) * 0x10;
                      }
                      *puVar16 = *puVar46 * iVar8 + iVar34;
                      puVar25 = puVar25 + 1;
                      puVar46 = puVar50;
                      puVar54 = puVar54 + 1;
                    } while (puVar50 != puVar9 + 0x71 + ((local_db8 + 0x3fffffff) - iVar24));
                  }
                  break;
                }
                iVar24 = iVar24 + 1;
                uVar59 = uVar38;
                puVar9 = puVar9 + 1;
                puVar16 = puVar46;
              } while (puVar25 + local_db8 != puVar46);
            }
            param_2[0x80] = (uint)local_df4;
            *(byte *)(param_2 + 0x84) = (byte)uVar57 + 1 & 3;
          }
        }
        else {
LAB_000755c4:
          if (param_8 != 0) goto LAB_00075bbc;
LAB_000755ce:
          if ((int)local_df0 - local_dac < (int)local_d68) {
            sVar53 = *(short *)(&DAT_000c1f08 + (int)local_df0 * 2 + local_dac * -2);
            sVar56 = 0x7fff - sVar53;
          }
          else {
            sVar56 = 0x7fff;
            sVar53 = 0;
          }
          if (cVar2 == '\0') {
            uVar57 = param_2[0x80];
            uVar31 = local_dc8;
            if (0x1e < (int)local_dc8) {
              uVar31 = 0x1f;
            }
            cVar41 = (char)param_2[0x84];
            iVar24 = *(int *)(param_6 + (int)local_df0 * 4);
            iVar8 = *(int *)(param_7 + (int)local_df0 * 4);
            param_2[0x80] = local_db8 + uVar57 & 0x1ff;
            *(byte *)(param_2 + 0x84) = cVar41 + 1U & 3;
            uVar62 = (int)local_dc0 + 1;
            if ((int)uVar62 < 0) {
              uVar59 = ~(uint)local_dc0;
            }
            else {
              uVar59 = uVar62;
            }
            piVar44 = (int *)(iVar24 + iVar58);
            piVar33 = (int *)(iVar8 + iVar58);
            if (0x1e < (int)uVar59) {
              uVar59 = 0x1f;
            }
            if (sVar53 < 1) {
              if (0 < (int)local_db8) {
                piVar33 = piVar33 + -1;
                puVar25 = auStack_3e8;
                piVar60 = piVar44;
                local_df4 = (byte *)uVar22;
                do {
                  puVar25 = puVar25 + 1;
                  uVar57 = uVar57 + 1;
                  piVar27 = piVar60 + 1;
                  piVar33 = piVar33 + 1;
                  uVar62 = puVar25[0x70];
                  iVar8 = (int)((ulonglong)((longlong)*piVar60 * (longlong)(int)*puVar25) >> 0x20)
                          << (uVar31 & 0xff);
                  iVar24 = (int)((ulonglong)((longlong)*piVar33 * (longlong)(int)*puVar25) >> 0x20)
                           << (uVar31 & 0xff);
                  if (uVar62 == 0) {
                    if (local_df8 == 0) {
                      uVar57 = uVar57 & 0x1ff;
                      iVar8 = iVar8 + (int)((ulonglong)
                                            ((longlong)(int)puVar25[0x38] *
                                            (longlong)*(short *)(&DAT_000c1708 + uVar57 * 4)) >>
                                           0x10) * 0x10;
                      iVar24 = iVar24 + (int)((ulonglong)
                                              ((longlong)(int)puVar25[0x38] *
                                              (longlong)*(short *)(&DAT_000c170a + uVar57 * 4)) >>
                                             0x10) * 0x10;
                    }
                  }
                  else {
                    switch(cVar41) {
                    case '\0':
                      iVar8 = iVar8 + uVar62;
                      break;
                    case '\x01':
                      if (local_df4 != (byte *)0x0) goto LAB_00076134;
LAB_00076124:
                      iVar24 = iVar24 + uVar62;
                      break;
                    case '\x02':
                      iVar8 = iVar8 - uVar62;
                      break;
                    case '\x03':
                      if (local_df4 != (byte *)0x0) goto LAB_00076124;
LAB_00076134:
                      iVar24 = iVar24 - uVar62;
                    }
                  }
                  *piVar60 = iVar8;
                  *piVar33 = iVar24;
                  local_df4 = (byte *)((uint)local_df4 ^ 1);
                  piVar60 = piVar27;
                } while (piVar44 + local_db8 != piVar27);
              }
            }
            else if (0 < (int)local_db8) {
              puVar25 = auStack_3e8;
              uVar26 = uVar22;
              puVar16 = param_2;
              do {
                puVar25 = puVar25 + 1;
                puVar9 = puVar16 + 1;
                iVar8 = (int)((ulonglong)((longlong)(int)*puVar25 * (longlong)sVar56) >> 0x10) * 2 +
                        (int)((ulonglong)((longlong)(int)*puVar16 * (longlong)sVar53) >> 0x10) * 2;
                if ((int)uVar62 < 0) {
                  local_de0 = (short *)(((int)((ulonglong)
                                               ((longlong)(int)puVar16[0x38] * (longlong)sVar53) >>
                                              0x10) >> (uVar59 & 0xff)) +
                                       (int)((ulonglong)
                                             ((longlong)(int)puVar25[0x38] * (longlong)sVar56) >>
                                            0x10) * 2);
                }
                else {
                  local_de0 = (short *)(((int)((ulonglong)
                                               ((longlong)(int)puVar16[0x38] * (longlong)sVar53) >>
                                              0x10) << (uVar59 & 0xff)) +
                                       (int)((ulonglong)
                                             ((longlong)(int)puVar25[0x38] * (longlong)sVar56) >>
                                            0x10) * 2);
                }
                uVar38 = puVar25[0x70];
                uVar57 = uVar57 + 1;
                iVar24 = (int)((ulonglong)((longlong)*piVar44 * (longlong)iVar8) >> 0x20) <<
                         (uVar31 & 0xff);
                iVar8 = (int)((ulonglong)((longlong)*piVar33 * (longlong)iVar8) >> 0x20) <<
                        (uVar31 & 0xff);
                if (uVar38 == 0) {
                  if (local_df8 == 0) {
                    uVar57 = uVar57 & 0x1ff;
                    iVar24 = iVar24 + (int)((ulonglong)
                                            ((longlong)(int)local_de0 *
                                            (longlong)*(short *)(&DAT_000c1708 + uVar57 * 4)) >>
                                           0x10) * 0x10;
                    iVar8 = iVar8 + (int)((ulonglong)
                                          ((longlong)(int)local_de0 *
                                          (longlong)*(short *)(&DAT_000c170a + uVar57 * 4)) >> 0x10)
                                    * 0x10;
                  }
                  piVar27 = piVar44 + 1;
                  *piVar44 = iVar24;
                  piVar60 = piVar33 + 1;
                  *piVar33 = iVar8;
                }
                else {
                  piVar60 = piVar33;
                  piVar27 = piVar44;
                  switch(cVar41) {
                  case '\0':
                    piVar27 = piVar44 + 1;
                    *piVar44 = iVar24 + uVar38;
                    piVar60 = piVar33 + 1;
                    *piVar33 = iVar8;
                    break;
                  case '\x01':
                    *piVar44 = iVar24;
                    if (uVar26 != 0) goto LAB_00075e50;
LAB_00075e32:
                    piVar27 = piVar44 + 1;
                    piVar60 = piVar33 + 1;
                    *piVar33 = iVar8 + uVar38;
                    break;
                  case '\x02':
                    piVar27 = piVar44 + 1;
                    *piVar44 = iVar24 - uVar38;
                    piVar60 = piVar33 + 1;
                    *piVar33 = iVar8;
                    break;
                  case '\x03':
                    *piVar44 = iVar24;
                    if (uVar26 != 0) goto LAB_00075e32;
LAB_00075e50:
                    piVar27 = piVar44 + 1;
                    piVar60 = piVar33 + 1;
                    *piVar33 = iVar8 - uVar38;
                  }
                }
                uVar26 = uVar26 ^ 1;
                piVar33 = piVar60;
                piVar44 = piVar27;
                puVar16 = puVar9;
              } while (param_2 + local_db8 != puVar9);
            }
          }
          else {
            uVar31 = local_dc8;
            if (0x1e < (int)local_dc8) {
              uVar31 = 0x1f;
            }
            uVar57 = param_2[0x80];
            piVar44 = (int *)(*(int *)(param_6 + (int)local_df0 * 4) + iVar58);
            piVar33 = (int *)(*(int *)(param_7 + (int)local_df0 * 4) + iVar58);
            param_2[0x80] = local_db8 + uVar57 & 0x1ff;
            uVar62 = (int)local_dc0 + 1;
            if ((int)uVar62 < 0) {
              uVar59 = ~(uint)local_dc0;
            }
            else {
              uVar59 = uVar62;
            }
            if (0x1e < (int)uVar59) {
              uVar59 = 0x1f;
            }
            if (sVar53 < 1) {
              if (0 < (int)local_db8) {
                piVar33 = piVar33 + -1;
                puVar25 = auStack_3e8;
                piVar60 = piVar44;
                do {
                  puVar25 = puVar25 + 1;
                  uVar57 = uVar57 + 1;
                  piVar27 = piVar60 + 1;
                  piVar33 = piVar33 + 1;
                  iVar8 = (int)((ulonglong)((longlong)*piVar60 * (longlong)(int)*puVar25) >> 0x20)
                          << (uVar31 & 0xff);
                  iVar24 = (int)((ulonglong)((longlong)*piVar33 * (longlong)(int)*puVar25) >> 0x20)
                           << (uVar31 & 0xff);
                  if (local_df8 == 0 && puVar25[0x70] == 0) {
                    uVar57 = uVar57 & 0x1ff;
                    iVar8 = iVar8 + (int)((ulonglong)
                                          ((longlong)(int)puVar25[0x38] *
                                          (longlong)*(short *)(&DAT_000c1708 + uVar57 * 4)) >> 0x10)
                                    * 0x10;
                    iVar24 = iVar24 + (int)((ulonglong)
                                            ((longlong)(int)puVar25[0x38] *
                                            (longlong)*(short *)(&DAT_000c170a + uVar57 * 4)) >>
                                           0x10) * 0x10;
                  }
                  *piVar60 = iVar8;
                  *piVar33 = iVar24;
                  piVar60 = piVar27;
                } while (piVar44 + local_db8 != piVar27);
              }
            }
            else if (0 < (int)local_db8) {
              puVar25 = auStack_3e8;
              piVar60 = piVar44 + local_db8;
              puVar16 = param_2 + -1;
              do {
                puVar25 = puVar25 + 1;
                uVar57 = uVar57 + 1;
                iVar24 = (int)((ulonglong)((longlong)(int)*puVar25 * (longlong)sVar56) >> 0x10) * 2
                         + (int)((ulonglong)((longlong)(int)puVar16[1] * (longlong)sVar53) >> 0x10)
                           * 2;
                iVar8 = (int)((ulonglong)((longlong)(int)puVar16[0x39] * (longlong)sVar53) >> 0x10);
                if ((int)uVar62 < 0) {
                  iVar8 = iVar8 >> (uVar59 & 0xff);
                }
                else {
                  iVar8 = iVar8 << (uVar59 & 0xff);
                }
                iVar34 = (int)((ulonglong)((longlong)*piVar44 * (longlong)iVar24) >> 0x20) <<
                         (uVar31 & 0xff);
                iVar8 = iVar8 + (int)((ulonglong)((longlong)(int)puVar25[0x38] * (longlong)sVar56)
                                     >> 0x10) * 2;
                iVar24 = (int)((ulonglong)((longlong)*piVar33 * (longlong)iVar24) >> 0x20) <<
                         (uVar31 & 0xff);
                if (local_df8 == 0 && puVar25[0x70] == 0) {
                  uVar57 = uVar57 & 0x1ff;
                  iVar34 = iVar34 + (int)((ulonglong)
                                          ((longlong)iVar8 *
                                          (longlong)*(short *)(&DAT_000c1708 + uVar57 * 4)) >> 0x10)
                                    * 0x10;
                  iVar24 = iVar24 + (int)((ulonglong)
                                          ((longlong)iVar8 *
                                          (longlong)*(short *)(&DAT_000c170a + uVar57 * 4)) >> 0x10)
                                    * 0x10;
                }
                *piVar44 = iVar34;
                piVar44 = piVar44 + 1;
                *piVar33 = iVar24;
                piVar33 = piVar33 + 1;
                puVar16 = puVar16 + 1;
              } while (piVar60 != piVar44);
            }
          }
        }
        puVar37 = (undefined4 *)&stack0xfffffa5c;
        if (iVar21 <= (int)local_df0) {
          puVar37 = auStack_5a3;
        }
        local_df0 = (byte *)((int)local_df0 + 1);
        *(char *)(puVar37 + 0x15e) = ((acStack_d5[1] + '\x10') - (char)param_1[2]) - (char)local_dc8
        ;
      } while (local_df0 != (byte *)local_db0);
    }
    if (cVar2 != '\0') {
      uVar22 = (uint)local_d3c[0x3df];
      iVar61 = local_dd4 + local_db8;
      if (uVar22 == 0) {
        if (0 < (int)local_d54) {
          uVar22 = 0;
          do {
            if ((int)local_dd4 < iVar61) {
              iVar58 = *(int *)(param_6 + local_dac * 4 + uVar22 * 4);
              piVar33 = (int *)(iVar58 + local_dd4 * 4);
              piVar44 = (int *)(*(int *)(local_dac * 4 + param_7 + uVar22 * 4) + local_dd4 * 4);
              do {
                piVar60 = piVar33 + 1;
                *piVar33 = *piVar33 >> 3;
                *piVar44 = *piVar44 >> 3;
                piVar33 = piVar60;
                piVar44 = piVar44 + 1;
              } while ((int *)(iVar58 + iVar61 * 4) != piVar60);
            }
            uVar22 = uVar22 + 1;
          } while (local_d54 != uVar22);
        }
      }
      else {
        uVar31 = 0x20 - LZCOUNT(local_d54);
        if ((int)local_d54 < 1) {
          iVar58 = 0x40000000;
          iVar8 = 1;
          auStack_c30[1] = 0;
LAB_00076f5c:
          iVar8 = iVar8 - LZCOUNT(iVar58);
          uVar22 = iVar58 << LZCOUNT(iVar58);
          iVar58 = iVar8 + 2;
          if (iVar8 * -0x80000000 < 0) {
            iVar58 = iVar8 + 3;
            uVar22 = uVar22 >> 1;
          }
          iVar8 = iVar58 >> 1;
          uVar22 = (~(uVar22 >> 10) & 0xffff) *
                   (uint)*(ushort *)(&DAT_000c75b0 + ((uVar22 >> 0x1a) - 0x10) * 2) +
                   (uVar22 >> 10 & 0xffff) *
                   (uint)*(ushort *)(&DAT_000c75b0 + ((uVar22 >> 0x1a) - 0xf) * 2) >> 1;
          if ((int)local_d54 < 1) goto LAB_00076e06;
          local_dc4 = local_dd4 << 2;
        }
        else {
          local_dc4 = local_dd4 * 4;
          puVar10 = auStack_c30 + 1;
          puVar25 = auStack_b00 + 1;
          pcVar47 = local_63c;
          bVar12 = *(byte *)(param_3 + 8);
          puVar46 = auStack_9d0 + 1;
          uVar57 = 0x20 - LZCOUNT(local_dd4);
          uVar62 = 0x20 - LZCOUNT(local_db8);
          puVar16 = auStack_b00;
          local_df8 = 0;
          local_de0 = (short *)0xffffffe1;
          local_df0 = (byte *)0x0;
          local_dec = (int *)0x0;
          local_ddc = -0x1f;
          iVar58 = local_dac;
          puVar9 = puVar46;
          do {
            if (iVar58 < (int)((uint)bVar12 * 3)) {
              cVar63 = (char)param_1[1];
            }
            else {
              cVar63 = (char)*param_1;
            }
            if (local_dd4 == 0) {
              *puVar9 = 0;
              *pcVar47 = '\0';
            }
            else {
              uVar59 = 0;
              puVar17 = *(uint **)(param_7 + iVar58 * 4);
              puVar50 = (uint *)(*(int *)(param_6 + iVar58 * 4) + -4);
              puVar18 = puVar17;
              puVar54 = puVar16;
              puVar20 = auStack_c30;
              do {
                puVar19 = puVar18 + 1;
                uVar38 = *puVar18;
                puVar54 = puVar54 + 1;
                *puVar54 = uVar38;
                puVar50 = puVar50 + 1;
                uVar26 = *puVar50;
                puVar20 = puVar20 + 1;
                *puVar20 = uVar26;
                uVar59 = uVar59 | uVar38 ^ (int)uVar38 >> 0x1f | uVar26 ^ (int)uVar26 >> 0x1f;
                puVar18 = puVar19;
              } while (puVar17 + local_dd4 != puVar19);
              *puVar9 = 0;
              if (uVar59 == 0) {
                *pcVar47 = '\0';
              }
              else {
                iVar8 = LZCOUNT(uVar59);
                if (iVar8 != 1) {
                  uVar26 = 2 - iVar8;
                }
                cVar63 = '\x0f' - cVar63;
                if (iVar8 != 1) {
                  iVar8 = iVar8 + -2;
                  cVar63 = cVar63 + (char)uVar26;
                }
                else {
                  iVar8 = 0;
                }
                *pcVar47 = ('!' - (char)LZCOUNT(local_dd4)) + cVar63 * '\x02';
                FUN_000a82e8(puVar10,local_dd4,iVar8);
                FUN_000a82e8(puVar25,local_dd4,iVar8);
                uVar59 = *puVar9;
                puVar54 = auStack_c30;
                puVar50 = puVar16;
                do {
                  puVar54 = puVar54 + 1;
                  puVar50 = puVar50 + 1;
                  uVar59 = uVar59 + ((int)((ulonglong)
                                           ((longlong)(int)*puVar54 * (longlong)(int)*puVar54) >>
                                          0x20) >> (uVar57 & 0xff)) +
                           ((int)((ulonglong)((longlong)(int)*puVar50 * (longlong)(int)*puVar50) >>
                                 0x20) >> (uVar57 & 0xff));
                } while (auStack_c30 + local_dd4 != puVar54);
                *puVar9 = uVar59;
              }
            }
            puVar48 = &uStack_28;
            if ((int)((uint)bVar12 << 4) <= iVar58) {
              puVar48 = auStack_27;
            }
            cVar63 = puVar48[-4];
            if ((int)local_dd4 < iVar61) {
              uVar59 = 0;
              iVar8 = *(int *)(param_7 + iVar58 * 4);
              puVar20 = (uint *)(iVar8 + local_dc4);
              puVar18 = (uint *)(*(int *)(param_6 + iVar58 * 4) + local_dc4);
              puVar54 = auStack_b00 + local_dd4;
              puVar50 = auStack_c30 + local_dd4;
              do {
                puVar17 = puVar20 + 1;
                uVar38 = *puVar20;
                puVar54 = puVar54 + 1;
                *puVar54 = uVar38;
                uVar26 = *puVar18;
                puVar50 = puVar50 + 1;
                *puVar50 = uVar26;
                uVar59 = uVar59 | uVar38 ^ (int)uVar38 >> 0x1f | uVar26 ^ (int)uVar26 >> 0x1f;
                puVar20 = puVar17;
                puVar18 = puVar18 + 1;
              } while ((uint *)(iVar8 + iVar61 * 4) != puVar17);
              puVar9[0x4c] = 0;
              pcVar47[0x4c] = '\0';
              if (uVar59 == 0) {
                uVar59 = puVar9[0x4c];
                iVar8 = 0;
              }
              else {
                iVar8 = LZCOUNT(uVar59);
                if (iVar8 == 1) {
                  iVar8 = 0;
                }
                else {
                  cVar63 = cVar63 + ('\x02' - (char)iVar8);
                  iVar8 = iVar8 + -2;
                }
                pcVar47[0x4c] = (char)uVar62 + cVar63 * '\x02' + '\x01';
                FUN_000a82e8(puVar10 + local_dd4,local_db8,iVar8);
                FUN_000a82e8(puVar25 + local_dd4,local_db8,iVar8);
                uVar59 = puVar9[0x4c];
                puVar50 = auStack_b00 + local_dd4;
                puVar54 = auStack_c30 + local_dd4;
                do {
                  puVar54 = puVar54 + 1;
                  puVar50 = puVar50 + 1;
                  uVar59 = uVar59 + ((int)((ulonglong)
                                           ((longlong)(int)*puVar54 * (longlong)(int)*puVar54) >>
                                          0x20) >> (uVar62 & 0xff)) +
                           ((int)((ulonglong)((longlong)(int)*puVar50 * (longlong)(int)*puVar50) >>
                                 0x20) >> (uVar62 & 0xff));
                } while (auStack_c30 + iVar61 != puVar54);
                puVar9[0x4c] = uVar59;
                iVar8 = (int)pcVar47[0x4c];
              }
            }
            else {
              puVar9[0x4c] = 0;
              iVar8 = 0;
              pcVar47[0x4c] = '\0';
              uVar59 = puVar9[0x4c];
            }
            iVar24 = (int)*pcVar47;
            uVar26 = *puVar9;
            if (local_ddc < iVar24) {
              uVar38 = iVar24 - local_ddc;
              if (0x1e < (int)uVar38) {
                uVar38 = 0x1f;
              }
              local_df0 = (byte *)((int)local_df0 >> (uVar38 & 0xff));
              local_ddc = iVar24;
            }
            else if (iVar24 < local_ddc) {
              uVar38 = local_ddc - iVar24;
              if (0x1e < (int)uVar38) {
                uVar38 = 0x1f;
              }
              uVar26 = (int)uVar26 >> (uVar38 & 0xff);
            }
            local_df0 = (byte *)((int)local_df0 + ((int)uVar26 >> (uVar31 & 0xff)));
            if ((int)local_de0 < iVar8) {
              uVar26 = iVar8 - (int)local_de0;
              if (0x1e < (int)uVar26) {
                uVar26 = 0x1f;
              }
              local_df8 = local_df8 >> (uVar26 & 0xff);
              local_de0 = (short *)iVar8;
            }
            else if (iVar8 < (int)local_de0) {
              uVar26 = (int)local_de0 - iVar8;
              if (0x1e < (int)uVar26) {
                uVar26 = 0x1f;
              }
              uVar59 = (int)uVar59 >> (uVar26 & 0xff);
            }
            iVar58 = iVar58 + 1;
            puVar9 = puVar9 + 1;
            local_df8 = local_df8 + ((int)uVar59 >> (uVar31 & 0xff));
            local_dec = (int *)((int)local_dec + 1);
            pcVar47 = pcVar47 + 1;
          } while ((int *)local_d54 != local_dec);
          puVar54 = (uint *)(local_d54 + (int)puVar46);
          puVar9 = auStack_9d0;
          do {
            while( true ) {
              puVar50 = puVar9 + 1;
              iVar58 = FUN_000a4688(*puVar50,local_d54,puVar10);
              uVar57 = auStack_c30[1];
              if (local_df0 == (byte *)0x0) break;
              uVar62 = puVar46[0xe4];
              iVar58 = FUN_000a46ec(iVar58,local_df0,puVar10);
              uVar62 = ((uVar57 + (char)uVar62 + 0x1f) - (local_ddc + uVar31)) + auStack_c30[1];
              *puVar25 = uVar62;
              uVar57 = 0;
              if (iVar58 != 0) {
                iVar8 = uVar62 - LZCOUNT(iVar58);
                uVar57 = iVar58 << LZCOUNT(iVar58);
                iVar58 = iVar8 + 2;
                if (iVar8 * -0x80000000 < 0) {
                  uVar57 = uVar57 >> 1;
                  iVar58 = iVar8 + 3;
                }
                uVar62 = iVar58 >> 1;
                uVar4 = *(ushort *)(&DAT_000c75b0 + ((uVar57 >> 0x1a) - 0xf) * 2);
                uVar5 = *(ushort *)(&DAT_000c75b0 + ((uVar57 >> 0x1a) - 0x10) * 2);
                *puVar25 = uVar62;
                uVar57 = (~(uVar57 >> 10) & 0xffff) * (uint)uVar5 +
                         (uVar57 >> 10 & 0xffff) * (uint)uVar4 >> 1;
              }
              if ((int)uVar62 < 0) {
                *puVar25 = 0;
                puVar9[0x99] = (int)uVar57 >> (-uVar62 & 0xff);
              }
              else {
                puVar9[0x99] = uVar57;
              }
LAB_00076a78:
              puVar46 = (uint *)((int)puVar46 + 1);
              puVar25 = puVar25 + 1;
              puVar9 = puVar50;
              if (puVar54 == puVar46) goto LAB_00076aac;
            }
            if (iVar58 == 0) {
              puVar9[0x99] = 0;
              *puVar25 = 0;
              goto LAB_00076a78;
            }
            puVar46 = (uint *)((int)puVar46 + 1);
            puVar9[0x99] = 0x7fffffff;
            *puVar25 = 0;
            puVar25 = puVar25 + 1;
            puVar9 = puVar50;
          } while (puVar54 != puVar46);
LAB_00076aac:
          iVar58 = 0;
          local_dec = (int *)0x51eb8500;
          puVar25 = local_89c;
          iVar8 = -0x1f;
          uVar57 = 0;
          pcVar47 = local_5f0;
          do {
            puVar16 = puVar16 + 1;
            uVar62 = *puVar16;
            if ((int)uVar62 < 0) {
              uVar62 = (int)puVar25[0x4c] >> (-uVar62 & 0xff);
              puVar25[0x4c] = uVar62;
              *puVar16 = uVar22;
              uVar59 = (0x40000000 >> (uVar22 - 1 & 0xff)) + ((int)(uVar62 + 0x80000001) >> 1);
              uVar62 = uVar22;
            }
            else {
              uVar59 = (0x40000000 >> ((uVar22 - 1) + uVar62 & 0xff)) +
                       ((int)(puVar25[0x4c] - (0x7fffffff >> (uVar62 & 0xff))) >> 1);
              *puVar16 = uVar62 + uVar22;
              uVar62 = uVar62 + uVar22;
            }
            if ((int)uVar59 < 0x66666680 >> (uVar62 + 2 & 0xff)) {
              *puVar16 = 0xfffffffe;
              cVar63 = -4;
              puVar25[0x4c] = 0x66666680;
              piVar33 = local_dec;
            }
            else {
              uVar26 = 0;
              if (uVar59 != 0) {
                if ((int)uVar59 < 0) {
                  uVar38 = ~uVar59;
                }
                else {
                  uVar38 = uVar59;
                }
                uVar26 = uVar59 << (LZCOUNT(uVar38) - 1U & 0xff);
                uVar62 = uVar62 - (LZCOUNT(uVar38) - 1U);
              }
              puVar25[0x4c] = uVar26;
              *puVar16 = uVar62;
              cVar63 = (char)(uVar62 << 1);
              piVar33 = (int *)((int)((ulonglong)((longlong)(int)uVar26 * (longlong)(int)uVar26) >>
                                     0x20) << 1);
            }
            uVar62 = FUN_000a4688(*puVar25,piVar33,puVar10);
            *puVar25 = uVar62;
            cVar63 = (char)auStack_c30[1] + *pcVar47 + cVar63;
            iVar24 = (int)cVar63;
            *pcVar47 = cVar63;
            if (iVar8 < iVar24) {
              uVar59 = iVar24 - iVar8;
              uVar62 = *puVar25;
              if (0x1e < (int)uVar59) {
                uVar59 = 0x1f;
              }
              iVar58 = iVar58 >> (uVar59 & 0xff);
              iVar8 = iVar24;
            }
            else if (iVar24 < iVar8) {
              uVar62 = (int)*puVar25 >> (iVar8 - iVar24 & 0xffU);
              *puVar25 = uVar62;
            }
            else {
              uVar62 = *puVar25;
            }
            uVar57 = uVar57 + 1;
            puVar25 = puVar25 + 1;
            iVar58 = iVar58 + ((int)uVar62 >> (uVar31 & 0xff));
            pcVar47 = pcVar47 + 1;
          } while (local_d54 != uVar57);
          auStack_c30[1] = 0;
          if (local_df8 == 0 || iVar58 == 0) {
            iVar58 = 0x40000000;
            iVar8 = 1;
            goto LAB_00076f5c;
          }
          iVar58 = FUN_000a46ec(local_df8,iVar58);
          iVar8 = ((int)local_de0 - iVar8) + auStack_c30[1];
          uVar22 = 0;
          if (iVar58 != 0) goto LAB_00076f5c;
        }
        local_dc0 = auStack_b00;
        local_dd8 = iVar61 * 4;
        puVar10 = local_dc0;
        puVar25 = local_76c;
        do {
          puVar10 = puVar10 + 1;
          uVar57 = *puVar25;
          uVar31 = *puVar10 + iVar8;
          *puVar10 = uVar31;
          if (3 < (int)uVar31) {
            *puVar10 = 3;
          }
          puVar16 = puVar25 + 1;
          *puVar25 = (int)((ulonglong)((longlong)(int)uVar57 * (longlong)(int)uVar22) >> 0x20) << 1;
          if (3 < (int)uVar31) {
            *puVar25 = 0x7fffffff;
          }
          puVar25 = puVar16;
        } while (local_76c + local_d54 != puVar16);
        uVar22 = 0;
        puVar10 = local_76c;
        do {
          local_dc0 = local_dc0 + 1;
          uVar31 = (int)*puVar10 >> (3 - *local_dc0 & 0xff);
          *puVar10 = uVar31;
          if ((int)local_dd4 < iVar61) {
            iVar58 = *(int *)(param_6 + local_dac * 4 + uVar22 * 4);
            piVar33 = (int *)(iVar58 + local_dc4);
            piVar44 = (int *)(*(int *)(local_dac * 4 + param_7 + uVar22 * 4) + local_dc4);
            do {
              piVar60 = piVar33 + 1;
              *piVar33 = (int)((ulonglong)((longlong)*piVar33 * (longlong)(int)uVar31) >> 0x20) << 1
              ;
              *piVar44 = (int)((ulonglong)((longlong)*piVar44 * (longlong)(int)uVar31) >> 0x20) << 1
              ;
              piVar33 = piVar60;
              piVar44 = piVar44 + 1;
            } while (piVar60 != (int *)(iVar58 + local_dd8));
          }
          uVar22 = uVar22 + 1;
          puVar10 = puVar10 + 1;
        } while (local_d54 != uVar22);
      }
LAB_00076e06:
      if (local_dac < local_db0) {
        iVar61 = local_dd4 * 4;
        bVar66 = local_dac <= iVar21;
        piVar33 = (int *)(param_6 + local_dac * 4);
        piVar44 = (int *)(local_dac * 4 + param_7);
        do {
          iVar58 = 0;
          if (iVar21 < local_db0 && bVar66) {
            iVar58 = (int)local_2b - (int)local_2c;
          }
          iVar8 = *piVar33;
          if (iVar21 <= local_dac) {
            iVar58 = 0;
          }
          bVar12 = (byte)param_2[0x84];
          iVar24 = *piVar44;
          *(byte *)(param_2 + 0x84) = bVar12 + 1 & 3;
          if (0 < (int)local_db8) {
            piVar60 = (int *)(iVar8 + iVar61);
            piVar27 = (int *)(iVar24 + iVar61);
            puVar10 = auStack_228;
            uVar22 = local_dd4 & 1;
            do {
              puVar10 = puVar10 + 1;
              uVar31 = *puVar10;
              if (uVar31 != 0) {
                if (iVar58 - local_cb8 < 1) {
                  iVar8 = (int)uVar31 >> (local_cb8 - iVar58 & 0xffU);
                }
                else {
                  iVar8 = uVar31 << (iVar58 - local_cb8 & 0xffU);
                }
                if ((bVar12 & 2) != 0) {
                  iVar8 = -iVar8;
                }
                if ((bVar12 & 1) == 0) {
                  *piVar60 = iVar8 + *piVar60;
                }
                else {
                  if (uVar22 == 1) {
                    iVar8 = -iVar8;
                  }
                  *piVar27 = iVar8 + *piVar27;
                }
              }
              piVar27 = piVar27 + 1;
              piVar60 = piVar60 + 1;
              uVar22 = uVar22 ^ 1;
            } while (piVar27 != (int *)(iVar24 + iVar61 + local_db8 * 4));
          }
          local_dac = local_dac + 1;
          piVar33 = piVar33 + 1;
          piVar44 = piVar44 + 1;
        } while (local_dac != local_db0);
      }
    }
    if (param_8 == 0) {
      memcpy(param_2,auStack_3e8 + 1,local_db8 << 2);
      memcpy(param_2 + 0x70,acStack_d5 + 1,local_db8);
      memcpy(param_2 + 0x38,local_304,local_db8 << 2);
    }
    local_d3c = local_d3c + 1;
    uVar22 = local_d30;
  } while ((int)local_d30 < (int)local_ce8);
LAB_00075a8e:
  iVar51 = (int)(char)((char)local_cb8 + (char)local_d60);
  if (param_8 != 0) {
    param_7 = 0;
  }
  uVar22 = FUN_000748f4(param_6,param_7,local_dd4,local_cd0,0,iVar6);
  iVar7 = 0;
  if (uVar22 != 0) {
    if ((int)uVar22 < 0) {
      uVar22 = ~uVar22;
    }
    iVar7 = LZCOUNT(uVar22) + -1;
  }
  uVar22 = FUN_000748f4(param_6,param_7,local_dd4,local_ce0,iVar6,iVar21);
  iVar61 = 0;
  if (uVar22 != 0) {
    if ((int)uVar22 < 0) {
      uVar22 = ~uVar22;
    }
    iVar61 = LZCOUNT(uVar22) + -1;
  }
  iVar61 = iVar51 - iVar61;
  iVar7 = iVar43 - iVar7;
  if (iVar7 < iVar61) {
    iVar7 = iVar61;
  }
  iVar7 = (int)(char)iVar7;
  FUN_00074880(param_6,param_7,local_dd4,local_cd0,0,iVar6,iVar43 - iVar7);
  FUN_00074880(param_6,param_7,local_dd4,local_ce0,iVar6,iVar21,iVar51 - iVar7);
  param_1[2] = 0xf - iVar7;
  param_1[3] = 0xf - local_cc8;
  uVar22 = 0;
  if ((int)*(char *)(param_4 + 0x17) != (uint)*(byte *)(param_4 + 5)) {
    uVar22 = 0xffffffff;
  }
  param_2[0x81] = uVar22;
  if ((cVar1 == '\0') || (*(byte *)((uint)*(byte *)(param_4 + 0x18) + param_4 + 0x19) < 0x11)) {
    return;
  }
  *(char *)((int)param_2 + 0x222) = (char)local_cd8;
  *(byte *)((int)param_2 + 0x223) = *local_cf8;
  bVar12 = local_cf8[1];
  *(char *)((int)param_2 + 0x225) = (char)local_dd4;
  *(byte *)(param_2 + 0x89) = bVar12;
  *(char *)((int)param_2 + 0x227) = (char)local_cd0;
  *(char *)((int)param_2 + 0x226) = (char)local_ce0;
  memcpy(param_2 + 0x8c,*(void **)(param_3 + 0x40),*local_cf8 + 1);
  memcpy((void *)((int)param_2 + 0x24d),*(void **)(param_3 + 0x44),local_cf8[1] + 1);
  memcpy((void *)((int)param_2 + 0x286),__src,6);
  memcpy(param_2 + 0x86,local_d28,10);
  return;
}
