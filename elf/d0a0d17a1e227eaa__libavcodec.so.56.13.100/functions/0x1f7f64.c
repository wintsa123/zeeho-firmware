// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SUB168、undefined1、memset，操作全局量 DAT_00007a3c、LAB_001f888c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001f7f64
// 地址：0x1f7f64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001f7f64(int param_1,uint *param_2,uint param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  char cVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int *piVar17;
  int *piVar16;
  byte *pbVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  int iVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint *puVar30;
  byte *pbVar31;
  uint *puVar32;
  byte *pbVar33;
  byte *pbVar34;
  int iVar35;
  int iVar36;
  int local_194;
  uint local_184;
  uint *local_180;
  uint local_17c;
  undefined1 local_178 [4];
  uint local_174;
  uint *local_170;
  int local_16c;
  uint local_168;
  uint *local_164;
  uint local_160;
  int local_15c;
  uint local_158;
  uint *local_154;
  uint *local_150;
  uint *local_14c;
  uint *local_148;
  int local_144;
  uint *local_140;
  undefined1 local_13c [4];
  undefined1 local_138;
  undefined1 local_137 [4];
  uint uStack_133;
  uint local_12f;
  uint local_12b;
  uint local_127;
  uint uStack_123;
  uint local_11f;
  undefined1 local_11b [4];
  uint local_117 [5];
  uint uStack_103;
  uint local_ff;
  undefined4 local_fb;
  byte local_f4;
  undefined4 uStack_f3;
  byte abStack_ee [56];
  byte local_b6 [6];
  byte local_b0;
  undefined4 local_af;
  uint uStack_ab;
  uint local_a7;
  uint local_a3;
  uint local_9f;
  uint uStack_9b;
  uint local_97;
  uint local_93;
  uint local_8f [5];
  uint uStack_7b;
  uint local_77;
  undefined4 local_73;
  byte local_6c;
  undefined4 local_6b [15];
  byte local_2e [10];

  puVar30 = *(uint **)(param_1 + 0xb4);
  uVar21 = puVar30[0xcc4];
  uVar24 = puVar30[0xcdb];
  uVar13 = *(uint *)(*(int *)(param_1 + 0xa0) + param_4 * 4 + 0x20);
  local_168 = puVar30[param_4 + 0xcdc];
  uVar5 = (int)param_3 >> (uVar21 & 0xff) & uVar24;
  iVar28 = uVar24 + 2;
  local_178 = (undefined1  [4])puVar30[param_4 + 0xcdf];
  iVar7 = *(int *)(param_1 + 0xb8);
  iVar35 = iVar28 * uVar5;
  uVar25 = (int)param_2 >> (uVar21 & 0xff) & uVar24;
  iVar36 = *(int *)(iVar7 + 0x694);
  iVar26 = *(int *)(iVar36 + (uVar25 + iVar35) * 4);
  iVar22 = 0x20 << (local_168 & 0xff);
  iVar27 = *(int *)(*(int *)(param_1 + 0xa0) + param_4 * 4) +
           uVar13 * ((int)param_3 >> ((uint)local_178 & 0xff)) +
           ((int)param_2 >> (local_168 & 0xff));
  local_160 = puVar30[0xcd9];
  iVar8 = *(int *)(param_1 + 0x88);
  iVar14 = 0x20 << ((uint)local_178 & 0xff);
  if (param_4 == 0) {
    local_15c = *(int *)(iVar8 + 0x120);
  }
  else {
    local_15c = *(int *)(iVar8 + 0x124);
  }
  local_174 = *(uint *)(iVar8 + 0x7a34);
  if (local_174 != 0) {
    local_174 = (uint)(*(int *)(iVar36 + (iVar28 * (uVar5 + (iVar14 >> (uVar21 & 0xff)) & uVar24) +
                                          uVar25 + -1) * 4) < iVar26);
  }
  local_180 = *(uint **)(iVar8 + 0x7a38);
  local_17c = *(uint *)(iVar8 + 0x7a40);
  puVar32 = *(uint **)(&DAT_00007a3c + iVar8);
  if (*(int *)(iVar8 + 0x7a44) == 0) {
    local_184 = 0;
  }
  else if (*(int *)(iVar36 + (((iVar22 >> (uVar21 & 0xff)) + uVar25 & uVar24) + (iVar35 - iVar28)) *
                             4) < iVar26) {
    local_184 = 1;
  }
  else {
    local_184 = 0;
  }
  iVar8 = param_3 + iVar14 * 2;
  local_154 = (uint *)(iVar14 + param_3);
  local_150 = puVar30 + 0xcd0;
  if ((int)puVar30[0xcd1] < iVar8) {
    iVar8 = puVar30[0xcd1] - (int)local_154;
  }
  else {
    iVar8 = iVar8 - (int)local_154;
  }
  local_164 = (uint *)((int)param_2 + iVar22);
  local_158 = *local_150;
  iVar8 = iVar8 >> ((uint)local_178 & 0xff);
  if (*(char *)(iVar7 + 0x14) == '\x01') {
    uVar5 = puVar30[0xcc7];
    iVar14 = iVar14 >> (uVar5 & 0xff);
    uVar21 = (1 << (uVar5 & 0xff)) - 1;
    uVar24 = (uint)(((uint)param_2 & uVar21) == 0);
    local_14c = (uint *)(uint)((param_3 & uVar21) == 0);
    local_148 = (uint *)(iVar22 >> (uVar5 & 0xff));
    if (local_148 == (uint *)0x0) {
      local_148 = (uint *)0x1;
    }
    if ((local_174 & uVar24) != 0) {
      iVar35 = (int)local_154 >> (uVar5 & 0xff);
      iVar28 = (int)((int)param_2 + -1) >> (uVar5 & 0xff);
      iVar26 = puVar30[0xcda] - iVar35;
      if (iVar14 <= (int)(puVar30[0xcda] - iVar35)) {
        iVar26 = iVar14;
      }
      if (iVar26 < 1) {
        local_174 = 0;
      }
      else {
        iVar36 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (local_160 == 1) {
          iVar28 = (iVar28 + iVar35) * 0xc;
          iVar35 = iVar28 + iVar36;
          local_174 = 0;
          do {
            pcVar3 = (char *)(iVar35 + 10);
            iVar35 = iVar35 + 0x18;
            if (*pcVar3 == '\0') {
              local_174 = 1;
            }
          } while ((iVar26 - 1U >> 1) * 0x18 + iVar36 + 0x18 + iVar28 != iVar35);
        }
        else {
          local_144 = local_160 * 0x18;
          iVar29 = 0;
          local_174 = 0;
          iVar36 = (iVar35 * local_160 + iVar28) * 0xc + iVar36;
          do {
            pcVar3 = (char *)(iVar36 + 10);
            iVar29 = iVar29 + 2;
            iVar36 = iVar36 + local_144;
            if (*pcVar3 == '\0') {
              local_174 = 1;
            }
          } while (iVar29 < iVar26);
          local_140 = puVar30;
          local_13c = (undefined1  [4])iVar22;
        }
      }
    }
    if (local_180 != (uint *)0x1) {
      uVar24 = 0;
    }
    if (uVar24 != 0) {
      iVar26 = (int)param_3 >> (uVar5 & 0xff);
      if ((int)(puVar30[0xcda] - iVar26) <= iVar14) {
        iVar14 = puVar30[0xcda] - iVar26;
      }
      iVar28 = (int)((int)param_2 + -1) >> (uVar5 & 0xff);
      if (iVar14 < 1) {
        local_180 = (uint *)0x0;
      }
      else {
        iVar35 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        if (local_160 == 1) {
          iVar26 = (iVar28 + iVar26) * 0xc;
          iVar28 = iVar26 + iVar35;
          local_180 = (uint *)0x0;
          do {
            pcVar3 = (char *)(iVar28 + 10);
            iVar28 = iVar28 + 0x18;
            if (*pcVar3 == '\0') {
              local_180 = (uint *)0x1;
            }
          } while ((iVar14 - 1U >> 1) * 0x18 + iVar35 + 0x18 + iVar26 != iVar28);
        }
        else {
          local_180 = (uint *)0x0;
          iVar36 = 0;
          iVar35 = (iVar26 * local_160 + iVar28) * 0xc + iVar35;
          do {
            pcVar3 = (char *)(iVar35 + 10);
            iVar36 = iVar36 + 2;
            iVar35 = iVar35 + local_160 * 0x18;
            if (*pcVar3 == '\0') {
              local_180 = (uint *)0x1;
            }
          } while (iVar36 < iVar14);
        }
      }
    }
    if (local_17c == 1) {
      local_17c = (uint)(*(char *)((local_160 * ((int)(param_3 - 1) >> (uVar5 & 0xff)) +
                                   ((int)((int)param_2 + -1) >> (uVar5 & 0xff))) * 0xc +
                                   *(int *)(*(int *)(param_1 + 0xda0) + 0x10) + 10) == '\0');
    }
    if (puVar32 == (uint *)0x1) {
      puVar10 = local_14c;
    }
    else {
      puVar10 = (uint *)0x0;
    }
    if (puVar10 != (uint *)0x0) {
      iVar14 = (int)param_2 >> (uVar5 & 0xff);
      puVar10 = (uint *)(local_160 - iVar14);
      if ((int)local_148 <= (int)puVar10) {
        puVar10 = local_148;
      }
      if ((int)puVar10 < 1) {
        puVar32 = (uint *)0x0;
      }
      else {
        puVar32 = (uint *)0x0;
        iVar26 = (((int)(param_3 - 1) >> (uVar5 & 0xff)) * local_160 + iVar14) * 0xc;
        iVar14 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar28 = iVar26 + iVar14;
        do {
          pcVar3 = (char *)(iVar28 + 10);
          iVar28 = iVar28 + 0x18;
          if (*pcVar3 == '\0') {
            puVar32 = (uint *)0x1;
          }
        } while (((uint)((int)puVar10 + -1) >> 1) * 0x18 + iVar14 + 0x18 + iVar26 != iVar28);
      }
    }
    if (((uint)local_14c & local_184) != 0) {
      iVar14 = (int)local_164 >> (uVar5 & 0xff);
      puVar10 = (uint *)(local_160 - iVar14);
      if ((int)local_148 <= (int)puVar10) {
        puVar10 = local_148;
      }
      if ((int)puVar10 < 1) {
        local_184 = 0;
      }
      else {
        iVar14 = (((int)(param_3 - 1) >> (uVar5 & 0xff)) * local_160 + iVar14) * 0xc;
        iVar28 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
        iVar26 = iVar14 + iVar28;
        local_184 = 0;
        do {
          pcVar3 = (char *)(iVar26 + 10);
          iVar26 = iVar26 + 0x18;
          if (*pcVar3 == '\0') {
            local_184 = 1;
          }
        } while (((uint)((int)puVar10 + -1) >> 1) * 0x18 + iVar28 + 0x18 + iVar14 != iVar26);
      }
    }
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x8080808080808080;
    auVar1 = auVar1 << 0x40 | auVar1;
    local_137 = *(undefined1 (*) [4])auVar1;
    uStack_133 = *(uint *)(auVar1 + (undefined1  [16])0x4);
    local_12f = *(uint *)(auVar1 + (undefined1  [16])0x8);
    local_12b = *(uint *)(auVar1 + (undefined1  [16])0xc);
    local_127 = (uint)local_137;
    uStack_123 = uStack_133;
    local_11f = local_12f;
    local_11b = (undefined1  [4])local_12b;
    local_af = (uint)local_137;
    uStack_ab = uStack_133;
    local_a7 = local_12f;
    local_a3 = local_12b;
    local_9f = (uint)local_137;
    uStack_9b = uStack_133;
    local_97 = local_12f;
    local_93 = local_12b;
    local_117[0] = (uint)local_137;
    local_117[1] = uStack_133;
    local_117[2] = local_12f;
    local_117[3] = local_12b;
    local_8f[0] = (uint)local_137;
    local_8f[1] = uStack_133;
    local_8f[2] = local_12f;
    local_8f[3] = local_12b;
    local_117[4] = (uint)local_137;
    uStack_103 = uStack_133;
    local_ff = local_12f;
    local_fb = local_12b;
    local_b0 = 0x80;
    local_8f[4] = (uint)local_137;
    uStack_7b = uStack_133;
    local_77 = local_12f;
    local_73 = local_12b;
  }
  if (local_17c != 0) {
    local_b0 = *(byte *)(iVar27 + ~uVar13);
    local_138 = *(byte *)(iVar27 + ~uVar13);
  }
  puVar10 = (uint *)&local_138;
  if (puVar32 != (uint *)0x0) {
    puVar19 = (uint *)(iVar27 - uVar13);
    local_af = *puVar19;
    uStack_ab = puVar19[1];
    local_a7 = puVar19[2];
    local_a3 = puVar19[3];
    local_9f = puVar19[4];
    uStack_9b = puVar19[5];
    local_97 = puVar19[6];
    local_93 = puVar19[7];
  }
  if (local_184 != 0) {
    iVar14 = iVar27 + (0x20 - uVar13);
    if ((int)local_158 < iVar22 + (int)local_164) {
      iVar22 = local_158 - (int)local_164;
    }
    else {
      iVar22 = (int)(iVar22 + (int)local_164) - (int)local_164;
    }
    local_158 = *(uint *)(iVar14 + 8);
    iVar22 = iVar22 >> (local_168 & 0xff);
    local_8f[0] = *(uint *)(iVar27 + (0x20 - uVar13));
    local_8f[1] = *(uint *)(iVar14 + 4);
    local_8f[2] = local_158;
    local_8f[3] = *(uint *)(iVar14 + 0xc);
    uStack_7b = *(uint *)(iVar14 + 0x14);
    local_8f[4] = *(uint *)(iVar14 + 0x10);
    local_77 = *(uint *)(iVar14 + 0x18);
    local_73 = *(uint *)(iVar14 + 0x1c);
    bVar4 = *(byte *)(iVar27 + ((iVar22 + 0x1f) - uVar13));
    if (0 < -iVar22 + 0x20) {
      piVar16 = (int *)((int)local_8f + iVar22);
      do {
        piVar17 = piVar16 + 1;
        *piVar16 = (uint)bVar4 * 0x1010101;
        piVar16 = piVar17;
      } while ((int *)((int)local_8f + (-iVar22 + 0x1fU & 0xfffffffc) + iVar22 + 4) != piVar17);
    }
  }
  if (local_180 != (uint *)0x0) {
    if (uVar13 == 1) {
      puVar9 = (undefined1 *)(iVar27 + -2);
      puVar19 = (uint *)local_137;
      do {
        puVar9 = puVar9 + 1;
        puVar15 = (uint *)((int)puVar19 + 1);
        *(undefined1 *)puVar19 = *puVar9;
        puVar19 = puVar15;
      } while (local_117 != puVar15);
    }
    else {
      iVar14 = iVar27;
      puVar19 = puVar10;
      do {
        puVar9 = (undefined1 *)(iVar14 + -1);
        iVar14 = iVar14 + uVar13;
        puVar19 = (uint *)((int)puVar19 + 1);
        *(undefined1 *)puVar19 = *puVar9;
      } while ((uint *)(local_11b + 3) != puVar19);
    }
  }
  local_170 = param_2;
  local_16c = param_4;
  if (local_174 == 0) {
    if (*(char *)(iVar7 + 0x14) == '\x01') {
      uVar5 = (uint)local_180 | local_17c;
      if ((puVar32 != (uint *)0x0 || local_184 != 0) || uVar5 != 0) {
        puVar19 = local_180;
        goto LAB_001f888c;
      }
LAB_001f89c6:
      auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar2._0_8_ = 0x8080808080808080;
      auVar2 = auVar2 << 0x40 | auVar2;
      local_af = *(uint *)auVar2;
      uStack_ab = *(uint *)(auVar2 + (undefined1  [16])0x4);
      local_a7 = *(uint *)(auVar2 + (undefined1  [16])0x8);
      local_a3 = *(uint *)(auVar2 + (undefined1  [16])0xc);
      puVar32 = (uint *)0x0;
      local_17c = 0;
      local_9f = local_af;
      uStack_9b = uStack_ab;
      local_97 = local_a7;
      local_93 = local_a3;
      local_137 = (undefined1  [4])local_af;
      uStack_133 = uStack_ab;
      local_12f = local_a7;
      local_12b = local_a3;
      local_127 = local_af;
      uStack_123 = uStack_ab;
      local_11f = local_a7;
      local_11b = (undefined1  [4])local_a3;
      local_8f[0] = local_af;
      local_8f[1] = uStack_ab;
      local_8f[2] = local_a7;
      local_8f[3] = local_a3;
      local_117[0] = local_af;
      local_117[1] = uStack_ab;
      local_117[2] = local_a7;
      local_117[3] = local_a3;
      local_8f[4] = local_af;
      uStack_7b = uStack_ab;
      local_77 = local_a7;
      local_73 = local_a3;
      local_138 = 0x80;
      local_117[4] = local_af;
      uStack_103 = uStack_ab;
      local_ff = local_a7;
      local_fb = local_a3;
      goto LAB_001f81b0;
    }
LAB_001f843c:
    if (local_180 != (uint *)0x0) {
      local_117[0] = ((uint)local_11b >> 0x18) * 0x1010101;
      local_117[1] = local_117[0];
      local_117[2] = local_117[0];
      local_117[3] = local_117[0];
      local_117[4] = local_117[0];
      uStack_103 = local_117[0];
      local_ff = local_117[0];
      local_fb = local_117[0];
      goto joined_r0x001f8474;
    }
    if (local_17c != 0) {
LAB_001f883c:
      local_137 = (undefined1  [4])((uint)local_138 * 0x1010101);
      uVar5 = (uint)local_138;
      uStack_133 = (uint)local_137;
      local_12f = (uint)local_137;
      local_12b = (uint)local_137;
      local_127 = (uint)local_137;
      uStack_123 = (uint)local_137;
      local_11f = (uint)local_137;
      local_11b = local_137;
      local_117[0] = (uint)local_137;
      local_117[1] = (uint)local_137;
      local_117[2] = (uint)local_137;
      local_117[3] = (uint)local_137;
      local_117[4] = (uint)local_137;
      uStack_103 = (uint)local_137;
      local_ff = (uint)local_137;
      local_fb = (uint)local_137;
      goto LAB_001f81e8;
    }
    if (puVar32 != (uint *)0x0) {
      local_138 = (byte)local_af;
      goto LAB_001f883c;
    }
    if (local_184 == 0) goto LAB_001f89c6;
    uVar5 = local_8f[0] & 0xff;
    local_137 = (undefined1  [4])(uVar5 * 0x1010101);
    local_138 = (byte)local_8f[0];
    local_af = (uint)local_137;
    uStack_ab = (uint)local_137;
    local_a7 = (uint)local_137;
    local_a3 = (uint)local_137;
    local_9f = (uint)local_137;
    uStack_9b = (uint)local_137;
    local_97 = (uint)local_137;
    local_93 = (uint)local_137;
    uStack_133 = (uint)local_137;
    local_12f = (uint)local_137;
    local_12b = (uint)local_137;
    local_127 = (uint)local_137;
    uStack_123 = (uint)local_137;
    local_11f = (uint)local_137;
    local_11b = local_137;
    local_117[0] = (uint)local_137;
    local_117[1] = (uint)local_137;
    local_117[2] = (uint)local_137;
    local_117[3] = (uint)local_137;
    local_117[4] = (uint)local_137;
    uStack_103 = (uint)local_137;
    local_ff = (uint)local_137;
    local_fb = (uint)local_137;
  }
  else {
    if (0 < iVar8) {
      if (uVar13 == 1) {
        puVar9 = (undefined1 *)(iVar27 + 0x1e);
        puVar23 = puVar9 + iVar8;
        puVar19 = local_117;
        do {
          puVar9 = puVar9 + 1;
          *(undefined1 *)puVar19 = *puVar9;
          puVar19 = (uint *)((int)puVar19 + 1);
        } while (puVar23 != puVar9);
      }
      else {
        iVar14 = iVar27 + uVar13 * 0x20;
        puVar19 = local_117;
        do {
          puVar9 = (undefined1 *)(iVar14 + -1);
          iVar14 = iVar14 + uVar13;
          puVar15 = (uint *)((int)puVar19 + 1);
          *(undefined1 *)puVar19 = *puVar9;
          puVar19 = puVar15;
        } while ((uint *)((int)local_117 + iVar8) != puVar15);
      }
    }
    bVar4 = *(byte *)(uVar13 * (iVar8 + 0x1f) + iVar27 + -1);
    if (0 < -iVar8 + 0x20) {
      piVar16 = (int *)(iVar8 + 0x21 + (int)puVar10);
      do {
        piVar17 = piVar16 + 1;
        *piVar16 = (uint)bVar4 * 0x1010101;
        piVar16 = piVar17;
      } while ((int *)((int)local_117 + (-iVar8 + 0x1fU & 0xfffffffc) + iVar8 + 4) != piVar17);
    }
    if (*(char *)(iVar7 + 0x14) == '\x01') {
      uVar5 = local_17c | (uint)local_180 | 1;
      puVar19 = (uint *)((uint)local_180 | 1);
LAB_001f888c:
      uVar21 = *local_150;
      if ((int)((0x40 << (local_168 & 0xff)) + (int)param_2) < (int)uVar21) {
        local_158 = 0x40;
      }
      else {
        local_158 = (int)(uVar21 - (int)param_2) >> (local_168 & 0xff);
      }
      local_194 = 0x40;
      uVar24 = puVar30[0xcd1];
      if ((int)uVar24 <= (int)((0x40 << ((uint)local_178 & 0xff)) + param_3)) {
        local_194 = (int)(uVar24 - param_3) >> ((uint)local_178 & 0xff);
      }
      if (local_174 == 0) {
        if (local_184 == 0) {
          if ((int)local_164 < (int)uVar21) {
            local_158 = 0x20;
          }
          else {
            local_158 = (int)(uVar21 - (int)param_2) >> (local_168 & 0xff);
          }
        }
        if ((int)local_154 < (int)uVar24) {
          local_194 = 0x20;
        }
        else {
          local_194 = (int)(uVar24 - param_3) >> ((uint)local_178 & 0xff);
        }
        if (uVar5 != 0) {
          iVar8 = 0x1f;
          goto LAB_001f88e6;
        }
        if (0 < (int)local_158) {
          uVar21 = puVar30[0xcc7];
          iVar7 = (-1 << ((uint)local_178 & 0xff)) + param_3;
          iVar8 = *(int *)(param_1 + 0xda0);
          iVar14 = local_160 * (iVar7 >> (uVar21 & 0xff));
          uVar5 = 0;
          do {
            cVar12 = *(char *)((((int)((uVar5 << (local_168 & 0xff)) + (int)param_2) >>
                                (uVar21 & 0xff)) + iVar14) * 0xc + *(int *)(iVar8 + 0x10) + 10);
            if (cVar12 == '\0') {
              local_164 = puVar30;
              if (uVar5 == 0) goto LAB_001f8d26;
              cVar12 = *(char *)((((int)((uVar5 - 1 << (local_168 & 0xff)) + (int)param_2) >>
                                  (uVar21 & 0xff)) + iVar14) * 0xc + *(int *)(iVar8 + 0x10) + 10);
              goto LAB_001f8cb0;
            }
            uVar5 = uVar5 + 1;
          } while (local_158 != uVar5);
          uVar5 = local_158;
LAB_001f8cb0:
          if ((int)param_2 < 1) {
            if (local_160 == 1) {
              pbVar31 = &local_b0 + uVar5 + 1;
              while( true ) {
                if (cVar12 != '\0') {
                  pbVar31[-1] = *pbVar31;
                }
                pbVar31 = pbVar31 + -1;
                if ((byte *)&local_af == pbVar31) break;
                cVar12 = *(char *)(((iVar7 >> (puVar30[0xcc7] & 0xff)) +
                                   ((int)(((int)(pbVar31 + (-2 - (int)&local_b0)) <<
                                          (local_168 & 0xff)) + (int)param_2) >>
                                   (puVar30[0xcc7] & 0xff))) * 0xc + *(int *)(iVar8 + 0x10) + 10);
              }
            }
            else {
              pbVar31 = &local_b0 + uVar5 + 1;
              while( true ) {
                if (cVar12 != '\0') {
                  pbVar31[-1] = *pbVar31;
                }
                pbVar31 = pbVar31 + -1;
                local_154 = puVar10;
                if ((byte *)&local_af == pbVar31) break;
                cVar12 = *(char *)((local_160 * (iVar7 >> (puVar30[0xcc7] & 0xff)) +
                                   ((int)(((int)(pbVar31 + (-2 - (int)&local_b0)) <<
                                          (local_168 & 0xff)) + (int)param_2) >>
                                   (puVar30[0xcc7] & 0xff))) * 0xc + *(int *)(iVar8 + 0x10) + 10);
              }
            }
            uVar5 = local_af & 0xff;
            local_b0 = (byte)local_af;
            local_138 = (byte)local_af;
            local_164 = puVar30;
            goto LAB_001f8bea;
          }
          if (local_160 == 1) {
            pbVar31 = &local_b0 + uVar5 + 1;
            while( true ) {
              if (cVar12 != '\0') {
                pbVar31[-1] = *pbVar31;
              }
              pbVar31 = pbVar31 + -1;
              local_164 = puVar30;
              if (&local_b0 == pbVar31) break;
              cVar12 = *(char *)(((iVar7 >> (puVar30[0xcc7] & 0xff)) +
                                 ((int)(((int)(pbVar31 + (-2 - (int)&local_b0)) <<
                                        (local_168 & 0xff)) + (int)param_2) >>
                                 (puVar30[0xcc7] & 0xff))) * 0xc + *(int *)(iVar8 + 0x10) + 10);
            }
          }
          else {
            pbVar31 = &local_b0 + uVar5 + 1;
            while( true ) {
              if (cVar12 != '\0') {
                pbVar31[-1] = *pbVar31;
              }
              pbVar31 = pbVar31 + -1;
              local_164 = puVar30;
              local_154 = puVar10;
              if (&local_b0 == pbVar31) break;
              cVar12 = *(char *)((local_160 * (iVar7 >> (puVar30[0xcc7] & 0xff)) +
                                 ((int)(((int)(pbVar31 + (-2 - (int)&local_b0)) <<
                                        (local_168 & 0xff)) + (int)param_2) >>
                                 (puVar30[0xcc7] & 0xff))) * 0xc + *(int *)(iVar8 + 0x10) + 10);
            }
          }
        }
LAB_001f8d26:
        uVar5 = (uint)local_b0;
        local_138 = local_b0;
LAB_001f8bea:
        local_137 = (undefined1  [4])(uVar5 * 0x1010101);
        uStack_133 = (uint)local_137;
        local_12f = (uint)local_137;
        local_12b = (uint)local_137;
        local_127 = (uint)local_137;
        uStack_123 = (uint)local_137;
        local_11f = (uint)local_137;
        local_11b = local_137;
      }
      else {
        iVar8 = iVar8 + 0x1f;
        if (local_184 == 0) {
          if ((int)local_164 < (int)uVar21) {
            local_158 = 0x20;
          }
          else {
            local_158 = (int)(uVar21 - (int)param_2) >> (local_168 & 0xff);
          }
        }
        if (iVar8 < 0) {
          iVar22 = *(int *)(param_1 + 0xda0);
          local_164 = (uint *)((-1 << (local_168 & 0xff)) + (int)param_2);
          uVar5 = puVar30[0xcc7];
          iVar14 = *(int *)(iVar22 + 0x10);
          iVar7 = (int)local_164 >> (uVar5 & 0xff);
        }
        else {
LAB_001f88e6:
          iVar22 = *(int *)(param_1 + 0xda0);
          local_164 = (uint *)((-1 << (local_168 & 0xff)) + (int)param_2);
          uVar5 = puVar30[0xcc7];
          iVar7 = (int)local_164 >> (uVar5 & 0xff);
          iVar14 = *(int *)(iVar22 + 0x10);
          if (local_160 == 1) {
            do {
              iVar26 = iVar8 << ((uint)local_178 & 0xff);
              iVar8 = iVar8 + -1;
              if (*(char *)((((int)(iVar26 + param_3) >> (uVar5 & 0xff)) + iVar7) * 0xc + iVar14 +
                           10) == '\0') goto LAB_001f8934;
            } while (iVar8 != -1);
          }
          else {
            do {
              iVar26 = iVar8 << ((uint)local_178 & 0xff);
              iVar8 = iVar8 + -1;
              if (*(char *)((local_160 * ((int)(iVar26 + param_3) >> (uVar5 & 0xff)) + iVar7) * 0xc
                            + iVar14 + 10) == '\0') goto LAB_001f8934;
            } while (iVar8 != -1);
          }
        }
        if (*(char *)((local_160 *
                       ((int)((iVar8 << ((uint)local_178 & 0xff)) + param_3) >> (uVar5 & 0xff)) +
                      iVar7) * 0xc + iVar14 + 10) != '\0') {
          if ((int)local_158 < 1) {
            uVar21 = 0;
            iVar8 = (-1 << ((uint)local_178 & 0xff)) + param_3;
            cVar12 = *(char *)((local_160 * (iVar8 >> (uVar5 & 0xff)) + iVar7) * 0xc + iVar14 + 10);
          }
          else {
            iVar8 = (-1 << ((uint)local_178 & 0xff)) + param_3;
            uVar21 = 0;
            iVar7 = local_160 * (iVar8 >> (uVar5 & 0xff));
            do {
              cVar12 = *(char *)((((int)((uVar21 << (local_168 & 0xff)) + (int)param_2) >>
                                  (uVar5 & 0xff)) + iVar7) * 0xc + iVar14 + 10);
              if (cVar12 == '\0') {
                cVar12 = *(char *)((((int)((uVar21 - 1 << (local_168 & 0xff)) + (int)param_2) >>
                                    (uVar5 & 0xff)) + iVar7) * 0xc + iVar14 + 10);
                break;
              }
              uVar21 = uVar21 + 1;
            } while (uVar21 != local_158);
          }
          if (local_160 == 1) {
            pbVar31 = &local_b0 + uVar21 + 1;
            while( true ) {
              if (cVar12 != '\0') {
                pbVar31[-1] = *pbVar31;
              }
              pbVar31 = pbVar31 + -1;
              local_154 = puVar30;
              local_150 = puVar10;
              if (&local_b0 == pbVar31) break;
              cVar12 = *(char *)(((iVar8 >> (puVar30[0xcc7] & 0xff)) +
                                 ((int)(((int)(pbVar31 + (-2 - (int)&local_b0)) <<
                                        (local_168 & 0xff)) + (int)param_2) >>
                                 (puVar30[0xcc7] & 0xff))) * 0xc + *(int *)(iVar22 + 0x10) + 10);
            }
          }
          else {
            pbVar31 = &local_b0 + uVar21 + 1;
            while( true ) {
              if (cVar12 != '\0') {
                pbVar31[-1] = *pbVar31;
              }
              pbVar31 = pbVar31 + -1;
              local_154 = puVar30;
              local_150 = puVar32;
              local_14c = puVar19;
              if (&local_b0 == pbVar31) break;
              cVar12 = *(char *)((local_160 * (iVar8 >> (puVar30[0xcc7] & 0xff)) +
                                 ((int)(((int)(pbVar31 + (-2 - (int)&local_b0)) <<
                                        (local_168 & 0xff)) + (int)param_2) >>
                                 (puVar30[0xcc7] & 0xff))) * 0xc + *(int *)(iVar22 + 0x10) + 10);
            }
          }
        }
LAB_001f8934:
        bVar4 = local_b0;
        uVar5 = (uint)local_b0;
        local_138 = local_b0;
        if (puVar19 == (uint *)0x0) goto LAB_001f8bea;
        iVar14 = uVar5 * 0x1010101;
        puVar19 = local_164;
        if (0 < local_194) {
          if (local_160 == 1) {
            piVar16 = (int *)local_137;
            iVar7 = 0;
            do {
              if (*(char *)((((int)((iVar7 << ((uint)local_178 & 0xff)) + param_3) >>
                             (puVar30[0xcc7] & 0xff)) + ((int)local_164 >> (puVar30[0xcc7] & 0xff)))
                            * 0xc + *(int *)(iVar22 + 0x10) + 10) == '\0') {
                iVar14 = (uint)*(byte *)((int)piVar16 + 3) * 0x1010101;
              }
              else {
                *piVar16 = iVar14;
              }
              iVar7 = iVar7 + 4;
              piVar16 = piVar16 + 1;
              puVar19 = puVar10;
              local_154 = puVar30;
              local_150 = puVar32;
            } while (iVar7 < local_194);
          }
          else {
            local_154 = (uint *)0x1010101;
            puVar15 = puVar10;
            do {
              if (*(char *)((local_160 *
                             ((int)(((int)puVar15 - (int)puVar10 << ((uint)local_178 & 0xff)) +
                                   param_3) >> (puVar30[0xcc7] & 0xff)) +
                            ((int)local_164 >> (puVar30[0xcc7] & 0xff))) * 0xc +
                            *(int *)(iVar22 + 0x10) + 10) == '\0') {
                iVar14 = (uint)(byte)puVar15[1] * 0x1010101;
              }
              else {
                *(int *)((int)puVar15 + 1) = iVar14;
              }
              puVar15 = puVar15 + 1;
              local_150 = puVar30;
              local_14c = puVar32;
            } while ((uint *)(local_137 + (local_194 - 1U & 0xfffffffc) + 3) != puVar15);
          }
        }
        local_164 = puVar19;
        if (local_180 == (uint *)0x0) {
          uVar5 = (uint)bVar4;
          goto LAB_001f8bea;
        }
      }
      if (local_174 == 0) {
        local_117[0] = ((uint)local_11b >> 0x18) * 0x1010101;
        local_117[1] = local_117[0];
        local_117[2] = local_117[0];
        local_117[3] = local_117[0];
        local_117[4] = local_117[0];
        uStack_103 = local_117[0];
        local_ff = local_117[0];
        local_fb = local_117[0];
      }
      if (param_2 == (uint *)0x0 || param_3 == 0) {
        if (param_2 == (uint *)0x0) {
          if (0 < local_194) {
            memset(local_137,0,(local_194 - 1U & 0xfffffffc) + 4);
          }
        }
        else {
          iVar14 = local_194 + -1;
          puVar9 = (undefined1 *)((int)puVar10 + local_194);
          iVar7 = (uint)*(byte *)((int)puVar10 + local_194) * 0x1010101;
          if (-1 < iVar14) {
            iVar8 = *(int *)(param_1 + 0xda0);
            puVar23 = (undefined1 *)((-1 << (local_168 & 0xff)) + (int)param_2);
            if (local_160 == 1) {
              do {
                if (*(char *)((((int)((iVar14 + -3 << ((uint)local_178 & 0xff)) + param_3) >>
                               (puVar30[0xcc7] & 0xff)) + ((int)puVar23 >> (puVar30[0xcc7] & 0xff)))
                              * 0xc + *(int *)(iVar8 + 0x10) + 10) == '\0') {
                  iVar7 = (uint)(byte)local_13c[iVar14 + 2] * 0x1010101;
                }
                else {
                  *(int *)(local_13c + iVar14 + 2) = iVar7;
                }
                iVar14 = iVar14 + -4;
                local_164 = puVar30;
                local_154 = puVar32;
              } while (-1 < iVar14);
            }
            else {
              do {
                if (*(char *)((local_160 *
                               ((int)((iVar14 + -3 << ((uint)local_178 & 0xff)) + param_3) >>
                               (puVar30[0xcc7] & 0xff)) + ((int)puVar23 >> (puVar30[0xcc7] & 0xff)))
                              * 0xc + *(int *)(iVar8 + 0x10) + 10) == '\0') {
                  iVar7 = (uint)(byte)puVar9[-3] * 0x1010101;
                }
                else {
                  *(int *)(puVar9 + -3) = iVar7;
                }
                iVar14 = iVar14 + -4;
                puVar9 = puVar9 + -4;
                local_164 = puVar32;
                local_154 = puVar10;
              } while (-1 < iVar14);
            }
          }
        }
        local_b0 = local_138;
        puVar19 = local_170;
        if (param_3 != 0) goto LAB_001f8d64;
      }
      else {
        puVar9 = (undefined1 *)((int)puVar10 + local_194);
        iVar14 = local_194 + -1;
        iVar7 = (uint)*(byte *)((int)puVar10 + local_194) * 0x1010101;
        if (iVar14 < 0) {
          uVar5 = puVar30[0xcc7];
          uVar21 = *(uint *)(*(int *)(param_1 + 0xda0) + 0x10);
          iVar8 = (int)((-1 << (local_168 & 0xff)) + (int)param_2) >> (uVar5 & 0xff);
        }
        else {
          local_164 = *(uint **)(param_1 + 0xda0);
          puVar23 = (undefined1 *)((-1 << (local_168 & 0xff)) + (int)param_2);
          uVar5 = puVar30[0xcc7];
          uVar21 = local_164[4];
          if (local_160 == 1) {
            iVar8 = (int)puVar23 >> (uVar5 & 0xff);
            do {
              if (*(char *)((((int)((iVar14 + -3 << ((uint)local_178 & 0xff)) + param_3) >>
                             (uVar5 & 0xff)) + iVar8) * 0xc + uVar21 + 10) == '\0') {
                iVar7 = (uint)(byte)puVar9[-3] * 0x1010101;
              }
              else {
                *(int *)(puVar9 + -3) = iVar7;
                uVar5 = puVar30[0xcc7];
                uVar21 = local_164[4];
                iVar8 = (int)puVar23 >> (uVar5 & 0xff);
              }
              iVar14 = iVar14 + -4;
              puVar9 = puVar9 + -4;
              local_154 = puVar30;
              local_150 = puVar32;
              local_14c = puVar10;
            } while (-1 < iVar14);
          }
          else {
            iVar8 = (int)puVar23 >> (uVar5 & 0xff);
            local_154 = (uint *)0x1010101;
            do {
              if (*(char *)((local_160 *
                             ((int)((iVar14 + -3 << ((uint)local_178 & 0xff)) + param_3) >>
                             (uVar5 & 0xff)) + iVar8) * 0xc + uVar21 + 10) == '\0') {
                iVar7 = (uint)(byte)puVar9[-3] * 0x1010101;
              }
              else {
                *(int *)(puVar9 + -3) = iVar7;
                uVar5 = puVar30[0xcc7];
                uVar21 = local_164[4];
                iVar8 = (int)puVar23 >> (uVar5 & 0xff);
              }
              iVar14 = iVar14 + -4;
              puVar9 = puVar9 + -4;
              local_150 = puVar30;
              local_14c = puVar32;
              local_148 = puVar10;
            } while (-1 < iVar14);
          }
        }
        if (*(char *)((local_160 *
                       ((int)((-1 << ((uint)local_178 & 0xff)) + param_3) >> (uVar5 & 0xff)) + iVar8
                      ) * 0xc + uVar21 + 10) != '\0') {
          local_138 = local_137[0];
        }
        local_b0 = local_138;
LAB_001f8d64:
        iVar14 = (uint)local_138 * 0x1010101;
        puVar19 = local_170;
        if (0 < (int)local_158) {
          iVar7 = *(int *)(param_1 + 0xda0);
          iVar8 = (-1 << (uint)(byte)local_178[0]) + param_3;
          puVar19 = puVar10;
          if (local_160 == 1) {
            piVar16 = &local_af;
            iVar22 = 0;
            do {
              if (*(char *)((((int)((iVar22 << (local_168 & 0xff)) + (int)local_170) >>
                             (puVar30[0xcc7] & 0xff)) + (iVar8 >> (puVar30[0xcc7] & 0xff))) * 0xc +
                            *(int *)(iVar7 + 0x10) + 10) == '\0') {
                iVar14 = (uint)*(byte *)((int)piVar16 + 3) * 0x1010101;
              }
              else {
                *piVar16 = iVar14;
              }
              iVar22 = iVar22 + 4;
              piVar16 = piVar16 + 1;
              local_178 = (undefined1  [4])puVar32;
            } while (iVar22 < (int)local_158);
          }
          else {
            pbVar31 = &local_b0;
            do {
              if (*(char *)((local_160 * (iVar8 >> (puVar30[0xcc7] & 0xff)) +
                            ((int)(((int)pbVar31 - (int)&local_b0 << (local_168 & 0xff)) +
                                  (int)local_170) >> (puVar30[0xcc7] & 0xff))) * 0xc +
                            *(int *)(iVar7 + 0x10) + 10) == '\0') {
                iVar14 = (uint)pbVar31[4] * 0x1010101;
              }
              else {
                *(int *)(pbVar31 + 1) = iVar14;
              }
              pbVar31 = pbVar31 + 4;
              local_178 = (undefined1  [4])puVar30;
              local_164 = puVar32;
            } while (pbVar31 != local_b6 + (local_158 - 1 & 0xfffffffc) + 10);
          }
        }
      }
      local_170 = puVar19;
      if (local_174 == 0) goto LAB_001f843c;
    }
    if (local_180 == (uint *)0x0) {
LAB_001f81b0:
      local_137 = (undefined1  [4])((local_117[0] & 0xff) * 0x1010101);
      uStack_133 = (uint)local_137;
      local_12f = (uint)local_137;
      local_12b = (uint)local_137;
      local_127 = (uint)local_137;
      uStack_123 = (uint)local_137;
      local_11f = (uint)local_137;
      local_11b = local_137;
    }
joined_r0x001f8474:
    if (local_17c == 0) {
      uVar5 = (uint)local_137 & 0xff;
      local_138 = local_137[0];
    }
    else {
      uVar5 = (uint)local_138;
    }
LAB_001f81e8:
    if (puVar32 == (uint *)0x0) {
      local_af = uVar5 * 0x1010101;
      uStack_ab = local_af;
      local_a7 = local_af;
      local_a3 = local_af;
      local_9f = local_af;
      uStack_9b = local_af;
      local_97 = local_af;
      local_93 = local_af;
    }
    if (local_184 == 0) {
      local_8f[0] = (local_93 >> 0x18) * 0x1010101;
      local_8f[1] = local_8f[0];
      local_8f[2] = local_8f[0];
      local_8f[3] = local_8f[0];
      local_8f[4] = local_8f[0];
      uStack_7b = local_8f[0];
      local_77 = local_8f[0];
      local_73 = local_8f[0];
    }
  }
  local_b0 = (byte)uVar5;
  if ((puVar30[0xcce] != 0) || ((local_16c != 0 && (puVar30[1] != 3)))) {
    if (local_15c != 0) {
      if (local_15c == 1) goto LAB_001f8488;
      goto LAB_001f8416;
    }
    puVar20 = (undefined4 *)local_137;
    puVar11 = &local_af;
    goto LAB_001f84b4;
  }
  if (local_15c == 1) {
LAB_001f8488:
    (**(code **)(param_1 + 0x16e8))(iVar27,&local_af,local_137,uVar13,5,local_16c);
    return;
  }
  iVar14 = local_15c + -0x1a;
  iVar7 = local_15c + -10;
  if (iVar14 < 0) {
    iVar14 = -iVar14;
  }
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (iVar7 <= iVar14) {
    iVar14 = iVar7;
  }
  if (iVar14 == 0) {
    puVar11 = &local_af;
    puVar20 = (undefined4 *)local_137;
  }
  else {
    if (*(char *)((int)puVar30 + 0x3305) != '\0' && local_16c == 0) {
      uVar21 = (uint)local_73._3_1_;
      iVar14 = uVar5 + uVar21 + (local_93 >> 0x18) * -2;
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      uVar24 = (uint)local_fb._3_1_;
      if (iVar14 < 8) {
        iVar14 = uVar24 + uVar5 + ((uint)local_11b >> 0x18) * -2;
        if (iVar14 < 0) {
          iVar14 = -iVar14;
        }
        if (iVar14 < 8) {
          local_2e[2] = local_73._3_1_;
          pbVar31 = &local_6c;
          local_6c = (byte)uVar5;
          iVar14 = (short)uVar5 * 0x3f + uVar21 + 0x20;
          do {
            pbVar31 = pbVar31 + 1;
            *pbVar31 = (byte)(iVar14 >> 6);
            iVar14 = iVar14 + (uVar21 - uVar5);
          } while (pbVar31 != local_2e + 1);
          iVar14 = 0x3f;
          while( true ) {
            iVar8 = 0x40 - iVar14;
            iVar7 = uVar5 * iVar14;
            iVar14 = iVar14 + -1;
            puVar10 = (uint *)((int)puVar10 + 1);
            *(char *)puVar10 = (char)((int)(uVar24 * iVar8 + iVar7 + 0x20) >> 6);
            if (iVar14 == 0) break;
            uVar5 = (uint)local_138;
            uVar24 = local_fb >> 0x18;
          }
          puVar11 = local_6b;
          puVar20 = (undefined4 *)local_137;
          goto LAB_001f8d16;
        }
      }
    }
    uVar21 = (uint)local_73._3_1_;
    uVar25 = (uint)local_fb._3_1_;
    uVar24 = local_fb >> 0x10 & 0xff;
    local_b6[2] = local_fb._3_1_;
    local_2e[2] = local_73._3_1_;
    puVar30 = puVar10;
    pbVar31 = &local_f4;
    do {
      iVar7 = (short)uVar24 * 2 + uVar25;
      uVar25 = (uint)*(byte *)((int)puVar30 + 0x3e);
      puVar9 = (undefined1 *)((0x3c - (int)puVar10) + (int)puVar30);
      puVar23 = (undefined1 *)((0x3d - (int)puVar10) + (int)puVar30);
      iVar14 = (short)(ushort)*(byte *)((int)puVar30 + 0x3e) * 2 + uVar24;
      uVar24 = (uint)*(byte *)((int)puVar30 + 0x3d);
      puVar30 = (uint *)((int)puVar30 + -2);
      pbVar31[0x3f] = (byte)((int)(iVar7 + uVar25 + 2) >> 2);
      pbVar31[0x3e] = (byte)((int)(iVar14 + uVar24 + 2) >> 2);
      pbVar31 = pbVar31 + -2;
    } while (puVar30 != (uint *)(local_178 + 2));
    pbVar31 = &local_f4 + (int)(puVar9 + 2);
    pbVar6 = puVar9 + 1 + (int)puVar10;
    do {
      pbVar18 = pbVar6 + -1;
      pbVar31 = pbVar31 + -1;
      *pbVar31 = (byte)((int)((short)(ushort)*pbVar6 * 2 + (uint)pbVar6[1] + (uint)*pbVar18 + 2) >>
                       2);
      pbVar6 = pbVar18;
    } while (pbVar18 != local_137 + (int)puVar9 + -(int)puVar23);
    uVar24 = local_73 >> 0x10 & 0xff;
    local_f4 = (byte)(((uint)(byte)local_137[0] + uVar5 * 2 + (local_af & 0xff) + 2 & 0x3ff) >> 2);
    local_6c = local_f4;
    pbVar31 = &local_b0;
    pbVar6 = &local_6c;
    do {
      iVar14 = (short)uVar24 * 2 + uVar21;
      uVar21 = (uint)pbVar31[0x3e];
      pbVar33 = pbVar31 + (0x3c - (int)&local_b0);
      pbVar34 = pbVar31 + (0x3d - (int)&local_b0);
      pbVar18 = pbVar31 + -2;
      iVar7 = (short)(ushort)pbVar31[0x3e] * 2 + uVar24;
      uVar24 = (uint)pbVar31[0x3d];
      pbVar6[0x3f] = (byte)((int)(iVar14 + uVar21 + 2) >> 2);
      pbVar6[0x3e] = (byte)((int)(iVar7 + uVar24 + 2) >> 2);
      pbVar31 = pbVar18;
      pbVar6 = pbVar6 + -2;
    } while (abStack_ee != pbVar18);
    pbVar31 = &local_6c + (int)(pbVar33 + 2);
    pbVar6 = &local_b0 + (int)(pbVar33 + 1);
    do {
      pbVar18 = pbVar6 + -1;
      pbVar31 = pbVar31 + -1;
      *pbVar31 = (byte)((int)((short)(ushort)*pbVar6 * 2 + (uint)pbVar6[1] + (uint)*pbVar18 + 2) >>
                       2);
      pbVar6 = pbVar18;
    } while (pbVar18 != (byte *)((int)&local_af + (int)pbVar33) + -(int)pbVar34);
    puVar11 = local_6b;
    puVar20 = &uStack_f3;
  }
LAB_001f8d16:
  if (local_15c != 0) {
LAB_001f8416:
    (**(code **)(param_1 + 0x16f8))(iVar27);
    return;
  }
LAB_001f84b4:
  (**(code **)(param_1 + 0x16e4))(iVar27,puVar11,puVar20,uVar13);
  return;
}
