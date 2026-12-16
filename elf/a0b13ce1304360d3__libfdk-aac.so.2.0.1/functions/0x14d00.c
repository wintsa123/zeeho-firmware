// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_000a8b30、FUN_00014c9c，操作全局量 LAB_00015374、LAB_00015384，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014d00
// 地址：0x14d00
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00014d00(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  sbyte sVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  byte *pbVar20;
  char *pcVar21;
  char *pcVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  bool bVar27;
  uint *puVar28;
  char *pcVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  undefined1 uVar36;
  char *pcVar37;
  uint *puVar38;
  uint *puVar39;
  ushort *puVar40;
  int iVar41;
  uint *puVar42;
  uint uVar43;
  uint *puVar44;
  undefined *puVar45;
  uint uVar46;
  byte *pbVar47;
  ushort uVar48;
  uint *puVar49;
  uint *puVar50;
  uint *puVar51;
  char *local_b4;
  undefined *local_b0;
  uint local_ac;
  uint local_a0;
  uint *local_98;
  undefined4 *local_94;
  uint *local_90;
  uint *local_8c;
  byte *local_88;
  byte *local_84;
  uint local_5c;
  uint local_58;
  uint local_30;
  uint local_2c [2];

  if (param_4[9] == 0) {
    FUN_0009a184(param_4 + 2,param_4[1],0);
  }
  else if (param_4[1] != 0) {
    FUN_00099f5c(param_4 + 2,*param_4);
  }
  local_94 = param_4 + 2;
  param_4[1] = 0;
  *param_4 = 0;
  iVar7 = FUN_0009a1c8(local_94);
  sVar4 = *(short *)((int)param_1 + 0xe);
  pbVar47 = (byte *)param_1[7];
  if (sVar4 == 0) {
    param_1[0x4ad] = 0;
LAB_00015374:
    param_1[0x4ae] = 0;
    pcVar21 = (char *)0xffffffff;
    local_b4 = (char *)0x0;
LAB_00015384:
    local_8c = param_1 + 0x789;
    local_98 = param_1 + 0x6bf;
    do {
      do {
        pcVar21 = pcVar21 + -1;
      } while (pcVar21 == (char *)0xffffffff);
      puVar28 = local_98;
      do {
        puVar24 = (uint *)((int)puVar28 + 1);
        uVar14 = *puVar28;
        if ((byte)uVar14 < *(byte *)((int)puVar28 + 1)) {
          *(byte *)puVar28 = *(byte *)((int)puVar28 + 1);
          *(byte *)puVar24 = (byte)uVar14;
        }
        puVar28 = puVar24;
      } while (puVar24 != (uint *)(pcVar21 + (int)param_1 + 0x1afd));
    } while (pcVar21 != (char *)0x0);
    if (local_b4 != (char *)0x0) {
      do {
        puVar28 = (uint *)((int)local_8c + 1);
        *(char *)local_8c = '\0';
        local_8c = puVar28;
      } while (puVar28 != (uint *)(local_b4 + 0x1e24 + (int)param_1));
      goto LAB_00014df4;
    }
  }
  else {
    uVar14 = 0;
    puVar8 = (undefined2 *)((int)param_1 + 0x12ba);
    pbVar9 = pbVar47;
    psVar10 = (short *)param_1[4];
    do {
      sVar5 = *psVar10;
      sVar1 = (&DAT_000ac5b0)[*pbVar9];
      puVar8 = puVar8 + 1;
      *puVar8 = (short)((int)sVar5 >> sVar1);
      pbVar20 = pbVar9 + 1;
      if (*pbVar9 != 0) {
        uVar14 = uVar14 + ((int)sVar5 >> sVar1 & 0xffffU);
      }
      pbVar9 = pbVar20;
      psVar10 = psVar10 + 1;
    } while (pbVar20 != pbVar47 + sVar4);
    local_b4 = (char *)(int)*(short *)((int)param_1 + 0xe);
    param_1[0x4ad] = uVar14;
    if (local_b4 == (char *)0x0) goto LAB_00015374;
    iVar15 = 0;
    puVar28 = param_1 + 0x6bf;
    pbVar9 = pbVar47;
    do {
      pbVar20 = pbVar9 + 1;
      if ((&DAT_000ac540)[*pbVar9] == '\0') {
        iVar15 = iVar15 + 1;
      }
      *(undefined *)puVar28 = (&DAT_000ac540)[*pbVar9];
      puVar28 = (uint *)((int)puVar28 + 1);
      pbVar9 = pbVar20;
    } while (pbVar20 != pbVar47 + (int)local_b4);
    pcVar21 = local_b4 + -1;
    pbVar47 = (byte *)param_1[7];
    param_1[0x4ae] = (int)local_b4 - iVar15;
    if (pcVar21 != (char *)0x0) goto LAB_00015384;
    *(undefined1 *)(param_1 + 0x789) = 0;
    local_b4 = (char *)0x1;
LAB_00014df4:
    local_8c = param_1 + 0x789;
    local_90 = param_1 + 0x52f;
    local_98 = param_1 + 0x6bf;
    pcVar21 = (char *)0x0;
    puVar28 = (uint *)((int)local_98 + (int)local_b4);
    do {
      while (pcVar21 < local_b4) {
        pcVar29 = pcVar21 + 0x1e24 + (int)param_1;
        pbVar9 = pbVar47 + (int)pcVar21;
        pcVar22 = pcVar21;
        pcVar37 = pcVar29;
LAB_00014e30:
        if (*pcVar37 != '\0') goto LAB_00014e68;
        if (((&DAT_000ac578)[(byte)*local_98] != *pbVar9) &&
           ((&DAT_000ac560)[(byte)*local_98] != *pbVar9)) goto LAB_00014e68;
        *pcVar37 = '\x01';
        *(byte *)local_98 = *pbVar9;
        *(undefined2 *)local_90 = *(undefined2 *)((int)param_1 + (int)pcVar22 * 2 + 0x12bc);
        if (pcVar22 == (char *)0x0) {
          uVar6 = 0;
        }
        else {
          puVar40 = (ushort *)((int)param_1 + 0x12ba);
          pbVar9 = pbVar47 + -1;
          pbVar20 = pbVar9 + (int)pcVar22;
          iVar15 = 0;
          do {
            pbVar9 = pbVar9 + 1;
            puVar40 = puVar40 + 1;
            iVar15 = iVar15 + ((uint)*puVar40 << (&DAT_000ac5b0)[*pbVar9]);
          } while (pbVar20 != pbVar9);
          uVar6 = (undefined2)iVar15;
        }
        *(undefined2 *)(local_90 + 0x110) = uVar6;
        if ((pcVar22 != pcVar21) || (*(char *)((int)local_8c + (int)pcVar21) != '\x01')) break;
        do {
          pcVar21 = pcVar29 + (-0x1e23 - (int)param_1);
          pcVar29 = pcVar29 + 1;
        } while (*pcVar29 == '\x01');
        local_98 = (uint *)((int)local_98 + 1);
        local_90 = (uint *)((int)local_90 + 2);
        if (local_98 == puVar28) goto LAB_00014e7c;
      }
LAB_00014e72:
      local_98 = (uint *)((int)local_98 + 1);
      local_90 = (uint *)((int)local_90 + 2);
    } while (local_98 != puVar28);
  }
LAB_00014e7c:
  local_98 = param_1 + 0x6bf;
  uVar14 = param_1[0x4ae];
  puVar28 = param_1 + 0x42c;
  puVar24 = param_1 + 0x2c;
  puVar42 = param_1 + 0x22c;
  uVar46 = (uint)(char)param_1[6];
  iVar15 = (int)(short)param_1[3];
  pcVar21 = (char *)0;
  if ((uVar14 & 0xffff) != 0) {
    psVar10 = (short *)((int)param_1 + 0x14ba);
    iVar41 = 0;
    local_b4 = (char *)0x0;
    puVar50 = puVar24;
    puVar49 = puVar28;
    puVar16 = local_98;
    do {
      puVar51 = (uint *)((int)puVar16 + 1);
      psVar10 = psVar10 + 1;
      uVar30 = (uint)(byte)(&DAT_000ac5f0)[(byte)*puVar16];
      if ((int)uVar46 <= (int)(uint)(byte)(&DAT_000ac5f0)[(byte)*puVar16]) {
        uVar30 = uVar46;
      }
      puVar16 = puVar49;
      if (*psVar10 != 0) {
        iVar41 = iVar41 + (uVar30 & 0xff);
        if (iVar15 < iVar41) {
          pcVar21 = local_b4;
          puVar39 = puVar49;
LAB_00014ffa:
          uVar14 = puVar50[-1];
          uVar46 = iVar15 - uVar14;
          *(char *)((int)puVar39 + -1) = (char)uVar46;
          puVar42[-1] = (uVar14 + (uVar46 & 0xff)) - 1;
          uVar14 = param_1[0x4ae];
          uVar46 = (uint)(char)param_1[6];
          goto LAB_00014f48;
        }
        puVar16 = (uint *)((ushort)(*psVar10 - 1) + 1 + (int)puVar49);
        puVar23 = puVar50;
        puVar38 = puVar49;
        puVar44 = puVar42;
        while( true ) {
          puVar50 = puVar23 + 1;
          *puVar23 = iVar41 - (uVar30 & 0xff);
          puVar42 = puVar44 + 1;
          *puVar44 = iVar41 - 1;
          iVar11 = iVar41 + (uVar30 & 0xff);
          puVar39 = (uint *)((int)puVar38 + 1);
          *(char *)puVar38 = (char)uVar30;
          pcVar21 = (char *)((uint)((int)puVar39 + ((int)local_b4 - (int)puVar49)) & 0xffff);
          if (puVar16 == puVar39) break;
          iVar41 = iVar11;
          puVar23 = puVar50;
          puVar38 = puVar39;
          puVar44 = puVar42;
          if (iVar15 < iVar11) goto LAB_00014ffa;
        }
        local_b4 = pcVar21;
      }
      puVar49 = puVar16;
      puVar16 = puVar51;
    } while (puVar51 != (uint *)(((uVar14 & 0xffff) - 1 & 0xffff) + 0x1afd + (int)param_1));
    uVar14 = param_1[0x4ae];
    uVar46 = (uint)(char)param_1[6];
    pcVar21 = local_b4;
  }
LAB_00014f48:
  puVar49 = param_1 + 0x5af;
  iVar15 = 0;
  uVar12 = (uint)(ushort)param_1[0x52f];
  param_1[8] = (uint)pcVar21;
  uVar17 = 0;
  uVar30 = (uint)pcVar21;
  puVar42 = param_1 + 0x6ff;
  puVar50 = puVar49;
  do {
    if (uVar14 <= uVar17) {
      uVar14 = *param_1;
      *(undefined2 *)((int)puVar49 + iVar15 * 2) = 0;
      goto LAB_000150aa;
    }
    if (uVar30 < uVar12) {
      *(short *)puVar50 = (short)uVar30;
      uVar12 = uVar12 - uVar30;
      bVar2 = *(byte *)((int)local_98 + uVar17);
      *(byte *)puVar42 = bVar2;
      uVar30 = (uint)pcVar21;
    }
    else {
      *(short *)puVar50 = (short)uVar12;
      bVar2 = *(byte *)((int)local_98 + uVar17);
      uVar17 = uVar17 + 1;
      uVar43 = uVar30 - uVar12;
      if (uVar12 == uVar30) {
        uVar43 = (uint)pcVar21;
      }
      *(byte *)puVar42 = bVar2;
      uVar12 = (uint)*(ushort *)((int)param_1 + uVar17 * 2 + 0x14bc);
      uVar30 = uVar43;
    }
    iVar15 = iVar15 + 1;
    puVar50 = (uint *)((int)puVar50 + 2);
    uVar43 = (uint)(byte)(&DAT_000ac5f0)[bVar2];
    if ((int)uVar46 <= (int)(uint)(byte)(&DAT_000ac5f0)[bVar2]) {
      uVar43 = uVar46;
    }
    *(byte *)(puVar42 + 0x45) = (byte)uVar43;
    puVar42 = (uint *)((int)puVar42 + 1);
  } while (iVar15 != 0x10e);
  uVar14 = *param_1 | 0x10000000;
  *param_1 = uVar14;
LAB_000150aa:
  if ((uVar14 & 0x100e01fc) != 0) {
    return uVar14;
  }
  uVar12 = param_1[0x636];
  uVar30 = param_1[0x63e];
  uVar17 = param_1[8];
  uVar19 = *(ushort *)((int)puVar49 + uVar12 * 2);
  uVar46 = (uint)uVar19;
  uVar14 = uVar30;
  if (uVar46 == 0) {
LAB_0001562e:
    *(ushort *)((int)param_1 + uVar14 * 2 + 0x18dc) = uVar19;
  }
  else {
    iVar15 = uVar12 + 1;
    if (uVar46 <= uVar17 && iVar15 < 0x10e) {
      puVar40 = (ushort *)((int)param_1 + (uVar12 + 0x80000b5e) * 2);
      uVar19 = 1;
      do {
        if (uVar17 == uVar46) {
          *(ushort *)((int)param_1 + uVar14 * 2 + 0x18dc) = uVar19;
          uVar14 = uVar14 + 1;
          uVar46 = 0;
          uVar19 = 0;
          if (0xd < (int)uVar14) break;
        }
        puVar40 = puVar40 + 1;
        iVar15 = iVar15 + 1;
        uVar48 = uVar19 + 1;
        uVar46 = uVar46 + *puVar40;
        if (*puVar40 == 0) goto LAB_0001562e;
        if ((uVar17 < uVar46 || 0x10d < iVar15) || (uVar19 = uVar48, 0x100 < uVar48)) break;
      } while( true );
    }
  }
  puVar42 = param_1 + 0x788;
  uVar14 = param_1[2];
  uVar17 = *puVar42;
  uVar46 = param_1[0x743];
  uVar43 = param_1[1];
  local_30 = uVar14;
  FUN_000a8b30(uVar43 + uVar14 * 4,0x1000);
  sVar4 = *(short *)((int)param_1 + uVar30 * 2 + 0x18dc);
  local_b4 = (char *)uVar12;
  if (sVar4 == 0) {
    local_5c = uVar46;
    local_58 = uVar17;
LAB_000157a8:
    uVar25 = local_30;
    if ((int)(uVar30 + 1) < 0xe) {
      param_1[0x636] = (uint)local_b4;
      param_1[0x743] = local_5c;
      param_1[2] = local_30;
      param_1[0x63e] = uVar30 + 1;
      *puVar42 = local_58;
    }
  }
  else {
    local_ac = uVar46 + 1;
    uVar31 = (uint)*(byte *)((int)(param_1 + 0x6ff) + uVar46);
    uVar25 = local_30;
    if ((int)local_ac < 0x10e) {
      bVar2 = (&DAT_000ac5d0)[uVar31];
      bVar3 = *(byte *)((int)param_1 + uVar17 + 0x1d10);
      puVar45 = (&PTR_DAT_000e65fc)[uVar31];
      local_b0 = (&PTR_DAT_000e657c)[uVar31];
      if ((int)uVar17 < 0x10d) {
        local_5c = local_ac + (ushort)(sVar4 - 1);
        local_84 = (byte *)((int)param_1 + uVar17 + 0x1d10);
        local_88 = (byte *)(uVar46 + 0x1bfc + (int)param_1);
        puVar50 = puVar28;
        do {
          local_a0 = (uint)bVar3;
          uVar32 = (uint)bVar2;
          uVar18 = (uint)(byte)(&DAT_000ac590)[uVar31];
          local_58 = ((uVar17 + 1) - uVar12) + (int)local_b4;
          if (uVar18 == 0) {
            sVar4 = *(short *)((int)puVar49 + (int)local_b4 * 2);
            if (sVar4 != 0) {
              puVar51 = (uint *)((int)puVar50 + (ushort)(sVar4 - 1) + 1);
              puVar16 = puVar50;
              do {
                local_2c[0] = uVar18;
                pcVar21 = (char *)FUN_00014c9c(param_4,param_1[5],puVar45,local_b0,puVar24,puVar16,
                                               local_2c);
                if (uVar32 != 0) {
                  pcVar29 = pcVar21;
                  piVar26 = (int *)(uVar43 + local_30 * 4);
                  do {
                    local_30 = local_30 + 1;
                    pcVar22 = pcVar29 + 1;
                    *piVar26 = (int)*pcVar29;
                    uVar25 = local_30;
                    if (0x3ff < (int)local_30) goto LAB_0001529e;
                    pcVar29 = pcVar22;
                    piVar26 = piVar26 + 1;
                  } while (pcVar21 + (uVar32 - (int)pcVar22) != (char *)0x0);
                }
                puVar50 = (uint *)((int)puVar16 + 1);
                if ((int)local_a0 < (int)local_2c[0]) {
                  *param_1 = *param_1 | 0x80000;
                }
                if ((char)*puVar16 < '\0') {
                  uVar31 = *param_1 | 0x80000000;
                  *param_1 = uVar31;
                  if (uVar32 != 0) {
                    puVar34 = (undefined4 *)(uVar43 + (local_30 - uVar32) * 4);
                    puVar35 = puVar34;
                    do {
                      puVar33 = puVar35 + 1;
                      *puVar35 = 0x2000;
                      puVar35 = puVar33;
                    } while (puVar33 != puVar34 + (uVar32 - 1 & 0xff) + 1);
                  }
                  goto joined_r0x000154d2;
                }
                puVar24 = puVar24 + 1;
                puVar16 = puVar50;
              } while (puVar51 != puVar50);
LAB_0001559a:
            }
          }
          else if (uVar31 < 0xb) {
            if (uVar18 == 1) {
              sVar4 = *(short *)((int)puVar49 + (int)local_b4 * 2);
              if (sVar4 != 0) {
                puVar39 = (uint *)((int)puVar50 + (ushort)(sVar4 - 1) + 1);
                puVar16 = puVar50;
                puVar51 = puVar24;
                do {
                  local_2c[0] = 0;
                  uVar13 = FUN_00014c9c(param_4,param_1[5],puVar45,local_b0,puVar51,puVar16,local_2c
                                       );
                  puVar50 = (uint *)((int)puVar16 + 1);
                  puVar24 = puVar51 + 1;
                  iVar15 = FUN_00014744(param_4,param_1[5],uVar32,uVar13,uVar43,&local_30,puVar51,
                                        puVar16,local_2c);
                  uVar25 = local_30;
                  if (iVar15 != 0) goto LAB_0001529e;
                  if ((int)local_a0 < (int)local_2c[0]) {
                    *param_1 = *param_1 | 0x40000;
                  }
                  if ((char)*puVar16 < '\0') {
                    uVar31 = *param_1 | 0x40000000;
                    *param_1 = uVar31;
                    if (uVar32 != 0) {
                      puVar34 = (undefined4 *)(uVar43 + (local_30 - uVar32) * 4);
                      puVar35 = puVar34;
                      do {
                        puVar33 = puVar35 + 1;
                        *puVar35 = 0x2000;
                        puVar35 = puVar33;
                      } while (puVar33 != puVar34 + (uVar32 - 1 & 0xff) + 1);
                    }
                    goto joined_r0x000154d2;
                  }
                  puVar16 = puVar50;
                  puVar51 = puVar24;
                } while (puVar39 != puVar50);
                goto LAB_0001559a;
              }
            }
          }
          else if (uVar18 == 1) {
            sVar4 = *(short *)((int)puVar49 + (int)local_b4 * 2);
            if (sVar4 != 0) {
              puVar51 = (uint *)((int)puVar50 + (ushort)(sVar4 - 1) + 1);
              puVar16 = puVar50;
              do {
                local_2c[0] = 0;
                uVar13 = FUN_00014c9c(param_4,param_1[5],puVar45,local_b0,puVar24,puVar16,local_2c);
                iVar15 = FUN_00014744(param_4,param_1[5],uVar32,uVar13,uVar43,&local_30,puVar24,
                                      puVar16,local_2c);
                uVar25 = local_30;
                if (iVar15 != 0) goto LAB_0001529e;
                uVar31 = local_30 - 2;
                uVar25 = *(uint *)(uVar43 + uVar31 * 4);
                local_30 = uVar31;
                if ((uVar25 ^ (int)uVar25 >> 0x1f) - ((int)uVar25 >> 0x1f) == 0x10) {
                  uVar13 = FUN_000147e8(param_4,param_1[5],uVar25,puVar24,puVar16,local_2c);
                  *(undefined4 *)(uVar43 + uVar31 * 4) = uVar13;
                }
                uVar25 = local_30 + 1;
                if (0x3ff < (int)uVar25) goto LAB_0001529e;
                uVar31 = *(uint *)(uVar43 + uVar25 * 4);
                local_30 = uVar25;
                if ((uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f) == 0x10) {
                  uVar13 = FUN_000147e8(param_4,param_1[5],uVar31,puVar24,puVar16,local_2c);
                  *(undefined4 *)(uVar43 + uVar25 * 4) = uVar13;
                }
                uVar25 = local_30 + 1;
                if (0x3ff < (int)uVar25) goto LAB_0001529e;
                puVar50 = (uint *)((int)puVar16 + 1);
                if ((int)local_a0 < (int)local_2c[0]) {
                  *param_1 = *param_1 | 0x20000;
                }
                if ((char)*puVar16 < '\0') {
                  uVar31 = *param_1;
                  *param_1 = uVar31 | 0x20000000;
                  *(undefined4 *)(uVar43 + (local_30 + 0x3fffffff) * 4) = 0x2000;
                  *(undefined4 *)(uVar43 + (local_30 + 0x3fffffff) * 4 + 4) = 0x2000;
                  local_30 = uVar25;
                  goto joined_r0x000154d2;
                }
                puVar24 = puVar24 + 1;
                puVar16 = puVar50;
                local_30 = uVar25;
              } while (puVar51 != puVar50);
            }
          }
          local_b4 = (char *)((int)local_b4 + 1);
          uVar25 = local_30;
          if (0x10d < (int)local_b4) break;
          if (local_5c == local_ac) goto LAB_000157a8;
          local_88 = local_88 + 1;
          uVar31 = (uint)*local_88;
          local_ac = local_ac + 1;
          if (local_ac == 0x10e) break;
          local_84 = local_84 + 1;
          bVar3 = *local_84;
          bVar2 = (&DAT_000ac5d0)[uVar31];
          puVar45 = (&PTR_DAT_000e65fc)[uVar31];
          local_b0 = (&PTR_DAT_000e657c)[uVar31];
        } while ((byte *)((int)param_1 + 0x1e1d) != local_84);
      }
    }
  }
LAB_0001529e:
  local_30 = uVar25;
  uVar31 = *param_1;
joined_r0x000154d2:
  if ((uVar31 & 0x100e01fc) == 0) {
    FUN_00015b34(param_4,param_1);
  }
  if ((short)param_1[8] != 0) {
    bVar27 = false;
    do {
      puVar24 = (uint *)((int)puVar28 + 1);
      if ((char)*puVar28 != '\0') {
        bVar27 = true;
      }
      puVar28 = puVar24;
    } while (puVar24 != (uint *)((ushort)((short)param_1[8] - 1) + 0x10b1 + (int)param_1));
    if (bVar27) {
      *param_1 = *param_1 | 1;
    }
  }
  param_1[2] = uVar14;
  param_1[0x636] = uVar12;
  param_1[0x743] = uVar46;
  param_1[0x63e] = uVar30;
  *puVar42 = uVar17;
  FUN_00014448(param_1,param_2,param_3);
  if (param_4[9] == 0) {
    FUN_0009a184(local_94,param_4[1]);
  }
  else if (param_4[1] != 0) {
    FUN_00099f5c(local_94,*param_4);
  }
  param_4[1] = 0;
  *param_4 = 0;
  iVar15 = FUN_0009a1c8(local_94);
  uVar14 = iVar15 - iVar7;
  if (uVar14 == 0) goto LAB_00015348;
  if (-1 < (int)uVar14) {
    uVar46 = param_4[1];
    if (uVar14 < uVar46) {
      if (param_4[9] == 0) {
        param_4[1] = uVar46 - uVar14;
        goto LAB_00015348;
      }
LAB_000155b4:
      FUN_00099f5c(local_94,*param_4,uVar46);
      uVar30 = param_4[9];
    }
    else {
      uVar30 = param_4[9];
      if (uVar30 == 0) {
        FUN_0009a184(local_94);
        uVar30 = param_4[9];
      }
      else if (uVar46 != 0) goto LAB_000155b4;
    }
    param_4[1] = 0;
    *param_4 = 0;
    FUN_0009a1a4(local_94,uVar14,uVar30 & 0xff);
    goto LAB_00015348;
  }
  iVar41 = param_4[1];
  uVar14 = (iVar7 - iVar15) + iVar41;
  if (uVar14 < 0x20) {
    iVar11 = param_4[9];
    if (iVar11 == 0) {
      param_4[1] = uVar14;
      FUN_0009a184(local_94,uVar14,0);
      param_4[1] = 0;
      *param_4 = 0;
      goto LAB_00015348;
    }
LAB_00015742:
    uVar36 = (undefined1)iVar11;
    if (iVar41 != 0) {
      FUN_00099f5c(local_94,*param_4,iVar41);
      uVar36 = (undefined1)param_4[9];
    }
  }
  else {
    iVar11 = param_4[9];
    if (iVar11 != 0) goto LAB_00015742;
    FUN_0009a184(local_94,iVar41,0);
    uVar36 = (undefined1)param_4[9];
  }
  param_4[1] = 0;
  *param_4 = 0;
  FUN_0009a184(local_94,iVar7 - iVar15,uVar36);
LAB_00015348:
  return *param_1;
LAB_00014e68:
  pcVar22 = pcVar22 + 1;
  pbVar9 = pbVar9 + 1;
  pcVar37 = pcVar37 + 1;
  if (pcVar22 == local_b4) goto LAB_00014e72;
  goto LAB_00014e30;
}
