// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8d08、FUN_000a8b30、memset、FUN_000971d4、memcpy，操作全局量 LAB_00097e88、LAB_00097e90，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00097de8
// 地址：0x97de8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00097de8(void *param_1,int param_2,uint param_3,uint param_4,undefined4 *param_5,int param_6
                ,void *param_7,char *param_8,undefined4 param_9,int *param_10)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  void *__dest;
  int *piVar7;
  short *psVar8;
  short sVar9;
  byte *pbVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  uint *puVar14;
  uint uVar15;
  byte *pbVar16;
  int *piVar18;
  int *piVar17;
  undefined4 *puVar19;
  short *psVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint *puVar26;
  char *pcVar27;
  void *__src;
  uint *puVar28;
  undefined4 uVar29;
  short *psVar30;
  int iVar31;
  char cVar32;
  uint uVar33;
  char cVar34;
  uint uVar35;
  int iVar36;
  int *piVar37;
  byte *pbVar38;
  byte *pbVar39;
  int *piVar40;
  char cVar41;
  bool bVar42;
  bool bVar43;
  undefined8 uVar44;
  uint local_2a0;
  uint *local_298;
  uint *local_294;
  byte *local_290;
  uint local_28c;
  byte *local_288;
  byte *local_274;
  int *local_26c;
  int local_268;
  int local_260;
  int local_25c;
  undefined4 uStack_250;
  byte local_24c [4];
  undefined1 local_248;
  byte local_246;
  byte local_245;
  undefined4 uStack_244;
  uint local_23c;
  byte local_238;
  byte local_237;
  byte local_236;
  byte local_235;
  byte local_234;
  byte local_233;
  byte local_232;
  byte local_231;
  char local_230;
  byte local_228 [4];
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  int local_1e8 [8];
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  short local_1a4;
  undefined2 local_1a2;
  undefined2 local_1a0;
  short sStack_19a;
  int local_198 [3];
  undefined4 uStack_18a;
  undefined4 uStack_17a;
  short sStack_16a;
  short local_168 [7];
  undefined4 uStack_15a;
  undefined4 uStack_14a;
  undefined4 uStack_13a;
  undefined1 auStack_12a [2];
  uint local_128 [4];
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  uint local_108 [8];
  uint local_e8 [8];
  int local_c8 [8];
  int local_a8 [8];
  int local_88 [8];
  uint local_68 [8];
  uint local_48 [8];
  uint uStack_28;

  if (((param_5 == (undefined4 *)0x0 || param_1 == (void *)0x0) ||
      (param_7 == (void *)0x0 || param_8 == (char *)0x0)) ||
     (iVar5 = FUN_000a8d08(param_9), iVar5 == 0)) {
    return 5;
  }
  if (param_10 == (int *)0x0) {
    local_26c = param_10;
    param_10 = &uStack_250;
  }
  else {
    *param_10 = 0;
    local_26c = (int *)0x3;
  }
  pbVar39 = (byte *)*param_5;
  if (pbVar39 == (byte *)0x0 || (param_4 == 0 || param_2 == 0)) {
    return 6;
  }
  if (8 < (int)pbVar39) {
    return 7;
  }
  if (*(char *)((int)param_1 + 0x40) == '\0') {
    local_274 = (byte *)(int)*(short *)((int)param_1 + 0x3a);
    if (((int)local_274 < 1) || ((int)pbVar39 <= (int)local_274)) {
      local_274 = (byte *)(int)*(short *)((int)param_1 + 0x38);
      if ((int)local_274 <= (int)pbVar39) {
        return 0;
      }
      goto LAB_00097e88;
    }
  }
  else {
    local_274 = (byte *)(int)*(short *)((int)param_1 + 0x3a);
    if ((int)local_274 < 1) {
      local_274 = (byte *)(int)*(short *)((int)param_1 + 0x38);
    }
    else {
      if ((int)local_274 < (int)pbVar39) goto LAB_00097e90;
      local_274 = (byte *)(int)*(short *)((int)param_1 + 0x38);
    }
LAB_00097e88:
    if ((int)local_274 < (int)pbVar39) {
      local_274 = pbVar39;
    }
  }
LAB_00097e90:
  if (param_3 < param_4 * (int)local_274) {
    return 0xc;
  }
  piVar7 = local_1e8;
  iVar5 = *(int *)((int)param_1 + 0x30);
  FUN_000a8b30(local_128,0x30);
  FUN_000a8b30(&local_1c8,0xc);
  FUN_000a8b30(piVar7,8);
  FUN_000a8b30(&local_1a8,0x18);
  memset(local_24c,0xff,8);
  local_298 = (uint *)((int)param_7 + -4);
  local_294 = (uint *)(param_8 + -1);
  pbVar38 = (byte *)local_294;
  puVar28 = local_298;
  do {
    puVar28 = puVar28 + 1;
    bVar2 = pbVar38[1];
    pbVar10 = pbVar38 + (2 - (int)param_8);
    uVar15 = (*puVar28 & 0xf) - 1;
    uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
    iVar22 = ((int)*puVar28 >> 4) * 4;
    uVar6 = local_128[iVar22 + uVar15];
    *(char *)((int)&local_1c8 + uVar15 + iVar22) =
         *(char *)((int)&local_1c8 + uVar15 + iVar22) + '\x01';
    local_128[iVar22 + uVar15] = uVar6 + bVar2;
    pbVar38 = pbVar38 + 1;
  } while (pbVar10 < pbVar39);
  if (pbVar39 < (byte *)0x3) {
    local_2a0 = 0;
  }
  else {
    uVar6 = 0;
    local_2a0 = 0;
    puVar28 = local_128;
    piVar37 = &local_1c8;
    do {
      uVar6 = uVar6 + 1;
      iVar22 = 0;
      do {
        uVar15 = 0;
        if (1 < *(byte *)(piVar37 + iVar22)) {
          uVar23 = 1;
          do {
            uVar15 = uVar15 + uVar23;
            uVar23 = uVar23 + 1;
          } while (uVar23 != *(byte *)(piVar37 + iVar22));
        }
        if (uVar15 != puVar28[iVar22 * 4]) {
          cVar34 = '\0';
          puVar26 = local_298;
          pcVar27 = param_8;
          do {
            puVar26 = puVar26 + 1;
            pcVar12 = pcVar27 + 1;
            if (*puVar26 == (iVar22 * 0x10 | uVar6)) {
              *pcVar27 = cVar34;
              cVar34 = cVar34 + '\x01';
            }
            pcVar27 = pcVar12;
          } while (pcVar12 != param_8 + (int)pbVar39);
          local_2a0 = 7;
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 != 3);
      puVar28 = puVar28 + 1;
      piVar37 = (int *)((int)piVar37 + 1);
    } while (uVar6 != 4);
  }
  pbVar38 = (byte *)0x0;
  local_288 = (byte *)0x0;
  piVar37 = &local_1a8;
  piVar40 = piVar7;
  do {
    local_298 = local_298 + 1;
    uVar23 = *local_298;
    uVar6 = (uVar23 & 0xf) - 1;
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
    local_294 = (uint *)((int)local_294 + 1);
    uVar35 = (uint)*(byte *)local_294;
    bVar2 = *(byte *)((int)&local_1c8 + uVar6 + ((int)uVar23 >> 4) * 4);
    uVar15 = (uint)bVar2;
    if (uVar15 <= uVar35) {
      return 7;
    }
    if ((uVar23 & 0xf) == 1) {
      uVar11 = uVar15 & 1;
    }
    else {
      uVar11 = 0;
    }
    if (uVar11 == 0) {
      if (((bVar2 & 1) == 0) || (uVar35 != uVar15 - 1)) goto LAB_00097faa;
      if (uVar23 == 2) goto LAB_000981ac;
      uVar11 = 0;
LAB_00097fd8:
      if ((int)uVar15 >> 1 == 1 && uVar23 != 4) {
        cVar34 = (char)(uVar11 << 1);
      }
      else {
        cVar34 = (char)uVar11;
        if (uVar23 == 4) {
          cVar32 = -0x12;
          cVar41 = '\0';
          goto LAB_00098000;
        }
      }
      iVar22 = (int)(uVar23 << 0x18) >> 0x1c;
      cVar41 = (char)(uVar6 << 1);
      if (iVar22 == 2) {
        cVar32 = -2;
      }
      else {
        cVar32 = (char)(iVar22 << 1);
      }
    }
    else {
      if (uVar35 == 0) {
        uVar11 = 0;
        if (uVar23 != 2) goto LAB_00097fd8;
LAB_000981ac:
        cVar41 = '\x01';
        cVar34 = '\x03';
      }
      else {
        uVar35 = uVar35 - 1 & 0xff;
LAB_00097faa:
        uVar11 = (int)uVar35 >> 1;
        if ((uVar23 & 0xe) != 0 && (uVar23 - 2 & 0xfffffffd) != 0) {
          uVar11 = (((int)uVar15 >> 1) - (uVar15 & 1)) - uVar11;
        }
        if ((int)(uVar35 << 0x1f) < 0) {
          uVar11 = uVar11 + 1;
        }
        else {
          uVar11 = ~uVar11;
        }
        if (uVar23 != 2) {
          uVar11 = uVar11 & 0xff;
          goto LAB_00097fd8;
        }
        cVar41 = (char)uVar11;
        if ((int)uVar11 < 0) {
          cVar41 = -cVar41;
          cVar34 = -3;
        }
        else {
          cVar34 = '\x03';
        }
        cVar41 = cVar41 + '\x01';
      }
      cVar32 = '\0';
    }
LAB_00098000:
    iVar22 = -1;
    pcVar27 = (char *)((int)&uStack_250 + 3);
    uVar6 = 0xffffffff;
    pcVar12 = "";
    iVar24 = 0;
    *(char *)piVar37 = cVar34;
    *(char *)((int)piVar37 + 1) = cVar41;
    *(char *)((int)piVar37 + 2) = cVar32;
    do {
      pcVar27 = pcVar27 + 1;
      if (*pcVar27 == -1) {
        uVar15 = (int)(short)(char)(cVar32 - pcVar12[2]) * (int)(short)(char)(cVar32 - pcVar12[2]) +
                 (int)(short)(char)(cVar34 - *pcVar12) * (int)(short)(char)(cVar34 - *pcVar12) +
                 (int)(short)(char)(cVar41 - pcVar12[1]) * (int)(short)(char)(cVar41 - pcVar12[1]);
        if (uVar15 < uVar6) {
          iVar22 = iVar24;
          uVar6 = uVar15;
        }
      }
      iVar24 = iVar24 + 1;
      pcVar12 = pcVar12 + 3;
    } while (iVar24 != 6);
    if (uVar6 == 0) {
      local_288 = local_288 + 1;
      local_24c[iVar22] = (byte)pbVar38;
      *(char *)piVar40 = '\x01';
    }
    pbVar38 = pbVar38 + 1;
    piVar40 = (int *)((int)piVar40 + 1);
    piVar37 = (int *)((int)piVar37 + 3);
  } while (pbVar38 < pbVar39);
  pbVar38 = (byte *)0x0;
  uVar15 = local_1c8 & 0xff;
  uVar6 = (uint)(pbVar39 != (byte *)0x8) & ~uVar15;
  piVar37 = &local_1a8;
  piVar40 = piVar7;
  do {
    if ((char)*piVar40 == '\0') {
      uVar35 = 0xffffffff;
      uVar11 = 0xffffffff;
      pbVar10 = local_24c + (uVar6 - 1);
      uVar23 = uVar6;
      pcVar27 = &DAT_000c5d98 + uVar6 * 3;
      do {
        pbVar10 = pbVar10 + 1;
        if (*pbVar10 == 0xff) {
          sVar4 = (short)(char)(*(char *)((int)piVar37 + 1) - pcVar27[1]);
          sVar9 = (short)(char)((char)*piVar37 - *pcVar27);
          sVar3 = (short)(char)(*(char *)((int)piVar37 + 2) - pcVar27[2]);
          uVar25 = (int)sVar3 * (int)sVar3 + (int)sVar9 * (int)sVar9 + (int)sVar4 * (int)sVar4;
          if (uVar25 < uVar11) {
            uVar35 = uVar23;
            uVar11 = uVar25;
          }
        }
        uVar23 = uVar23 + 1;
        pcVar27 = pcVar27 + 3;
      } while (uVar23 != 6);
      bVar43 = 4 < uVar35;
      bVar42 = uVar35 == 5;
      if (uVar35 < 6) {
        bVar43 = 0x12 < uVar11;
        bVar42 = uVar11 == 0x13;
      }
      if (!bVar43 || bVar42) {
        if ((char)*piVar37 == '\0') {
          if ((&DAT_000c5d98)[uVar35 * 3] == '\0') goto LAB_00098162;
        }
        else if ((&DAT_000c5d98)[uVar35 * 3] != '\0') {
LAB_00098162:
          local_288 = local_288 + 1;
          local_24c[uVar35] = (byte)pbVar38;
          *(char *)piVar40 = '\x01';
        }
      }
    }
    pbVar38 = pbVar38 + 1;
    piVar37 = (int *)((int)piVar37 + 3);
    piVar40 = (int *)((int)piVar40 + 1);
  } while (pbVar38 < pbVar39);
  if (local_288 < pbVar39) {
    do {
      if (local_24c[uVar6] == 0xff) {
        iVar22 = uVar6 * 3;
        pbVar38 = (byte *)0xffffffff;
        uVar23 = 0xffffffff;
        pbVar10 = (byte *)0x0;
        piVar37 = &local_1a8;
        piVar40 = piVar7;
        do {
          if ((char)*piVar40 == '\0') {
            sVar4 = (short)(char)(*(char *)((int)piVar37 + 1) - (&DAT_000c5d99)[iVar22]);
            sVar9 = (short)(char)((char)*piVar37 - (&DAT_000c5d98)[iVar22]);
            sVar3 = (short)(char)(*(char *)((int)piVar37 + 2) - (&DAT_000c5d9a)[iVar22]);
            uVar35 = (int)sVar3 * (int)sVar3 + (int)sVar9 * (int)sVar9 + (int)sVar4 * (int)sVar4;
            if (uVar35 < uVar23) {
              pbVar38 = pbVar10;
              uVar23 = uVar35;
            }
          }
          pbVar10 = pbVar10 + 1;
          piVar37 = (int *)((int)piVar37 + 3);
          piVar40 = (int *)((int)piVar40 + 1);
        } while (pbVar39 != pbVar10);
        if (uVar23 < 0x100) {
          local_24c[uVar6] = (byte)pbVar38;
          *(byte *)((int)piVar7 + (int)pbVar38) = 1;
          local_288 = local_288 + 1;
          if (*(char *)((int)&local_1a8 + (int)pbVar38 * 3) == '\0') {
            uVar23 = (uint)(pbVar39 != (byte *)0x8);
            if ((&DAT_000c5d98)[uVar6 * 3] == '\0') {
              uVar23 = 0;
            }
            if (uVar23 != 0) {
              uVar6 = uVar6 + 1;
            }
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 8 && local_288 < pbVar39);
  }
  uVar23 = 0;
  uVar6 = 0;
  pbVar38 = (byte *)((int)&local_1c8 + 1);
  while( true ) {
    uVar35 = uVar23 & 0xff;
    uVar23 = uVar23 + 4;
    uVar6 = uVar6 | (uint)pbVar38[7] + pbVar38[3] + uVar15 << uVar35;
    if (uVar23 == 0x10) break;
    uVar15 = (uint)*pbVar38;
    pbVar38 = pbVar38 + 1;
  }
  if ((local_2a0 - 2 < 3) || (uVar6 == 0)) {
    return 7;
  }
  if (param_6 == 0) {
    pbVar38 = (byte *)0x1;
    uVar15 = param_4;
  }
  else {
    pbVar38 = pbVar39;
    uVar15 = 1;
  }
  if ((*(uint *)((int)param_1 + 0x2c) != 0) &&
     (uVar23 = *(int *)((int)param_1 + 0x10) + 1, *(uint *)((int)param_1 + 0x10) = uVar23,
     *(uint *)((int)param_1 + 0x2c) < uVar23)) {
    FUN_000971d4(param_1,2);
  }
  memcpy(&local_23c,(void *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x3c) * 0x14),0x14);
  if (*(byte *)((int)param_1 + 0x3c) != 0) {
    __dest = (void *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x3c) * 0x14);
    do {
      __src = (void *)((int)__dest + -0x14);
      memcpy(__dest,__src,0x14);
      __dest = __src;
    } while (__src != param_1);
  }
  if ((int)local_274 < (int)pbVar39) {
    uStack_224 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_220 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_228[3] = 0;
    local_218 = 0;
    local_210 = 0;
    local_208 = 0;
    local_1f8 = 0;
    local_1f0 = 0;
    uStack_214 = uStack_224;
    uStack_20c = uStack_224;
    uStack_204 = uStack_224;
    uStack_200 = uStack_220;
    uStack_1fc = uStack_21c;
    uStack_1f4 = uStack_224;
    uStack_1ec = uStack_224;
    if ((int)pbVar39 < 7) {
LAB_0009848c:
      if (param_6 == 0) {
        local_268 = 4;
        uVar35 = *(uint *)(&DAT_000c5db0 + (int)local_274 * 4);
      }
      else {
        local_268 = (int)local_274 * 4;
        uVar35 = *(uint *)(&DAT_000c5db0 + local_268);
      }
      uVar23 = 0;
      FUN_00096f8c(uVar35,param_9,param_7,param_8,&uStack_244);
      uVar11 = (uVar6 & 0xffff) >> 0xc;
      local_1e8[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_2a0 = ((uVar6 & 0xfff) >> 8) + ((uVar6 & 0xff) >> 4) + (uVar6 & 0xf) + uVar11;
      local_1e8[0] = 0;
      local_1e8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1e8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1e8[4] = 0;
      local_1e8[5] = local_1e8[1];
      local_1e8[6] = 0;
      local_1e8[7] = local_1e8[1];
    }
    else {
      if (uVar6 == 0x1303) {
        uVar23 = 0xb;
        local_2a0 = 0xb;
      }
      else if (uVar6 == 0x1403) {
        uVar23 = 0xc;
        local_2a0 = 0xc;
      }
      else {
        if (uVar6 != 0x1205) goto LAB_0009848c;
        if (*(int *)((int)param_7 + (uint)local_246 * 4) == 0x11 &&
            *(int *)((int)param_7 + (uint)local_245 * 4) == 0x11) {
          uVar23 = 0xe;
          local_2a0 = 0xe;
        }
        else {
          uVar23 = 7;
          local_2a0 = 7;
        }
      }
      if (param_6 == 0) {
        local_268 = 4;
        uVar35 = *(uint *)(&DAT_000c5db0 + (int)local_274 * 4);
        FUN_00096f8c(uVar35,param_9,param_7,param_8,&uStack_244);
      }
      else {
        local_268 = (int)local_274 * 4;
        uVar35 = *(uint *)(&DAT_000c5db0 + local_268);
        FUN_00096f8c(uVar35,param_9,param_7,param_8,&uStack_244);
      }
      local_1e8[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_1e8[0] = 0;
      local_1e8[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1e8[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1e8[4] = 0;
      local_1e8[5] = local_1e8[1];
      local_1e8[6] = 0;
      local_1e8[7] = local_1e8[1];
      switch(uVar23) {
      case 7:
      case 0xe:
        uVar11 = 1;
        uVar6 = 0x1205;
        local_2a0 = 8;
        break;
      default:
        uVar11 = 0;
        uVar6 = uVar23;
        break;
      case 0xb:
        uVar11 = 1;
        uVar23 = 0xb;
        uVar6 = 0x1303;
        local_2a0 = 7;
        break;
      case 0xc:
        uVar11 = 1;
        uVar23 = 0xc;
        uVar6 = 0x1403;
        local_2a0 = 8;
      }
    }
    local_1e8[6] = 0;
    local_1e8[4] = 0;
    local_1e8[0] = 0;
    local_294 = &uStack_244;
    iVar5 = 0;
    uVar35 = ((uVar35 & 0xfff) >> 8) + ((uVar35 & 0xff) >> 4) + (uVar35 & 0xf) +
             ((uVar35 & 0xffff) >> 0xc);
    piVar37 = &local_1a8;
    puVar28 = local_128;
    local_1e8[1] = local_1e8[7];
    local_1e8[5] = local_1e8[7];
    do {
      iVar22 = 0;
      do {
        if (iVar5 == iVar22) {
          *(short *)((int)piVar37 + iVar5 * 2) = 0x4000;
          puVar28[iVar5] = 1;
        }
        else {
          *(short *)((int)piVar37 + iVar22 * 2) = 0;
          puVar28[iVar22] = 0;
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 != 8);
      iVar5 = iVar5 + 1;
      piVar37 = piVar37 + 4;
      puVar28 = puVar28 + 8;
    } while (iVar5 != 8);
    if (uVar11 == 0) {
      FUN_000a8b30((int)&uStack_15a + 2,0x10);
      FUN_000a8b30(local_88,0x20);
    }
    if (local_2a0 < 7) {
      local_2a0 = 0;
    }
    else {
      uVar11 = (uint)local_235;
      puVar28 = (uint *)LZCOUNT(uVar11);
      uVar33 = (uint)(local_236 == 0);
      uVar25 = (uint)(uVar11 == 0);
      iVar5 = (int)*(short *)(&DAT_000c5dd4 + (uint)local_236 * 2);
      iVar22 = (int)*(short *)(&DAT_000c5dd4 + uVar11 * 2);
      if (uVar6 == 0x1123) {
        bVar42 = false;
        local_2a0 = 8;
LAB_00098e5e:
        FUN_000a8b30((int)&uStack_13a + 2,0x10);
        FUN_000a8b30(local_48,0x20);
        piVar37 = local_c8;
        psVar8 = (short *)&uStack_17a;
        piVar40 = piVar37;
        do {
          psVar8 = psVar8 + 1;
          if (*psVar8 != 0) {
            iVar24 = *piVar40;
            *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
            *piVar40 = iVar24 + uVar33;
          }
          piVar40 = piVar40 + 1;
        } while (psVar8 != &sStack_16a);
        psVar8 = (short *)&uStack_14a;
        do {
          psVar20 = psVar8 + 1;
          if (*psVar20 != 0) {
            iVar24 = piVar37[0x18];
            psVar8[-0x17] = (short)((uint)(*psVar20 * iVar22 * 2) >> 0x10);
            *piVar37 = iVar24 + uVar25;
          }
          piVar37 = piVar37 + 1;
          psVar8 = psVar20;
        } while (psVar20 != (short *)&uStack_13a);
        piVar37 = local_a8;
        psVar8 = &sStack_16a;
        piVar40 = piVar37;
        do {
          psVar8 = psVar8 + 1;
          puVar28 = (uint *)(*psVar8 * iVar5);
          if (*psVar8 != 0) {
            iVar24 = *piVar40;
            iVar36 = (int)puVar28 * 2;
            puVar28 = (uint *)(iVar36 >> 0x10);
            *psVar8 = (short)((uint)iVar36 >> 0x10);
            *piVar40 = iVar24 + uVar33;
          }
          piVar40 = piVar40 + 1;
          psVar20 = (short *)&uStack_14a;
        } while (psVar8 != (short *)&uStack_15a);
        do {
          psVar8 = psVar20 + 1;
          if (*psVar8 != 0) {
            iVar5 = piVar37[0x10];
            psVar20[-0xf] = (short)((uint)(*psVar8 * iVar22 * 2) >> 0x10);
            *piVar37 = iVar5 + uVar25;
          }
          piVar37 = piVar37 + 1;
          psVar20 = psVar8;
        } while (psVar8 != (short *)&uStack_13a);
        if (bVar42) {
LAB_00098664:
          if (local_232 != 0) {
            if ((local_232 & 0x40) == 0) {
              iVar5 = 1;
            }
            else {
              iVar5 = -1;
            }
            uVar44 = FUN_000a49ac(0x6a4d3c00,2,iVar5 * (local_232 & 0x3f) * 0x199999a,0,&local_1c8);
            uVar23 = (uint)((ulonglong)uVar44 >> 0x20);
            uVar6 = local_1c8;
            if ((int)local_1c8 < 0) {
              uVar6 = -local_1c8;
              uVar23 = 0;
            }
            if ((int)local_1c8 < 0) {
              iVar5 = ((int)uVar44 >> 0x10) >> (uVar6 & 0xff);
              local_1c8 = uVar23;
              uVar6 = uVar23;
            }
            else {
              iVar5 = (int)(short)((ulonglong)uVar44 >> 0x10);
            }
            piVar37 = &local_1a8;
            puVar28 = local_128;
            do {
              piVar40 = (int *)((int)piVar37 + 2);
              if ((short)*piVar37 != 0) {
                uVar23 = *puVar28;
                *(short *)piVar37 = (short)((uint)((short)*piVar37 * iVar5 * 2) >> 0x10);
                *puVar28 = uVar23 + uVar6;
              }
              puVar28 = puVar28 + 1;
              piVar37 = piVar40;
            } while (piVar40 != local_198);
            psVar8 = &sStack_19a;
            puVar28 = local_108;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                uVar23 = *puVar28;
                *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
                *puVar28 = uVar23 + uVar6;
              }
              puVar28 = puVar28 + 1;
            } while ((short *)&uStack_18a != psVar8);
            psVar8 = (short *)&uStack_18a;
            puVar28 = local_e8;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                uVar23 = *puVar28;
                *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
                *puVar28 = uVar23 + uVar6;
              }
              puVar28 = puVar28 + 1;
            } while ((short *)&uStack_17a != psVar8);
            psVar8 = (short *)&uStack_17a;
            piVar37 = local_c8;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                iVar22 = *piVar37;
                *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
                *piVar37 = iVar22 + uVar6;
              }
              piVar37 = piVar37 + 1;
            } while (psVar8 != &sStack_16a);
            psVar8 = &sStack_16a;
            piVar37 = local_a8;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                iVar22 = *piVar37;
                *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
                *piVar37 = iVar22 + uVar6;
              }
              piVar37 = piVar37 + 1;
            } while (psVar8 != (short *)&uStack_15a);
            puVar28 = &uStack_15a;
            piVar37 = local_88;
            do {
              puVar28 = (uint *)((int)puVar28 + 2);
              if (*(short *)puVar28 != 0) {
                iVar22 = *piVar37;
                *(short *)puVar28 = (short)((uint)(*(short *)puVar28 * iVar5 * 2) >> 0x10);
                *piVar37 = iVar22 + uVar6;
              }
              piVar37 = piVar37 + 1;
            } while (puVar28 != &uStack_14a);
          }
        }
      }
      else {
        if (0x1123 < uVar6) {
          if (uVar6 != 0x1303) {
            if (uVar6 != 0x1403) {
              local_2a0 = 0x1205;
              if (uVar6 == 0x1205) {
                local_2a0 = 0;
              }
              bVar42 = true;
              if (uVar6 != 0x1205) goto LAB_00098fa8;
              goto LAB_00098cc6;
            }
            piVar37 = local_c8;
            psVar8 = (short *)&uStack_17a;
            piVar40 = piVar37;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                iVar24 = *piVar40;
                *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
                *piVar40 = iVar24 + uVar33;
              }
              piVar40 = piVar40 + 1;
            } while (psVar8 != &sStack_16a);
            psVar8 = (short *)&uStack_14a;
            do {
              psVar20 = psVar8 + 1;
              if (*psVar20 != 0) {
                iVar24 = piVar37[0x18];
                psVar8[-0x17] = (short)((uint)(*psVar20 * iVar22 * 2) >> 0x10);
                *piVar37 = iVar24 + uVar25;
              }
              piVar37 = piVar37 + 1;
              psVar8 = psVar20;
            } while (psVar20 != (short *)&uStack_13a);
            piVar37 = local_a8;
            psVar8 = &sStack_16a;
            piVar40 = piVar37;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                iVar24 = *piVar40;
                *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
                *piVar40 = iVar24 + uVar33;
              }
              piVar40 = piVar40 + 1;
            } while (psVar8 != (short *)&uStack_15a);
            puVar28 = (uint *)auStack_12a;
            puVar26 = &uStack_13a;
            do {
              puVar14 = (uint *)((int)puVar26 + 2);
              if (*(short *)puVar14 != 0) {
                iVar5 = piVar37[0x18];
                *(short *)((int)puVar26 + -0x2e) =
                     (short)((uint)(*(short *)puVar14 * iVar22 * 2) >> 0x10);
                *piVar37 = iVar5 + uVar25;
              }
              piVar37 = piVar37 + 1;
              puVar26 = puVar14;
            } while (puVar14 != puVar28);
            local_2a0 = 0;
            goto LAB_00098664;
          }
          bVar42 = true;
          local_2a0 = 0;
          goto LAB_00098e5e;
        }
        if (uVar6 == 0x125) {
LAB_00098e3a:
          bVar42 = false;
          local_2a0 = 8;
LAB_00098cc6:
          if (uVar23 != 0xe) {
            puVar28 = local_128;
            psVar8 = (short *)&uStack_14a;
            do {
              psVar20 = psVar8 + 1;
              if (*psVar20 != 0) {
                uVar6 = puVar28[0x30];
                psVar8[-0x2f] = (short)((uint)(*psVar20 * iVar5 * 2) >> 0x10);
                *puVar28 = uVar6 + uVar33;
              }
              puVar28 = puVar28 + 1;
              psVar8 = psVar20;
            } while (psVar20 != (short *)&uStack_13a);
            puVar28 = local_128;
            psVar8 = (short *)&uStack_13a;
            do {
              psVar20 = psVar8 + 1;
              if (*psVar20 != 0) {
                uVar6 = puVar28[0x38];
                psVar8[-0x37] = (short)((uint)(*psVar20 * iVar5 * 2) >> 0x10);
                *puVar28 = uVar6 + uVar33;
              }
              puVar28 = puVar28 + 1;
              psVar8 = psVar20;
            } while (psVar20 != (short *)auStack_12a);
            puVar28 = local_108;
            puVar26 = puVar28;
            psVar8 = (short *)&uStack_14a;
            do {
              psVar20 = psVar8 + 1;
              if (*psVar20 != 0) {
                uVar6 = puVar26[0x28];
                psVar8[-0x27] = (short)((uint)(*psVar20 * iVar22 * 2) >> 0x10);
                *puVar26 = uVar6 + uVar25;
              }
              puVar26 = puVar26 + 1;
              psVar8 = psVar20;
            } while (psVar20 != (short *)&uStack_13a);
            psVar8 = &sStack_19a;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                uVar6 = *puVar28;
                *psVar8 = *psVar8 >> 1;
                *puVar28 = uVar6 + 1;
              }
              puVar28 = puVar28 + 1;
            } while (psVar8 != (short *)&uStack_18a);
            puVar26 = local_e8;
            puVar28 = puVar26;
            psVar8 = (short *)&uStack_13a;
            do {
              psVar20 = psVar8 + 1;
              if (*psVar20 != 0) {
                uVar6 = puVar28[0x28];
                psVar8[-0x27] = (short)((uint)(*psVar20 * iVar22 * 2) >> 0x10);
                *puVar28 = uVar6 + uVar25;
              }
              puVar28 = puVar28 + 1;
              psVar8 = psVar20;
            } while (psVar20 != (short *)auStack_12a);
            puVar14 = &uStack_18a;
            puVar28 = &uStack_17a;
            do {
              puVar14 = (uint *)((int)puVar14 + 2);
              if (*(short *)puVar14 != 0) {
                uVar6 = *puVar26;
                *(short *)puVar14 = *(short *)puVar14 >> 1;
                *puVar26 = uVar6 + 1;
              }
              puVar26 = puVar26 + 1;
            } while (puVar14 != puVar28);
            if (bVar42) goto LAB_00098664;
            goto LAB_000987b8;
          }
          puVar28 = local_108;
          psVar8 = &sStack_19a;
          puVar26 = puVar28;
          do {
            psVar8 = psVar8 + 1;
            if (*psVar8 != 0) {
              uVar6 = *puVar26;
              *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
              *puVar26 = uVar6 + uVar33;
            }
            puVar26 = puVar26 + 1;
          } while (psVar8 != (short *)&uStack_18a);
          psVar8 = (short *)&uStack_14a;
          do {
            psVar20 = psVar8 + 1;
            if (*psVar20 != 0) {
              uVar6 = puVar28[0x28];
              psVar8[-0x27] = (short)((uint)(*psVar20 * iVar22 * 2) >> 0x10);
              *puVar28 = uVar6 + uVar25;
            }
            puVar28 = puVar28 + 1;
            psVar8 = psVar20;
          } while ((short *)&uStack_13a != psVar20);
          puVar26 = local_e8;
          psVar8 = (short *)&uStack_18a;
          puVar28 = puVar26;
          do {
            psVar8 = psVar8 + 1;
            if (*psVar8 != 0) {
              uVar6 = *puVar28;
              *psVar8 = (short)((uint)(*psVar8 * iVar5 * 2) >> 0x10);
              *puVar28 = uVar6 + uVar33;
            }
            puVar28 = puVar28 + 1;
          } while ((short *)&uStack_17a != psVar8);
          puVar28 = (uint *)auStack_12a;
          puVar14 = &uStack_13a;
          do {
            puVar1 = (uint *)((int)puVar14 + 2);
            if (*(short *)puVar1 != 0) {
              uVar6 = puVar26[0x28];
              *(short *)((int)puVar14 + -0x4e) =
                   (short)((uint)(*(short *)puVar1 * iVar22 * 2) >> 0x10);
              *puVar26 = uVar6 + uVar25;
            }
            puVar26 = puVar26 + 1;
            puVar14 = puVar1;
          } while (puVar28 != puVar1);
          if (!bVar42) goto LAB_000987b8;
          goto LAB_00098664;
        }
        if (uVar6 < 0x126) {
          if (uVar6 == 0x105) goto LAB_00098dea;
          local_2a0 = 8;
          if (uVar6 == 0x123) {
            bVar42 = false;
            goto LAB_00098e5e;
          }
        }
        else {
          if (uVar6 == 0x1105) {
LAB_00098dea:
            FUN_000a8b30(local_168,0x10);
            FUN_000a8b30(local_a8,0x20);
            psVar8 = (short *)&uStack_17a;
            piVar37 = local_c8;
            piVar40 = piVar37;
            psVar20 = psVar8;
            do {
              psVar30 = psVar20 + 1;
              if (*psVar30 != 0) {
                iVar24 = *piVar40;
                psVar20[9] = *psVar30 >> 1;
                piVar40[8] = iVar24 + 1;
              }
              piVar40 = piVar40 + 1;
              psVar20 = psVar30;
            } while (psVar30 != &sStack_16a);
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                iVar24 = *piVar37;
                *psVar8 = *psVar8 >> 1;
                *piVar37 = iVar24 + 1;
              }
              piVar37 = piVar37 + 1;
            } while (psVar8 != &sStack_16a);
            goto LAB_00098e3a;
          }
LAB_00098fa8:
          local_2a0 = 8;
        }
      }
LAB_000987b8:
      uVar6 = 0x1203;
      local_1e8[0] = 1;
      local_1e8[1] = 1;
      local_1e8[2] = 1;
      local_1e8[3] = 1;
      local_1e8[4] = 1;
      local_1e8[5] = 1;
    }
    uVar23 = *(uint *)((int)param_1 + 0x28);
    if (uVar23 == 2) {
      if (-1 < (int)(local_23c << 0x1f)) {
        uVar23 = 0;
        if ((local_23c & 6) != 0) goto LAB_0009886c;
LAB_0009904e:
        iVar5 = uVar23 + 1;
        if (2 < uVar35) goto LAB_000988d6;
        if (uVar6 == 0x102) goto LAB_0009999c;
        if (0x102 < uVar6) {
          if ((uVar6 & 0xffffefff) != 0x203) goto LAB_000990aa;
          if ((uVar23 - 1 & 0xfffffffd) == 0) goto LAB_0009982c;
          goto LAB_0009911a;
        }
        if (uVar6 == 2) goto LAB_0009993c;
        if (uVar6 == 3) goto LAB_0009888e;
LAB_00099070:
        local_2a0 = 8;
        goto LAB_000988b8;
      }
      if (2 < uVar35) goto LAB_000988d6;
      iVar5 = 2;
      if (uVar6 == 0x102) goto LAB_0009999c;
      iVar5 = 2;
      if (0x102 < uVar6) {
LAB_00099ab0:
        if ((uVar6 & 0xffffefff) != 0x203) goto LAB_000990aa;
LAB_0009982c:
        iVar22 = (uint)local_231 * 2;
        if ((*(int *)((int)param_1 + 0x34) == 1) ||
           ((*(int *)((int)param_1 + 0x34) == 0 && (local_230 == '\x01')))) {
          if (iVar5 == 4) {
            iVar24 = 0x5a82;
          }
          else {
            iVar24 = (int)*(short *)(&DAT_000c5e14 + (uint)local_231 * 2);
          }
          iVar22 = iVar24 * *(short *)(&DAT_000c5e04 + iVar22) * 2;
          iVar36 = iVar22 >> 0x10;
          iVar22 = (int)(short)-(short)((uint)iVar22 >> 0x10);
          local_260 = iVar22;
          local_25c = iVar36;
        }
        else {
          if (iVar5 == 4) {
            iVar24 = 0x5a82;
          }
          else {
            iVar24 = (int)*(short *)(&DAT_000c5e0c + iVar22);
          }
          iVar36 = 0;
          local_260 = 0;
          iVar22 = iVar24 * *(short *)(&DAT_000c5e04 + iVar22) * 2 >> 0x10;
          local_25c = iVar22;
        }
        psVar8 = &sStack_19a;
        iVar21 = (short)iVar24 * 0x5a82 >> 0xf;
        do {
          psVar8 = psVar8 + 1;
          if (*psVar8 != 0) {
            *psVar8 = (short)((uint)(iVar24 * *psVar8 * 2) >> 0x10);
          }
        } while (psVar8 != (short *)&uStack_18a);
        FUN_00096f24(&local_1a8,local_128,1,0,iVar21,0);
        FUN_00096f24(&local_1a8,local_128,1,3,iVar22,0);
        FUN_00096f24(&local_1a8,local_128,1,4,local_260,0);
        psVar8 = (short *)&uStack_18a;
        do {
          psVar8 = psVar8 + 1;
          if (*psVar8 != 0) {
            *psVar8 = (short)((uint)(iVar24 * *psVar8 * 2) >> 0x10);
          }
        } while (psVar8 != (short *)&uStack_17a);
        FUN_00096f24(&local_1a8,local_128,2,0,iVar21,0);
        FUN_00096f24(&local_1a8,local_128,2,3,iVar36,0);
        FUN_00096f24(&local_1a8,local_128,2,4,local_25c,0);
        goto LAB_000988b8;
      }
      if (uVar6 == 2) {
        iVar5 = 2;
        goto LAB_0009993c;
      }
      iVar5 = 2;
      if (uVar6 == 3) goto LAB_0009888e;
      FUN_000a8b30(piVar7,0x20);
      local_1e8[1] = 1;
      local_1e8[2] = 1;
      if (uVar35 != 1) goto LAB_00099aa0;
      FUN_000a8b30(&local_1a8,0x10);
      local_2a0 = 8;
      FUN_000a8b30(local_128,0x20);
LAB_00099002:
      local_1a8._0_2_ = *(short *)(&DAT_000c5e1c + (uint)local_231 * 2);
      local_1a2 = (undefined2)
                  ((uint)((int)*(short *)(&DAT_000c5e04 + (uint)local_231 * 2) *
                          (int)(short)local_1a8 * 2) >> 0x10);
      local_1a8._2_2_ = (short)local_1a8;
      local_1a4 = (short)local_1a8;
      local_1a0 = local_1a2;
LAB_000992ea:
      FUN_000a8b30(piVar7,0x20);
      local_1e8[0] = 1;
    }
    else {
      if ((local_23c & 6) == 0) {
        if (uVar23 < 3) {
          if (uVar23 == 1) {
            uVar23 = local_23c & 1;
            goto LAB_0009904e;
          }
          goto LAB_0009886c;
        }
        if (uVar23 != 3) goto LAB_0009886c;
        if (2 < uVar35) goto LAB_000988d6;
        if (uVar6 != 0x102) {
          if (0x102 < uVar6) {
            iVar5 = 4;
            goto LAB_00099ab0;
          }
          if (uVar6 == 2) {
            iVar5 = 4;
            goto LAB_0009993c;
          }
          if (uVar6 != 3) {
            iVar5 = 4;
            goto LAB_00099a8a;
          }
          psVar8 = &sStack_19a;
          do {
            psVar8 = psVar8 + 1;
            if (*psVar8 != 0) {
              *psVar8 = (short)(*psVar8 * 0x5a7f >> 0xf);
            }
          } while (psVar8 != (short *)&uStack_18a);
          psVar8 = (short *)&uStack_18a;
          do {
            psVar8 = psVar8 + 1;
            if (*psVar8 != 0) {
              *psVar8 = (short)(*psVar8 * 0x5a7f >> 0xf);
            }
          } while (psVar8 != (short *)&uStack_17a);
          iVar5 = 4;
          uVar29 = 0x4000;
LAB_00098892:
          FUN_00096f24(&local_1a8,local_128,1,0,uVar29,0);
          FUN_00096f24(&local_1a8,local_128,2,0,uVar29,0);
          goto LAB_000988b8;
        }
        psVar8 = &sStack_19a;
        do {
          psVar8 = psVar8 + 1;
          if (*psVar8 != 0) {
            *psVar8 = (short)(*psVar8 * 0x5a7f >> 0xf);
          }
        } while ((short *)&uStack_18a != psVar8);
        psVar8 = (short *)&uStack_18a;
        do {
          psVar8 = psVar8 + 1;
          if (*psVar8 != 0) {
            *psVar8 = (short)(*psVar8 * 0x5a7f >> 0xf);
          }
        } while ((short *)&uStack_17a != psVar8);
        iVar5 = 4;
        uVar29 = 0x4000;
LAB_000999a0:
        FUN_00096f24(&local_1a8,local_128,1,3,uVar29,0);
LAB_000990fa:
        FUN_00096f24(&local_1a8,local_128,2,3,uVar29,0);
LAB_000988b8:
        FUN_000a8b30(piVar7,0x20);
        local_1e8[1] = 1;
        local_1e8[2] = 1;
        if (uVar35 == 1) {
          FUN_000a8b30(&local_1a8,0x10);
          FUN_000a8b30(local_128,0x20);
          if (iVar5 == 2) goto LAB_00099002;
LAB_000992a6:
          psVar8 = &sStack_19a;
          puVar28 = local_128;
          do {
            psVar20 = psVar8 + 1;
            if (*psVar20 != 0) {
              uVar6 = puVar28[8];
              psVar8[-7] = *psVar20 >> 1;
              *puVar28 = uVar6 + (iVar5 == 1);
            }
            puVar28 = puVar28 + 1;
            psVar8 = psVar20;
          } while ((short *)&uStack_18a != psVar20);
          FUN_00096f24(&local_1a8,local_128,0,2,0x4000,(uint)(iVar5 == 1));
          goto LAB_000992ea;
        }
      }
      else {
LAB_0009886c:
        if (2 < uVar35) goto LAB_000988d6;
        if (uVar6 == 0x102) {
          iVar5 = 1;
LAB_0009999c:
          uVar29 = 0x5a7f;
          goto LAB_000999a0;
        }
        if (0x102 < uVar6) {
          iVar5 = 1;
          if ((uVar6 & 0xffffefff) == 0x203) {
LAB_0009911a:
            uVar6 = (uint)local_234;
            bVar42 = local_238 == 0;
            bVar43 = local_237 == 0;
            if (uVar6 < 2) {
              puVar28 = (uint *)0x2;
            }
            iVar22 = (int)*(short *)(&DAT_000c5dd4 + (uint)local_238 * 2);
            iVar24 = (int)*(short *)(&DAT_000c5de4 + uVar6 * 2);
            sVar9 = *(short *)(&DAT_000c5dd4 + (uint)local_237 * 2);
            iVar36 = (int)sVar9;
            if (1 < uVar6) {
              if (uVar6 < 6) {
                puVar28 = (uint *)0x1;
              }
              else {
                puVar28 = (uint *)0x0;
              }
            }
            if ((*(int *)((int)param_1 + 0x34) == 1) ||
               ((*(int *)((int)param_1 + 0x34) == 0 && (local_230 == '\x01')))) {
              FUN_00096f24(&local_1a8,local_128,1,0,iVar22,bVar42);
              iVar21 = (int)-sVar9;
              FUN_00096f24(&local_1a8,local_128,1,3,iVar21,bVar43);
              FUN_00096f24(&local_1a8,local_128,1,4,iVar21,bVar43);
              FUN_00096f24(&local_1a8,local_128,1,5,iVar24,puVar28);
              FUN_00096f24(&local_1a8,local_128,2,0,iVar22,bVar42);
              uVar29 = 3;
              iVar22 = iVar36;
              bVar42 = bVar43;
            }
            else {
              FUN_00096f24(&local_1a8,local_128,1,0,iVar22,bVar42);
              FUN_00096f24(&local_1a8,local_128,1,3,iVar36,bVar43);
              FUN_00096f24(&local_1a8,local_128,1,5,iVar24,puVar28);
              uVar29 = 0;
            }
            FUN_00096f24(&local_1a8,local_128,2,uVar29,iVar22,bVar42);
            FUN_00096f24(&local_1a8,local_128,2,4,iVar36,bVar43);
            FUN_00096f24(&local_1a8,local_128,2,5,iVar24,puVar28);
            if (local_233 != 0) {
              if ((local_233 & 0x40) == 0) {
                iVar22 = 1;
              }
              else {
                iVar22 = -1;
              }
              uVar44 = FUN_000a49ac(0x6a4d3c00,2,iVar22 * (local_233 & 0x3f) * 0x199999a,0,
                                    &local_1c8);
              uVar23 = (uint)((ulonglong)uVar44 >> 0x20);
              uVar6 = local_1c8;
              if ((int)local_1c8 < 0) {
                uVar6 = -local_1c8;
                uVar23 = 0;
              }
              psVar8 = &sStack_19a;
              if ((int)local_1c8 < 0) {
                iVar22 = ((int)uVar44 >> 0x10) >> (uVar6 & 0xff);
                local_1c8 = uVar23;
              }
              else {
                iVar22 = (int)(short)((ulonglong)uVar44 >> 0x10);
              }
              uVar6 = local_1c8;
              puVar28 = local_128;
              do {
                psVar8 = psVar8 + 1;
                if (*psVar8 != 0) {
                  uVar23 = puVar28[8];
                  *psVar8 = (short)((uint)(*psVar8 * iVar22 * 2) >> 0x10);
                  puVar28[8] = uVar23 + uVar6;
                }
                puVar28 = puVar28 + 1;
              } while (puVar28 != local_108);
              psVar8 = (short *)&uStack_18a;
              puVar28 = local_128;
              do {
                psVar8 = psVar8 + 1;
                if (*psVar8 != 0) {
                  uVar23 = puVar28[0x10];
                  *psVar8 = (short)((uint)(*psVar8 * iVar22 * 2) >> 0x10);
                  puVar28[0x10] = uVar23 + uVar6;
                }
                puVar28 = puVar28 + 1;
              } while (puVar28 != local_108);
            }
            goto LAB_000988b8;
          }
LAB_000990aa:
          if (uVar6 != 0x103) goto LAB_00099070;
          if (iVar5 == 4) {
            psVar8 = &sStack_19a;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                *psVar8 = (short)(*psVar8 * 0x5a7f >> 0xf);
              }
            } while (psVar8 != (short *)&uStack_18a);
            psVar8 = (short *)&uStack_18a;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                *psVar8 = (short)(*psVar8 * 0x5a7f >> 0xf);
              }
            } while (psVar8 != (short *)&uStack_17a);
            uVar29 = 0x4000;
          }
          else {
            uVar29 = 0x5a7f;
          }
          FUN_00096f24(&local_1a8,local_128,1,0,uVar29,0);
          FUN_00096f24(&local_1a8,local_128,1,3,uVar29,0);
          FUN_00096f24(&local_1a8,local_128,2,0,uVar29,0);
          goto LAB_000990fa;
        }
        iVar5 = 1;
        if (uVar6 == 2) {
LAB_0009993c:
          iVar22 = *(int *)((int)param_1 + 0x30);
          if (iVar22 == 2) {
            psVar8 = (short *)&uStack_18a;
            puVar28 = local_128;
            psVar20 = psVar8;
            do {
              psVar30 = psVar20 + 1;
              if (*psVar30 != 0) {
                uVar6 = puVar28[0x10];
                psVar20[-7] = (short)(*psVar30 * 0x5a7f >> 0xf);
                puVar28[8] = uVar6;
              }
              puVar28 = puVar28 + 1;
              psVar20 = psVar30;
            } while ((short *)&uStack_17a != psVar30);
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                *psVar8 = (short)(*psVar8 * 0x5a7f >> 0xf);
              }
            } while ((short *)&uStack_17a != psVar8);
          }
          else if (iVar22 == 3) {
            psVar8 = &sStack_19a;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                *psVar8 = *psVar8 >> 1;
              }
            } while ((short *)&uStack_18a != psVar8);
            FUN_00096f24(&local_1a8,local_128,1,2,0x4000,0);
            puVar28 = local_128;
            psVar8 = &sStack_19a;
            do {
              sVar9 = psVar8[1];
              if (sVar9 != 0) {
                uVar6 = puVar28[8];
                psVar8[9] = sVar9 >> 1;
                puVar28[0x10] = uVar6;
              }
              puVar28 = puVar28 + 1;
              psVar8 = psVar8 + 1;
            } while (local_108 != puVar28);
            FUN_00096f24(&local_1a8,local_128,2,2,0x4000,0);
          }
          else if (iVar22 == 1) {
            psVar8 = &sStack_19a;
            do {
              psVar8 = psVar8 + 1;
              if (*psVar8 != 0) {
                *psVar8 = (short)(*psVar8 * 0x5a7f >> 0xf);
              }
            } while ((short *)&uStack_18a != psVar8);
            psVar8 = &sStack_19a;
            puVar28 = local_128;
            do {
              sVar9 = psVar8[1];
              if (sVar9 != 0) {
                uVar6 = puVar28[8];
                psVar8[9] = (short)(sVar9 * 0x5a7f >> 0xf);
                puVar28[0x10] = uVar6;
              }
              puVar28 = puVar28 + 1;
              psVar8 = psVar8 + 1;
            } while (local_108 != puVar28);
          }
          goto LAB_000988b8;
        }
        if (uVar6 == 3) {
LAB_0009888e:
          uVar29 = 0x5a7f;
          goto LAB_00098892;
        }
LAB_00099a8a:
        FUN_000a8b30(piVar7,0x20);
        local_1e8[1] = 1;
        local_1e8[2] = 1;
        if (uVar35 == 1) {
          FUN_000a8b30(&local_1a8,0x10);
          local_2a0 = 8;
          FUN_000a8b30(local_128,0x20);
          goto LAB_000992a6;
        }
LAB_00099aa0:
        local_2a0 = 8;
      }
      local_1e8[2] = 1;
      local_1e8[1] = 1;
    }
LAB_000988d6:
    iVar5 = local_1e8[0];
    uVar6 = 0;
    puVar28 = local_108;
    iVar22 = local_1e8[0];
    piVar37 = piVar7;
    while( true ) {
      if (iVar22 != 0) {
        puVar26 = puVar28 + -8;
        do {
          puVar14 = puVar26 + 1;
          if ((int)uVar6 < (int)*puVar26) {
            uVar6 = *puVar26;
          }
          puVar26 = puVar14;
        } while (puVar28 != puVar14);
      }
      puVar28 = puVar28 + 8;
      if (local_48 + 0x10 == puVar28) break;
      piVar37 = piVar37 + 1;
      iVar22 = *piVar37;
    }
    psVar20 = &sStack_19a;
    iVar22 = local_1e8[0];
    piVar40 = &local_1c8;
    piVar37 = piVar7;
    puVar28 = local_128;
    psVar8 = psVar20;
    while( true ) {
      if (iVar22 == 0) {
        *piVar40 = -7;
      }
      else {
        psVar30 = psVar8 + -8;
        iVar22 = 0;
        puVar26 = puVar28;
        do {
          uVar23 = *puVar26;
          psVar30 = psVar30 + 1;
          if ((int)uVar6 < (int)uVar23) {
            iVar24 = (int)(short)((int)*psVar30 << (uVar23 - uVar6 & 0xff));
          }
          else {
            iVar24 = (int)*psVar30 >> (uVar6 - uVar23 & 0xff);
          }
          iVar22 = iVar22 + iVar24;
          puVar26 = puVar26 + 1;
        } while (psVar8 != psVar30);
        if (iVar22 < 0x8000) {
          if (iVar22 < 1) {
            iVar24 = 0;
          }
          else {
            iVar24 = 0;
            while (iVar22 = iVar22 * 2, iVar22 < 0x8000) {
              iVar24 = iVar24 + -1;
            }
          }
        }
        else {
          iVar24 = 0;
          do {
            iVar22 = iVar22 >> 1;
            iVar24 = iVar24 + 1;
          } while (0x7fff < iVar22);
        }
        *piVar40 = iVar24;
      }
      piVar40 = piVar40 + 1;
      psVar8 = psVar8 + 8;
      puVar28 = puVar28 + 8;
      if (&local_1a8 == piVar40) break;
      piVar37 = piVar37 + 1;
      iVar22 = *piVar37;
    }
    iVar24 = -7;
    piVar37 = piVar7;
    iVar22 = iVar5;
    piVar40 = &local_1c8;
    while( true ) {
      if (iVar22 != 0) {
        if (iVar24 < *piVar40) {
          iVar24 = *piVar40;
        }
      }
      piVar40 = piVar40 + 1;
      if (&local_1a8 == piVar40) break;
      piVar37 = piVar37 + 1;
      iVar22 = *piVar37;
    }
    piVar37 = (int *)(iVar24 + uVar6 & ~((int)(iVar24 + uVar6) >> 0x1f));
    puVar28 = local_128;
    puVar26 = local_108;
    while( true ) {
      if (iVar5 != 0) {
        psVar8 = psVar20 + -8;
        do {
          psVar8 = psVar8 + 1;
          iVar5 = (int)*psVar8;
          if (iVar5 != 0) {
            uVar6 = *puVar28;
            *puVar28 = (uint)piVar37;
            if ((int)piVar37 < (int)uVar6) {
              sVar9 = (short)(iVar5 << (uVar6 - (int)piVar37 & 0xff));
            }
            else {
              sVar9 = (short)(iVar5 >> ((int)piVar37 - uVar6 & 0xff));
            }
            *psVar8 = sVar9;
          }
          puVar28 = puVar28 + 1;
        } while (psVar20 != psVar8);
      }
      psVar20 = psVar20 + 8;
      if (&uStack_28 == puVar26) break;
      piVar7 = piVar7 + 1;
      iVar5 = *piVar7;
      puVar28 = puVar26;
      puVar26 = puVar26 + 8;
    }
    uVar6 = 0;
    if ((int)piVar37 <= (int)local_26c) {
      local_26c = piVar37;
    }
    uVar35 = (int)piVar37 - (int)local_26c;
    uVar23 = 0;
    *param_10 = *param_10 + (int)local_26c;
    pbVar10 = local_24c;
    do {
      uVar11 = (uint)*pbVar10;
      bVar42 = uVar11 < ((uint)pbVar39 & 0xff);
      if (bVar42) {
        local_128[uVar6] = uVar23;
      }
      uVar23 = uVar23 + 1;
      if (bVar42) {
        *(uint *)(local_228 + uVar6 * 4) = param_2 + uVar15 * uVar11 * 4;
        uVar6 = uVar6 + 1;
      }
      pbVar10 = pbVar10 + 1;
    } while (uVar23 != 8);
    if ((int)uVar6 < 8) {
      puVar28 = local_128 + uVar6;
      do {
        *puVar28 = uVar6;
        uVar6 = uVar6 + 1;
        puVar28 = puVar28 + 1;
      } while (uVar6 != 8);
    }
    if (0 < (int)pbVar39) {
      pbVar10 = (byte *)0x0;
      piVar7 = &local_1a8;
      puVar28 = local_128;
      do {
        pbVar13 = (byte *)*puVar28;
        if (pbVar13 != pbVar10) {
          iVar5 = 0;
          do {
            *(undefined2 *)((int)piVar7 + iVar5) =
                 *(undefined2 *)((int)&local_1a8 + iVar5 + (int)pbVar13 * 2);
            iVar5 = iVar5 + 0x10;
          } while (iVar5 != 0x80);
        }
        pbVar10 = pbVar10 + 1;
        piVar7 = (int *)((int)piVar7 + 2);
        puVar28 = puVar28 + 1;
      } while (pbVar39 != pbVar10);
    }
    uVar23 = 0;
    uVar6 = 0;
    do {
      uVar11 = (uint)*(byte *)local_294;
      bVar42 = uVar11 < ((uint)local_274 & 0xff);
      if (bVar42) {
        local_128[uVar23] = uVar6;
      }
      uVar6 = uVar6 + 1;
      if (bVar42) {
        (&local_208)[uVar23] = param_2 + uVar15 * uVar11 * 4;
        uVar23 = uVar23 + 1;
      }
      local_294 = (uint *)((int)local_294 + 1);
    } while (uVar6 != 8);
    if ((int)uVar23 < 8) {
      puVar28 = local_128 + uVar23;
      do {
        *puVar28 = uVar23;
        uVar23 = uVar23 + 1;
        puVar28 = puVar28 + 1;
      } while (uVar23 != 8);
    }
    if (0 < (int)local_274) {
      pbVar10 = (byte *)0x0;
      piVar7 = &local_1a8;
      puVar28 = local_128;
      do {
        bVar42 = (byte *)*puVar28 != pbVar10;
        pbVar10 = pbVar10 + 1;
        if (bVar42) {
          memcpy(piVar7,&local_1a8 + (int)*puVar28 * 4,0x10);
        }
        piVar7 = piVar7 + 4;
        puVar28 = puVar28 + 1;
      } while (local_274 != pbVar10);
    }
    uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pbVar10 = local_228 + (int)pbVar39 * 4;
    local_28c = 0;
    do {
      local_1c8 = 0;
      uStack_1c4 = uVar29;
      local_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1b8 = 0;
      uStack_1b4 = uVar29;
      local_1b0 = 0;
      uStack_1ac = uVar29;
      local_128[0] = 0;
      local_128[1] = uVar29;
      local_128[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_128[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_118 = 0;
      uStack_114 = uVar29;
      local_110 = 0;
      uStack_10c = uVar29;
      if (0 < (int)pbVar39) {
        piVar7 = &local_1c8;
        pbVar13 = local_228;
        do {
          while( true ) {
            pbVar16 = pbVar13 + 4;
            piVar40 = *(int **)pbVar13;
            if (piVar40 != (int *)0x0) break;
            *piVar7 = 0;
            piVar7 = piVar7 + 1;
            pbVar13 = pbVar16;
            if (pbVar10 == pbVar16) goto LAB_00098be6;
          }
          iVar5 = *piVar40;
          *(int **)pbVar13 = piVar40 + (int)pbVar38;
          *piVar7 = iVar5;
          piVar7 = piVar7 + 1;
          pbVar13 = pbVar16;
        } while (pbVar10 != pbVar16);
      }
LAB_00098be6:
      if (0 < (int)local_274) {
        uVar6 = 0;
        pbVar13 = (byte *)0x0;
        piVar7 = &local_208;
        while( true ) {
          if (0 < (int)pbVar39) {
            piVar40 = &local_1a8 + (int)pbVar13 * 4;
            piVar17 = &local_1c8;
            do {
              piVar18 = piVar17 + 1;
              uVar6 = uVar6 + (int)((ulonglong)((longlong)*piVar17 * (longlong)(short)*piVar40) >>
                                   0x10) * 2;
              piVar40 = (int *)((int)piVar40 + 2);
              piVar17 = piVar18;
            } while (&local_1c8 + (int)pbVar39 != piVar18);
            local_128[(int)pbVar13] = uVar6;
          }
          if ((int)uVar35 < 1) {
            uVar6 = (int)uVar6 >> ((int)local_26c - (int)piVar37 & 0xffU);
          }
          else if (0x7fffffff >> (uVar35 & 0xff) < (int)((int)uVar6 >> 0x1f ^ uVar6)) {
            uVar6 = (int)uVar6 >> 0x1f ^ 0x7fffffff;
          }
          else {
            uVar6 = uVar6 << (uVar35 & 0xff);
          }
          puVar28 = (uint *)*piVar7;
          pbVar13 = pbVar13 + 1;
          *piVar7 = (int)puVar28 + local_268;
          *puVar28 = uVar6;
          if (local_274 == pbVar13) break;
          uVar6 = local_128[(int)pbVar13];
          piVar7 = piVar7 + 1;
        }
      }
      local_28c = local_28c + 1;
    } while (local_28c < param_4);
    goto LAB_000989c6;
  }
  if ((int)local_274 <= (int)pbVar39) {
    if (pbVar39 != (byte *)0x2 || local_274 != pbVar39) {
      return local_2a0;
    }
    if (param_6 == 0) {
      iVar22 = 1;
    }
    else {
      iVar22 = 2;
    }
    iVar24 = param_2 + uVar15 * local_24c[1] * 4;
    param_2 = param_2 + uVar15 * local_24c[2] * 4;
    if (iVar5 == 2) {
      iVar5 = 0;
      iVar36 = 0;
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        iVar21 = (int)((ulonglong)((longlong)*(int *)(param_2 + iVar36) * 0x5a82) >> 0x10) << 1;
        *(int *)(param_2 + iVar5) = iVar21;
        *(int *)(iVar24 + iVar5) = iVar21;
        iVar36 = iVar36 + (int)pbVar38 * 4;
        iVar5 = iVar5 + iVar22 * 4;
      } while (uVar6 < param_4);
      return local_2a0;
    }
    if (iVar5 == 3) {
      iVar5 = 0;
      iVar36 = 0;
      uVar6 = 0;
      do {
        piVar7 = (int *)(param_2 + iVar36);
        uVar6 = uVar6 + 1;
        piVar37 = (int *)(iVar24 + iVar36);
        iVar36 = iVar36 + (int)pbVar38 * 4;
        iVar21 = (*piVar7 >> 1) + (*piVar37 >> 1);
        *(int *)(param_2 + iVar5) = iVar21;
        *(int *)(iVar24 + iVar5) = iVar21;
        iVar5 = iVar5 + iVar22 * 4;
      } while (uVar6 < param_4);
      return local_2a0;
    }
    if (iVar5 != 1) {
      return local_2a0;
    }
    iVar5 = 0;
    iVar36 = 0;
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      iVar21 = (int)((ulonglong)((longlong)*(int *)(iVar24 + iVar36) * 0x5a82) >> 0x10) << 1;
      *(int *)(param_2 + iVar5) = iVar21;
      *(int *)(iVar24 + iVar5) = iVar21;
      iVar36 = iVar36 + (int)pbVar38 * 4;
      iVar5 = iVar5 + iVar22 * 4;
    } while (uVar6 < param_4);
    return local_2a0;
  }
  local_288 = pbVar38;
  if (pbVar39 == (byte *)0x1) {
    if (param_6 == 0) {
      iVar5 = -4;
      local_288 = pbVar39;
    }
    else {
      iVar5 = -8;
      local_288 = (byte *)0x2;
    }
    FUN_00096f8c(2,param_9,param_7,param_8,&uStack_244);
    iVar22 = 0;
    iVar36 = 0;
    iVar24 = (int)local_288 * (param_4 - 1);
    uVar6 = 0;
    do {
      uVar29 = *(undefined4 *)(param_2 + (int)pbVar38 * (param_4 - 1) * 4 + iVar36);
      uVar6 = uVar6 + 1;
      iVar36 = iVar36 + (int)pbVar38 * -4;
      *(undefined4 *)(param_2 + (uVar15 * uStack_244._2_1_ + iVar24) * 4 + iVar22) = uVar29;
      *(undefined4 *)(param_2 + (uVar15 * uStack_244._1_1_ + iVar24) * 4 + iVar22) = uVar29;
      iVar22 = iVar22 + iVar5;
    } while (uVar6 < param_4);
    uVar6 = 2;
    memcpy(local_24c,&uStack_244,8);
  }
  if ((int)local_274 < 3) goto LAB_000989c6;
  local_1e8[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1e8[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1e8[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1e8[0] = 0;
  local_1e8[4] = 0;
  local_1e8[6] = 0;
  local_1c8 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  local_1e8[5] = local_1e8[1];
  local_1e8[7] = local_1e8[1];
  uStack_1c4 = local_1e8[1];
  local_1c0 = local_1e8[2];
  uStack_1bc = local_1e8[3];
  uStack_1b4 = local_1e8[1];
  uStack_1ac = local_1e8[1];
  memcpy(&local_1a8,param_7,(int)pbVar39 * 4);
  FUN_000a8b30(&local_1a8 + (int)pbVar39,(8 - (int)pbVar39) * 4);
  memcpy(local_228,param_8,(size_t)pbVar39);
  FUN_000a8b30(local_228 + (int)pbVar39,8 - (int)pbVar39);
  if (param_6 == 0) {
    iVar5 = -4;
    pbVar39 = (byte *)0x1;
    local_26c = (int *)((int)local_274 << 2);
  }
  else {
    local_26c = (int *)((int)local_274 * 4);
    iVar5 = (int)local_274 * -4;
    pbVar39 = local_274;
  }
  uVar23 = 0;
  iVar22 = *(int *)(&DAT_000c5db0 + (int)local_26c);
  puVar19 = &local_208;
  do {
    uVar35 = (int)uVar6 >> (uVar23 & 0xff) & 0xf;
    uVar11 = iVar22 >> (uVar23 & 0xff) & 0xf;
    *(char *)puVar19 = (char)uVar35;
    uVar23 = uVar23 + 4;
    *(char *)(puVar19 + 1) = (char)uVar11;
    if (uVar11 < uVar35) {
      bVar42 = false;
      memcpy(&uStack_244,local_24c,8);
      goto LAB_000993d0;
    }
    puVar19 = (undefined4 *)((int)puVar19 + 1);
  } while (uVar23 != 0x10);
  FUN_00096f8c(iVar22,param_9,param_7,param_8,&uStack_244);
  uVar6 = (uint)local_208._2_1_;
  if (((int)(uVar6 << 0x1f) < 0) && (-1 < (int)((uint)uStack_204._2_1_ << 0x1f))) {
    if (uVar6 == 1) {
      local_248 = local_24c[3];
      bVar42 = true;
    }
    else {
      if (uVar6 != 3) goto LAB_000993ce;
      bVar42 = true;
      local_245 = local_246;
    }
  }
  else {
LAB_000993ce:
    bVar42 = true;
  }
LAB_000993d0:
  local_294 = &uStack_244;
  iVar36 = 0;
  iVar24 = (int)pbVar39 * (param_4 - 1);
  iVar22 = (int)local_288 * (param_4 - 1);
  pbVar39 = local_24c;
  puVar28 = local_294;
  do {
    puVar26 = (uint *)((int)puVar28 + 1);
    uVar6 = (uint)(byte)*puVar28;
    if (uVar6 != 0xff) {
      uVar23 = (uint)*pbVar39;
      if (uVar23 != 0xff) {
        iVar21 = (&local_1a8)[uVar23];
        bVar2 = local_228[uVar23];
        (&local_1c8)[iVar36] = param_2 + (uVar15 * uVar6 + iVar24) * 4;
        piVar7[iVar36] = param_2 + (uVar15 * uVar23 + iVar22) * 4;
        iVar36 = iVar36 + 1;
        *pbVar39 = 0xff;
        *(byte *)puVar28 = 0xff;
        *(int *)((int)param_7 + uVar6 * 4) = iVar21;
        param_8[uVar6] = bVar2;
      }
    }
    pbVar39 = pbVar39 + 1;
    puVar28 = puVar26;
  } while (puVar26 != &local_23c);
  if (bVar42) {
    local_290 = local_24c;
    do {
      pbVar39 = local_290 + 1;
      uVar6 = (uint)*local_290;
      if (uVar6 != 0xff) {
        iVar21 = 0;
        puVar28 = local_294;
        while( true ) {
          uVar23 = (uint)(byte)*puVar28;
          if (uVar23 != 0xff) break;
          iVar21 = iVar21 + 1;
          puVar28 = (uint *)((int)puVar28 + 1);
          if (iVar21 == 8) goto LAB_00099486;
        }
        iVar31 = (&local_1a8)[uVar6];
        bVar2 = local_228[uVar6];
        *local_290 = 0xff;
        *(byte *)((int)local_294 + iVar21) = 0xff;
        *(int *)((int)param_7 + uVar23 * 4) = iVar31;
        piVar7[iVar36] = param_2 + (uVar15 * uVar6 + iVar22) * 4;
        param_8[uVar23] = bVar2;
        (&local_1c8)[iVar36] = param_2 + (uVar15 * uVar23 + iVar24) * 4;
        iVar36 = iVar36 + 1;
      }
      local_290 = pbVar39;
    } while (pbVar39 != (byte *)&uStack_244);
LAB_00099486:
    iVar22 = 0;
    do {
      puVar28 = (uint *)((int)local_294 + 1);
      uVar6 = *local_294;
      uVar23 = (uint)(byte)uVar6;
      iVar21 = iVar36 + iVar22;
      if (uVar23 != 0xff) {
        *(byte *)local_294 = 0xff;
        *(undefined4 *)((int)param_7 + (short)(ushort)(byte)uVar6 * 4) = 0;
        param_8[uVar23] = (char)iVar22;
        iVar22 = iVar22 + 1;
        (&local_1c8)[iVar21] = param_2 + (uVar15 * uVar23 + iVar24) * 4;
      }
      local_294 = puVar28;
    } while (puVar28 != &local_23c);
LAB_000994c0:
    iVar21 = iVar36 << 2;
  }
  else {
    if ((int)local_274 <= iVar36) goto LAB_000994c0;
    iVar21 = iVar36 * 4;
    puVar19 = (undefined4 *)(iVar21 + -4 + (int)param_7);
    param_2 = param_2 + (iVar36 * uVar15 + iVar24) * 4;
    iVar22 = 0;
    piVar37 = &local_1c8 + iVar36;
    pcVar27 = param_8 + iVar36;
    do {
      puVar19 = puVar19 + 1;
      *puVar19 = 0;
      *pcVar27 = (char)iVar22;
      iVar22 = iVar22 + 1;
      *piVar37 = param_2;
      param_2 = param_2 + uVar15 * 4;
      piVar37 = piVar37 + 1;
      pcVar27 = pcVar27 + 1;
    } while (iVar22 != (int)local_274 - iVar36);
  }
  uVar6 = 0;
  do {
    if (iVar36 != 0) {
      piVar37 = piVar7;
      puVar28 = local_128;
      do {
        puVar26 = (uint *)*piVar37;
        piVar40 = piVar37 + 1;
        *piVar37 = (int)(puVar26 + -(int)local_288);
        *puVar28 = *puVar26;
        piVar37 = piVar40;
        puVar28 = puVar28 + 1;
      } while (piVar40 != (int *)((int)piVar7 + iVar21));
      puVar28 = local_128;
      piVar37 = &local_1c8;
      do {
        puVar26 = (uint *)*piVar37;
        uVar15 = *puVar28;
        piVar40 = piVar37 + 1;
        *piVar37 = (int)puVar26 + iVar5;
        *puVar26 = uVar15;
        puVar28 = puVar28 + 1;
        piVar37 = piVar40;
      } while (piVar40 != (int *)((int)&local_1c8 + iVar21));
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < param_4);
  uVar6 = 0;
  do {
    piVar7 = (int *)(iVar21 + (int)&local_1c8);
    if (iVar36 < (int)local_274) {
      do {
        puVar19 = (undefined4 *)*piVar7;
        piVar37 = piVar7 + 1;
        *piVar7 = (int)puVar19 + iVar5;
        *puVar19 = 0;
        piVar7 = piVar37;
      } while (piVar37 != (int *)((int)local_26c + (int)&local_1c8));
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < param_4);
LAB_000989c6:
  *param_5 = local_274;
  return local_2a0;
}
