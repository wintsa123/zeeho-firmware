// 功能：实现 inflateBack：处理相关业务逻辑；调用 memcpy、FUN_00015b7c、FUN_00014568，使用字符串 "too many length or distance symbols"，并访问全局量 LAB_00013d00，按多分支选择处理路径。
// 名称：inflateBack
// 地址：0x13cb4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4
inflateBack(undefined4 *param_1,code *param_2,undefined4 param_3,code *param_4,undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  uint uVar6;
  undefined1 *puVar8;
  undefined1 *puVar7;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined2 uVar21;
  uint uVar22;
  undefined1 *local_60;
  char *local_3c;
  byte *local_2c [2];

  if ((param_1 == (undefined4 *)0x0) || (puVar16 = (uint *)param_1[7], puVar16 == (uint *)0x0)) {
    uVar15 = 0xfffffffe;
  }
  else {
    local_2c[0] = (byte *)*param_1;
    param_1[6] = 0;
    *puVar16 = 0xb;
    puVar16[1] = 0;
    puVar16[0xb] = 0;
    uVar17 = 0;
    if (local_2c[0] != (byte *)0x0) {
      uVar17 = param_1[1];
    }
    uVar19 = 0;
    uVar20 = puVar16[10];
    uVar18 = 0;
    local_3c = "too many length or distance symbols";
    local_60 = (undefined1 *)puVar16[0xd];
LAB_00013d00:
    uVar9 = *puVar16;
    if (uVar9 < 0x15) {
      if (uVar9 < 0xb) {
switchD_00013d14_caseD_c:
        uVar15 = 0xfffffffe;
        goto LAB_00013d7e;
      }
      switch(uVar9) {
      case 0xb:
        if (puVar16[1] != 0) {
          uVar9 = uVar19 & 7;
          uVar19 = uVar19 & 0xfffffff8;
          uVar18 = uVar18 >> uVar9;
          uVar9 = 0x1c;
          goto LAB_00013dc4;
        }
        for (; uVar19 < 3; uVar19 = uVar19 + 8) {
          if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0))
          goto LAB_00013dd6;
          uVar17 = uVar17 - 1;
          uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
          local_2c[0] = local_2c[0] + 1;
        }
        puVar16[1] = uVar18 & 1;
        uVar9 = (uVar18 & 7) >> 1;
        if (uVar9 == 2) {
          uVar9 = 0x10;
        }
        else if (uVar9 == 3) {
          param_1[6] = "invalid block type";
          uVar9 = 0x1d;
        }
        else if (uVar9 == 1) {
          puVar16[0x15] = 9;
          puVar16[0x13] = (uint)&DAT_0001ac52;
          puVar16[0x14] = (uint)&DAT_0001b452;
          puVar16[0x16] = 5;
          uVar9 = 0x14;
        }
        else {
          uVar9 = 0xd;
        }
        uVar18 = uVar18 >> 3;
        uVar19 = uVar19 - 3;
        *puVar16 = uVar9;
        goto LAB_00013d00;
      default:
        goto switchD_00013d14_caseD_c;
      case 0xd:
        uVar18 = uVar18 >> (uVar19 & 7);
        for (uVar19 = uVar19 & 0xfffffff8; uVar19 < 0x20; uVar19 = uVar19 + 8) {
          if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0))
          goto LAB_00013dd6;
          uVar17 = uVar17 - 1;
          uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
          local_2c[0] = local_2c[0] + 1;
        }
        if ((uVar18 & 0xffff) != (uVar18 >> 0x10 ^ 0xffff)) {
          pcVar14 = "invalid stored block lengths";
          goto LAB_00013e46;
        }
        puVar16[0x10] = uVar18 & 0xffff;
        while (uVar18 = puVar16[0x10], uVar18 != 0) {
          if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0))
          goto LAB_00013dd6;
          if (uVar20 == 0) {
            local_60 = (undefined1 *)puVar16[0xd];
            uVar20 = puVar16[10];
            puVar16[0xb] = uVar20;
            iVar2 = (*param_4)(param_5,local_60,uVar20);
            if (iVar2 != 0) goto LAB_00013dda;
          }
          if (uVar17 <= uVar18) {
            uVar18 = uVar17;
          }
          if (uVar20 <= uVar18) {
            uVar18 = uVar20;
          }
          uVar17 = uVar17 - uVar18;
          uVar20 = uVar20 - uVar18;
          memcpy(local_60,local_2c[0],uVar18);
          local_2c[0] = local_2c[0] + uVar18;
          local_60 = local_60 + uVar18;
          puVar16[0x10] = puVar16[0x10] - uVar18;
        }
        *puVar16 = 0xb;
        uVar18 = 0;
        uVar19 = 0;
        goto LAB_00013d00;
      case 0x10:
        goto switchD_00013d14_caseD_10;
      case 0x14:
        goto switchD_00013d14_caseD_14;
      }
    }
    if (uVar9 == 0x1c) {
      if (uVar20 < puVar16[10]) {
        iVar2 = (*param_4)(param_5,puVar16[0xd],puVar16[10] - uVar20);
        if (iVar2 == 0) {
          uVar15 = 1;
        }
        else {
          uVar15 = 0xfffffffb;
        }
      }
      else {
        uVar15 = 1;
      }
    }
    else if (uVar9 == 0x1d) {
      uVar15 = 0xfffffffd;
    }
    else {
      uVar15 = 0xfffffffe;
    }
LAB_00013d7e:
    *param_1 = local_2c[0];
    param_1[1] = uVar17;
  }
  return uVar15;
switchD_00013d14_caseD_10:
  for (; uVar19 < 0xe; uVar19 = uVar19 + 8) {
    if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0)) goto LAB_00013dd6;
    uVar17 = uVar17 - 1;
    uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
    local_2c[0] = local_2c[0] + 1;
  }
  uVar22 = (uVar18 & 0x1f) + 0x101;
  uVar9 = uVar18 & 0x3fff;
  uVar3 = ((uVar18 & 0x3ff) >> 5) + 1;
  uVar18 = uVar18 >> 0xe;
  uVar19 = uVar19 - 0xe;
  puVar16[0x18] = uVar22;
  puVar16[0x19] = uVar3;
  puVar16[0x17] = (uVar9 >> 10) + 4;
  if ((0x11e < uVar22) || (0x1e < uVar3)) {
    pcVar14 = local_3c;
    goto LAB_00013e46;
  }
  puVar16[0x1a] = 0;
  do {
    for (; uVar19 < 3; uVar19 = uVar19 + 8) {
      if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0)) goto LAB_00013dd6;
      uVar17 = uVar17 - 1;
      uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
      local_2c[0] = local_2c[0] + 1;
    }
    uVar22 = puVar16[0x1a];
    uVar19 = uVar19 - 3;
    uVar9 = uVar22 + 1;
    puVar16[0x1a] = uVar9;
    uVar1 = (ushort)uVar18;
    uVar18 = uVar18 >> 3;
    *(ushort *)((int)puVar16 + (*(ushort *)(&DAT_0001b4d2 + uVar22 * 2) + 0x38) * 2) = uVar1 & 7;
  } while (uVar9 < puVar16[0x17]);
  while (uVar9 = puVar16[0x1a], uVar9 < 0x13) {
    puVar16[0x1a] = uVar9 + 1;
    *(undefined2 *)((int)puVar16 + (*(ushort *)(&DAT_0001b4d2 + uVar9 * 2) + 0x38) * 2) = 0;
  }
  puVar10 = puVar16 + 0x14c;
  puVar16[0x1b] = (uint)puVar10;
  puVar16[0x13] = (uint)puVar10;
  puVar16[0x15] = 7;
  puVar11 = puVar16 + 0x1c;
  puVar12 = puVar16 + 0x1b;
  puVar13 = puVar16 + 0xbc;
  iVar2 = FUN_00015b7c(0,puVar11,0x13,puVar12,puVar16 + 0x15,puVar13);
  if (iVar2 != 0) {
    pcVar14 = "invalid code lengths set";
    goto LAB_00013e46;
  }
  puVar16[0x1a] = 0;
  while (puVar16[0x1a] < puVar16[0x18] + puVar16[0x19]) {
    while( true ) {
      iVar2 = puVar16[0x13] + (uVar18 & ~(-1 << (puVar16[0x15] & 0xff))) * 4;
      uVar9 = (uint)*(byte *)(iVar2 + 1);
      if (uVar9 <= uVar19) break;
      if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0)) goto LAB_00013dd6;
      uVar17 = uVar17 - 1;
      uVar9 = uVar19 & 0xff;
      uVar19 = uVar19 + 8;
      uVar18 = uVar18 + ((uint)*local_2c[0] << uVar9);
      local_2c[0] = local_2c[0] + 1;
    }
    uVar1 = *(ushort *)(iVar2 + 2);
    if (uVar1 < 0x10) {
      uVar18 = uVar18 >> uVar9;
      uVar19 = uVar19 - uVar9;
      uVar9 = puVar16[0x1a];
      puVar16[0x1a] = uVar9 + 1;
      *(ushort *)((int)puVar16 + (uVar9 + 0x38) * 2) = uVar1;
    }
    else {
      if (uVar1 == 0x10) {
        for (; uVar19 < uVar9 + 2; uVar19 = uVar19 + 8) {
          if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0))
          goto LAB_00013dd6;
          uVar17 = uVar17 - 1;
          uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
          local_2c[0] = local_2c[0] + 1;
        }
        uVar18 = uVar18 >> uVar9;
        uVar19 = uVar19 - uVar9;
        if (puVar16[0x1a] != 0) {
          iVar2 = (uVar18 & 3) + 3;
          uVar18 = uVar18 >> 2;
          uVar21 = *(undefined2 *)((int)puVar16 + (puVar16[0x1a] + 0x37) * 2);
          uVar19 = uVar19 - 2;
          goto LAB_00014098;
        }
LAB_00014040:
        param_1[6] = "invalid bit length repeat";
        *puVar16 = 0x1d;
        break;
      }
      if (uVar1 == 0x11) {
        for (; uVar19 < uVar9 + 3; uVar19 = uVar19 + 8) {
          if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0))
          goto LAB_00013dd6;
          uVar17 = uVar17 - 1;
          uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
          local_2c[0] = local_2c[0] + 1;
        }
        uVar19 = (uVar19 - uVar9) - 3;
        iVar2 = (uVar18 >> uVar9 & 7) + 3;
        uVar18 = (uVar18 >> uVar9) >> 3;
      }
      else {
        for (; uVar19 < uVar9 + 7; uVar19 = uVar19 + 8) {
          if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0))
          goto LAB_00013dd6;
          uVar17 = uVar17 - 1;
          uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
          local_2c[0] = local_2c[0] + 1;
        }
        uVar19 = (uVar19 - uVar9) - 7;
        iVar2 = (uVar18 >> uVar9 & 0x7f) + 0xb;
        uVar18 = (uVar18 >> uVar9) >> 7;
      }
      uVar21 = 0;
LAB_00014098:
      if (puVar16[0x18] + puVar16[0x19] < iVar2 + puVar16[0x1a]) goto LAB_00014040;
      while( true ) {
        uVar9 = puVar16[0x1a];
        if (iVar2 == 0) break;
        puVar16[0x1a] = uVar9 + 1;
        *(undefined2 *)((int)puVar16 + (uVar9 + 0x38) * 2) = uVar21;
        iVar2 = iVar2 + -1;
      }
    }
  }
  if (*puVar16 == 0x1d) goto LAB_00013d00;
  if ((short)puVar16[0x9c] == 0) {
    pcVar14 = "invalid code -- missing end-of-block";
  }
  else {
    puVar16[0x1b] = (uint)puVar10;
    puVar16[0x13] = (uint)puVar10;
    puVar16[0x15] = 9;
    iVar2 = FUN_00015b7c(1,puVar11,puVar16[0x18],puVar12,puVar16 + 0x15,puVar13);
    if (iVar2 == 0) {
      puVar16[0x14] = puVar16[0x1b];
      puVar16[0x16] = 6;
      iVar2 = FUN_00015b7c(2,(int)puVar11 + puVar16[0x18] * 2,puVar16[0x19],puVar12,puVar16 + 0x16,
                           puVar13);
      if (iVar2 == 0) {
        *puVar16 = 0x14;
switchD_00013d14_caseD_14:
        if ((5 < uVar17) && (0x101 < uVar20)) {
          param_1[3] = local_60;
          param_1[4] = uVar20;
          *param_1 = local_2c[0];
          param_1[1] = uVar17;
          puVar16[0xe] = uVar18;
          puVar16[0xf] = uVar19;
          if (puVar16[0xb] < puVar16[10]) {
            puVar16[0xb] = puVar16[10] - uVar20;
          }
          FUN_00014568(param_1);
          uVar20 = param_1[4];
          uVar17 = param_1[1];
          local_2c[0] = (byte *)*param_1;
          uVar18 = puVar16[0xe];
          uVar19 = puVar16[0xf];
          local_60 = (undefined1 *)param_1[3];
          goto LAB_00013d00;
        }
        while( true ) {
          pbVar5 = (byte *)(puVar16[0x13] + (uVar18 & ~(-1 << (puVar16[0x15] & 0xff))) * 4);
          uVar9 = (uint)pbVar5[1];
          if (uVar9 <= uVar19) break;
          if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3), uVar17 == 0)) goto LAB_00013dd6;
          uVar17 = uVar17 - 1;
          uVar9 = uVar19 & 0xff;
          uVar19 = uVar19 + 8;
          uVar18 = uVar18 + ((uint)*local_2c[0] << uVar9);
          local_2c[0] = local_2c[0] + 1;
        }
        uVar3 = (uint)*pbVar5;
        uVar6 = (uint)*(ushort *)(pbVar5 + 2);
        uVar22 = uVar9;
        if ((uVar3 != 0) && ((*pbVar5 & 0xf0) == 0)) {
          while( true ) {
            pbVar5 = (byte *)(puVar16[0x13] +
                             (((~(-1 << (uVar3 + uVar9 & 0xff)) & uVar18) >> uVar9) + uVar6) * 4);
            uVar22 = (uint)pbVar5[1];
            if (uVar22 + uVar9 <= uVar19) break;
            if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3), uVar17 == 0)) goto LAB_00013dd6;
            uVar17 = uVar17 - 1;
            uVar22 = uVar19 & 0xff;
            uVar19 = uVar19 + 8;
            uVar18 = uVar18 + ((uint)*local_2c[0] << uVar22);
            local_2c[0] = local_2c[0] + 1;
          }
          uVar3 = (uint)*pbVar5;
          uVar18 = uVar18 >> uVar9;
          uVar6 = (uint)*(ushort *)(pbVar5 + 2);
          uVar19 = uVar19 - uVar9;
        }
        uVar18 = uVar18 >> uVar22;
        uVar19 = uVar19 - uVar22;
        puVar16[0x10] = uVar6;
        if (uVar3 == 0) {
          if (uVar20 == 0) {
            local_60 = (undefined1 *)puVar16[0xd];
            uVar20 = puVar16[10];
            puVar16[0xb] = uVar20;
            iVar2 = (*param_4)(param_5,local_60,uVar20);
            if (iVar2 != 0) goto LAB_00013dda;
          }
          uVar20 = uVar20 - 1;
          *local_60 = (char)puVar16[0x10];
          *puVar16 = 0x14;
          local_60 = local_60 + 1;
          goto LAB_00013d00;
        }
        if ((int)(uVar3 << 0x1a) < 0) {
          uVar9 = 0xb;
          goto LAB_00013dc4;
        }
        if ((int)(uVar3 << 0x19) < 0) {
          pcVar14 = "invalid literal/length code";
        }
        else {
          puVar16[0x12] = uVar3 & 0xf;
          if ((uVar3 & 0xf) != 0) {
            for (; uVar9 = puVar16[0x12], uVar19 < uVar9; uVar19 = uVar19 + 8) {
              if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0))
              goto LAB_00013dd6;
              uVar17 = uVar17 - 1;
              uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
              local_2c[0] = local_2c[0] + 1;
            }
            uVar19 = uVar19 - uVar9;
            uVar22 = uVar18 & ~(-1 << (uVar9 & 0xff));
            uVar18 = uVar18 >> (uVar9 & 0xff);
            puVar16[0x10] = uVar22 + puVar16[0x10];
          }
          while( true ) {
            pbVar5 = (byte *)(puVar16[0x14] + (uVar18 & ~(-1 << (puVar16[0x16] & 0xff))) * 4);
            uVar9 = (uint)pbVar5[1];
            if (uVar9 <= uVar19) break;
            if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3), uVar17 == 0)) goto LAB_00013dd6;
            uVar17 = uVar17 - 1;
            uVar9 = uVar19 & 0xff;
            uVar19 = uVar19 + 8;
            uVar18 = uVar18 + ((uint)*local_2c[0] << uVar9);
            local_2c[0] = local_2c[0] + 1;
          }
          uVar3 = (uint)*pbVar5;
          uVar6 = (uint)*(ushort *)(pbVar5 + 2);
          uVar22 = uVar9;
          if ((*pbVar5 & 0xf0) == 0) {
            while( true ) {
              pbVar5 = (byte *)(puVar16[0x14] +
                               (((~(-1 << (uVar3 + uVar9 & 0xff)) & uVar18) >> uVar9) + uVar6) * 4);
              uVar22 = (uint)pbVar5[1];
              if (uVar22 + uVar9 <= uVar19) break;
              if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3), uVar17 == 0)) goto LAB_00013dd6;
              uVar17 = uVar17 - 1;
              uVar22 = uVar19 & 0xff;
              uVar19 = uVar19 + 8;
              uVar18 = uVar18 + ((uint)*local_2c[0] << uVar22);
              local_2c[0] = local_2c[0] + 1;
            }
            uVar3 = (uint)*pbVar5;
            uVar18 = uVar18 >> uVar9;
            uVar6 = (uint)*(ushort *)(pbVar5 + 2);
            uVar19 = uVar19 - uVar9;
          }
          uVar18 = uVar18 >> uVar22;
          uVar19 = uVar19 - uVar22;
          if ((int)(uVar3 << 0x19) < 0) {
            pcVar14 = "invalid distance code";
          }
          else {
            puVar16[0x11] = uVar6;
            puVar16[0x12] = uVar3 & 0xf;
            if ((uVar3 & 0xf) != 0) {
              for (; uVar9 = puVar16[0x12], uVar19 < uVar9; uVar19 = uVar19 + 8) {
                if ((uVar17 == 0) && (uVar17 = (*param_2)(param_3,local_2c), uVar17 == 0))
                goto LAB_00013dd6;
                uVar17 = uVar17 - 1;
                uVar18 = uVar18 + ((uint)*local_2c[0] << (uVar19 & 0xff));
                local_2c[0] = local_2c[0] + 1;
              }
              uVar19 = uVar19 - uVar9;
              uVar22 = uVar18 & ~(-1 << (uVar9 & 0xff));
              uVar18 = uVar18 >> (uVar9 & 0xff);
              puVar16[0x11] = uVar22 + puVar16[0x11];
            }
            uVar9 = uVar20;
            if (puVar16[10] <= puVar16[0xb]) {
              uVar9 = 0;
            }
            if (puVar16[0x11] <= puVar16[10] - uVar9) {
              do {
                if (uVar20 == 0) {
                  local_60 = (undefined1 *)puVar16[0xd];
                  uVar20 = puVar16[10];
                  puVar16[0xb] = uVar20;
                  iVar2 = (*param_4)(param_5,local_60,uVar20);
                  if (iVar2 != 0) goto LAB_00013dda;
                }
                uVar22 = puVar16[0x11];
                uVar9 = puVar16[10] - uVar22;
                if (uVar9 < uVar20) {
                  uVar22 = uVar22 - puVar16[10];
                }
                uVar3 = puVar16[0x10];
                if (uVar9 < uVar20) {
                  uVar22 = uVar22 + uVar20;
                }
                else {
                  uVar9 = -uVar22;
                  uVar22 = uVar20;
                }
                if (uVar3 <= uVar22) {
                  uVar22 = uVar3;
                }
                puVar16[0x10] = uVar3 - uVar22;
                uVar20 = uVar20 - uVar22;
                puVar4 = local_60 + -1;
                puVar8 = local_60 + uVar9;
                do {
                  puVar7 = puVar8 + 1;
                  puVar4 = puVar4 + 1;
                  *puVar4 = *puVar8;
                  puVar8 = puVar7;
                } while (puVar7 != local_60 + uVar9 + uVar22);
                local_60 = local_60 + uVar22;
              } while (puVar16[0x10] != 0);
              goto LAB_00013d00;
            }
            pcVar14 = "invalid distance too far back";
          }
        }
      }
      else {
        pcVar14 = "invalid distances set";
      }
    }
    else {
      pcVar14 = "invalid literal/lengths set";
    }
  }
LAB_00013e46:
  param_1[6] = pcVar14;
  uVar9 = 0x1d;
LAB_00013dc4:
  *puVar16 = uVar9;
  goto LAB_00013d00;
LAB_00013dd6:
  uVar17 = 0;
  local_2c[0] = (byte *)0x0;
LAB_00013dda:
  uVar15 = 0xfffffffb;
  goto LAB_00013d7e;
}
