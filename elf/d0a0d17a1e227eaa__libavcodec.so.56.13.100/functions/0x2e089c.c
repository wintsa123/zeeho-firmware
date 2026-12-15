// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002d0888、FUN_002cf5d0，包含循环遍历，读写参数对象字段。
// 名称：FUN_002e089c
// 地址：0x2e089c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002e089c(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint local_3d0 [64];
  uint local_2d0 [67];
  uint local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined1 local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 local_198;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined1 local_168;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined1 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined1 local_30;

  iVar1 = param_3 * 2;
  iVar2 = param_3 * 3;
  local_18c = *(undefined4 *)((int)param_2 + iVar1 + 4);
  iVar3 = param_3 * 5;
  iVar4 = param_3 * 6;
  iVar5 = param_3 * 7;
  local_174 = *(undefined4 *)((int)param_2 + iVar2 + 4);
  iVar6 = param_3 * 9;
  local_1c0 = *param_2;
  iVar7 = param_3 * 10;
  iVar8 = param_3 * 0xb;
  local_1bc = param_2[1];
  local_1b8 = param_2[2];
  local_1b4 = param_2[3];
  local_1b0 = *(undefined1 *)(param_2 + 4);
  iVar9 = param_3 * 0xd;
  local_1a8 = *(undefined4 *)((int)param_2 + param_3);
  iVar10 = param_3 * 0xe;
  local_1a0 = *(undefined4 *)((int)param_2 + param_3 + 8);
  iVar11 = param_3 * 0xf;
  local_198 = *(undefined1 *)((int)param_2 + param_3 + 0x10);
  local_1a4 = *(undefined4 *)((int)param_2 + param_3 + 4);
  local_19c = *(undefined4 *)((int)param_2 + param_3 + 0xc);
  local_190 = *(undefined4 *)((int)param_2 + param_3 * 2);
  local_188 = *(undefined4 *)((int)param_2 + iVar1 + 8);
  local_184 = *(undefined4 *)((int)param_2 + iVar1 + 0xc);
  local_180 = *(undefined1 *)((int)param_2 + iVar1 + 0x10);
  local_178 = *(undefined4 *)((int)param_2 + param_3 * 3);
  local_12c = *(undefined4 *)((int)param_2 + iVar4 + 4);
  local_170 = *(undefined4 *)((int)param_2 + iVar2 + 8);
  local_16c = *(undefined4 *)((int)param_2 + iVar2 + 0xc);
  local_168 = *(undefined1 *)((int)param_2 + iVar2 + 0x10);
  local_160 = param_2[param_3];
  local_15c = param_2[param_3 + 1];
  local_158 = param_2[param_3 + 2];
  local_148 = *(undefined4 *)((int)param_2 + param_3 * 5);
  local_154 = param_2[param_3 + 3];
  local_150 = *(undefined1 *)(param_2 + param_3 + 4);
  local_144 = *(undefined4 *)((int)param_2 + iVar3 + 4);
  uStack_140 = *(undefined4 *)((int)param_2 + iVar3 + 8);
  local_13c = *(undefined4 *)((int)param_2 + iVar3 + 0xc);
  local_138 = *(undefined1 *)((int)param_2 + iVar3 + 0x10);
  local_130 = *(undefined4 *)((int)param_2 + param_3 * 6);
  local_124 = *(undefined4 *)((int)param_2 + iVar4 + 0xc);
  local_128 = *(undefined4 *)((int)param_2 + iVar4 + 8);
  local_e4 = *(undefined4 *)((int)param_2 + iVar6 + 4);
  local_120 = *(undefined1 *)((int)param_2 + iVar4 + 0x10);
  local_118 = *(undefined4 *)((int)param_2 + param_3 * 7);
  local_10c = *(undefined4 *)((int)param_2 + iVar5 + 0xc);
  local_108 = *(undefined1 *)((int)param_2 + iVar5 + 0x10);
  local_114 = *(undefined4 *)((int)param_2 + iVar5 + 4);
  local_110 = *(undefined4 *)((int)param_2 + iVar5 + 8);
  local_fc = param_2[param_3 * 2 + 1];
  local_f8 = param_2[param_3 * 2 + 2];
  local_f4 = param_2[param_3 * 2 + 3];
  local_f0 = *(undefined1 *)(param_2 + param_3 * 2 + 4);
  local_100 = param_2[param_3 * 2];
  local_e8 = *(undefined4 *)((int)param_2 + param_3 * 9);
  local_e0 = *(undefined4 *)((int)param_2 + iVar6 + 8);
  uStack_dc = *(undefined4 *)((int)param_2 + iVar6 + 0xc);
  uStack_d8 = *(undefined1 *)((int)param_2 + iVar6 + 0x10);
  local_9c = param_2[param_3 * 3 + 1];
  local_d0 = *(undefined4 *)((int)param_2 + param_3 * 10);
  local_cc = *(undefined4 *)((int)param_2 + iVar7 + 4);
  local_c8 = *(undefined4 *)((int)param_2 + iVar7 + 8);
  local_c4 = *(undefined4 *)((int)param_2 + iVar7 + 0xc);
  local_c0 = *(undefined1 *)((int)param_2 + iVar7 + 0x10);
  local_b8 = *(undefined4 *)((int)param_2 + param_3 * 0xb);
  local_b0 = *(undefined4 *)((int)param_2 + iVar8 + 8);
  uStack_b4 = *(undefined4 *)((int)param_2 + iVar8 + 4);
  uStack_ac = *(undefined4 *)((int)param_2 + iVar8 + 0xc);
  uStack_a8 = *(undefined1 *)((int)param_2 + iVar8 + 0x10);
  local_a0 = param_2[param_3 * 3];
  local_98 = param_2[param_3 * 3 + 2];
  local_94 = param_2[param_3 * 3 + 3];
  local_90 = *(undefined1 *)(param_2 + param_3 * 3 + 4);
  local_88 = *(undefined4 *)((int)param_2 + param_3 * 0xd);
  local_54 = *(undefined4 *)((int)param_2 + iVar11 + 4);
  local_84 = *(undefined4 *)((int)param_2 + iVar9 + 4);
  local_80 = *(undefined4 *)((int)param_2 + iVar9 + 8);
  local_7c = *(undefined4 *)((int)param_2 + iVar9 + 0xc);
  local_78 = *(undefined1 *)((int)param_2 + iVar9 + 0x10);
  local_70 = *(undefined4 *)((int)param_2 + param_3 * 0xe);
  local_60 = *(undefined1 *)((int)param_2 + iVar10 + 0x10);
  uStack_4c = *(undefined4 *)((int)param_2 + iVar11 + 0xc);
  local_6c = *(undefined4 *)((int)param_2 + iVar10 + 4);
  local_68 = *(undefined4 *)((int)param_2 + iVar10 + 8);
  local_64 = *(undefined4 *)((int)param_2 + iVar10 + 0xc);
  local_58 = *(undefined4 *)((int)param_2 + param_3 * 0xf);
  local_50 = *(undefined4 *)((int)param_2 + iVar11 + 8);
  uStack_48 = *(undefined1 *)((int)param_2 + iVar11 + 0x10);
  local_40 = param_2[param_3 * 4];
  local_3c = param_2[param_3 * 4 + 1];
  uStack_38 = param_2[param_3 * 4 + 2];
  local_30 = *(undefined1 *)(param_2 + param_3 * 4 + 4);
  local_34 = param_2[param_3 * 4 + 3];
  FUN_002d0888(local_2d0,&local_1c0,0x18,0x11);
  local_2d0[5] = (local_2d0[5] & CONCAT13((undefined1)local_1a0,local_1a4._1_3_)) +
                 ((local_2d0[5] ^ CONCAT13((undefined1)local_1a0,local_1a4._1_3_)) >> 1 & 0x7f7f7f7f
                 );
  local_2d0[0] = (CONCAT13((undefined1)local_1bc,local_1c0._1_3_) & local_2d0[0]) +
                 ((local_2d0[0] ^ CONCAT13((undefined1)local_1bc,local_1c0._1_3_)) >> 1 & 0x7f7f7f7f
                 );
  local_2d0[1] = ((local_2d0[1] ^ CONCAT13((undefined1)local_1b8,local_1bc._1_3_)) >> 1 & 0x7f7f7f7f
                 ) + (local_2d0[1] & CONCAT13((undefined1)local_1b8,local_1bc._1_3_));
  local_2d0[4] = ((local_2d0[4] ^ CONCAT13((undefined1)local_1a4,local_1a8._1_3_)) >> 1 & 0x7f7f7f7f
                 ) + (local_2d0[4] & CONCAT13((undefined1)local_1a4,local_1a8._1_3_));
  local_2d0[0x10] =
       ((local_2d0[0x10] ^ CONCAT13((undefined1)local_15c,local_160._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x10] & CONCAT13((undefined1)local_15c,local_160._1_3_));
  local_2d0[8] = (local_2d0[8] & CONCAT13((undefined1)local_18c,local_190._1_3_)) +
                 ((local_2d0[8] ^ CONCAT13((undefined1)local_18c,local_190._1_3_)) >> 1 & 0x7f7f7f7f
                 );
  local_2d0[9] = ((local_2d0[9] ^ CONCAT13((undefined1)local_188,local_18c._1_3_)) >> 1 & 0x7f7f7f7f
                 ) + (local_2d0[9] & CONCAT13((undefined1)local_188,local_18c._1_3_));
  local_2d0[0xc] =
       ((local_2d0[0xc] ^ CONCAT13((undefined1)local_174,local_178._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0xc] & CONCAT13((undefined1)local_174,local_178._1_3_));
  local_2d0[0xd] =
       ((local_2d0[0xd] ^ CONCAT13((undefined1)local_170,local_174._1_3_)) >> 1 & 0x7f7f7f7f) +
       (CONCAT13((undefined1)local_170,local_174._1_3_) & local_2d0[0xd]);
  local_2d0[0x11] =
       ((local_2d0[0x11] ^ CONCAT13((undefined1)local_158,local_15c._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x11] & CONCAT13((undefined1)local_158,local_15c._1_3_));
  local_2d0[0x14] =
       ((local_2d0[0x14] ^ CONCAT13((undefined1)local_144,local_148._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x14] & CONCAT13((undefined1)local_144,local_148._1_3_));
  local_2d0[0x1c] =
       (local_2d0[0x1c] & CONCAT13((undefined1)local_114,local_118._1_3_)) +
       ((local_2d0[0x1c] ^ CONCAT13((undefined1)local_114,local_118._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x19] =
       ((local_2d0[0x19] ^ CONCAT13((undefined1)local_128,local_12c._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x19] & CONCAT13((undefined1)local_128,local_12c._1_3_));
  local_2d0[0x15] =
       (CONCAT13((undefined1)uStack_140,local_144._1_3_) & local_2d0[0x15]) +
       ((local_2d0[0x15] ^ CONCAT13((undefined1)uStack_140,local_144._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x18] =
       ((local_2d0[0x18] ^ CONCAT13((undefined1)local_12c,local_130._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x18] & CONCAT13((undefined1)local_12c,local_130._1_3_));
  local_2d0[0x25] =
       ((local_2d0[0x25] ^ CONCAT13((undefined1)local_e0,local_e4._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x25] & CONCAT13((undefined1)local_e0,local_e4._1_3_));
  local_2d0[0x1d] =
       (local_2d0[0x1d] & CONCAT13((undefined1)local_110,local_114._1_3_)) +
       ((local_2d0[0x1d] ^ CONCAT13((undefined1)local_110,local_114._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x28] =
       ((local_2d0[0x28] ^ CONCAT13((undefined1)local_cc,local_d0._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x28] & CONCAT13((undefined1)local_cc,local_d0._1_3_));
  local_2d0[0x20] =
       ((local_2d0[0x20] ^ CONCAT13((undefined1)local_fc,local_100._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x20] & CONCAT13((undefined1)local_fc,local_100._1_3_));
  local_2d0[0x21] =
       ((local_2d0[0x21] ^ CONCAT13((undefined1)local_f8,local_fc._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x21] & CONCAT13((undefined1)local_f8,local_fc._1_3_));
  local_2d0[0x24] =
       ((local_2d0[0x24] ^ CONCAT13((undefined1)local_e4,local_e8._1_3_)) >> 1 & 0x7f7f7f7f) +
       (CONCAT13((undefined1)local_e4,local_e8._1_3_) & local_2d0[0x24]);
  local_2d0[0x29] =
       ((local_2d0[0x29] ^ CONCAT13((undefined1)local_c8,local_cc._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x29] & CONCAT13((undefined1)local_c8,local_cc._1_3_));
  local_2d0[0x30] =
       ((local_2d0[0x30] ^ CONCAT13((undefined1)local_9c,local_a0._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x30] & CONCAT13((undefined1)local_9c,local_a0._1_3_));
  local_2d0[0x31] =
       (local_2d0[0x31] & CONCAT13((undefined1)local_98,local_9c._1_3_)) +
       ((local_2d0[0x31] ^ CONCAT13((undefined1)local_98,local_9c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x2c] =
       (CONCAT13((undefined1)uStack_b4,local_b8._1_3_) & local_2d0[0x2c]) +
       ((local_2d0[0x2c] ^ CONCAT13((undefined1)uStack_b4,local_b8._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x2d] =
       ((local_2d0[0x2d] ^ CONCAT13((undefined1)local_b0,uStack_b4._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x2d] & CONCAT13((undefined1)local_b0,uStack_b4._1_3_));
  local_2d0[0x3c] =
       ((local_2d0[0x3c] ^ CONCAT13((undefined1)local_54,local_58._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x3c] & CONCAT13((undefined1)local_54,local_58._1_3_));
  local_2d0[0x3d] =
       ((local_2d0[0x3d] ^ CONCAT13((undefined1)local_50,local_54._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x3d] & CONCAT13((undefined1)local_50,local_54._1_3_));
  local_2d0[0x34] =
       (local_2d0[0x34] & CONCAT13((undefined1)local_84,local_88._1_3_)) +
       ((local_2d0[0x34] ^ CONCAT13((undefined1)local_84,local_88._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x35] =
       ((local_2d0[0x35] ^ CONCAT13((undefined1)local_80,local_84._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x35] & CONCAT13((undefined1)local_80,local_84._1_3_));
  local_2d0[0x38] =
       ((local_2d0[0x38] ^ CONCAT13((undefined1)local_6c,local_70._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x38] & CONCAT13((undefined1)local_6c,local_70._1_3_));
  local_2d0[0x39] =
       ((local_2d0[0x39] ^ CONCAT13((undefined1)local_68,local_6c._1_3_)) >> 1 & 0x7f7f7f7f) +
       (CONCAT13((undefined1)local_68,local_6c._1_3_) & local_2d0[0x39]);
  local_2d0[0x40] =
       ((local_2d0[0x40] ^ CONCAT13((undefined1)local_3c,local_40._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x40] & CONCAT13((undefined1)local_3c,local_40._1_3_));
  local_2d0[6] = (CONCAT13((undefined1)local_19c,local_1a0._1_3_) & local_2d0[6]) +
                 ((CONCAT13((undefined1)local_19c,local_1a0._1_3_) ^ local_2d0[6]) >> 1 & 0x7f7f7f7f
                 );
  local_2d0[0x41] =
       (CONCAT13((undefined1)uStack_38,local_3c._1_3_) & local_2d0[0x41]) +
       ((local_2d0[0x41] ^ CONCAT13((undefined1)uStack_38,local_3c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[2] = ((CONCAT13((undefined1)local_1b4,local_1b8._1_3_) ^ local_2d0[2]) >> 1 & 0x7f7f7f7f
                 ) + (CONCAT13((undefined1)local_1b4,local_1b8._1_3_) & local_2d0[2]);
  local_2d0[3] = ((CONCAT13(local_1b0,local_1b4._1_3_) ^ local_2d0[3]) >> 1 & 0x7f7f7f7f) +
                 (CONCAT13(local_1b0,local_1b4._1_3_) & local_2d0[3]);
  local_2d0[0xf] =
       ((CONCAT13(local_168,local_16c._1_3_) ^ local_2d0[0xf]) >> 1 & 0x7f7f7f7f) +
       (CONCAT13(local_168,local_16c._1_3_) & local_2d0[0xf]);
  local_2d0[0x12] =
       ((CONCAT13((undefined1)local_154,local_158._1_3_) ^ local_2d0[0x12]) >> 1 & 0x7f7f7f7f) +
       (CONCAT13((undefined1)local_154,local_158._1_3_) & local_2d0[0x12]);
  local_2d0[7] = (CONCAT13(local_198,local_19c._1_3_) & local_2d0[7]) +
                 ((CONCAT13(local_198,local_19c._1_3_) ^ local_2d0[7]) >> 1 & 0x7f7f7f7f);
  local_2d0[10] =
       ((CONCAT13((undefined1)local_184,local_188._1_3_) ^ local_2d0[10]) >> 1 & 0x7f7f7f7f) +
       (CONCAT13((undefined1)local_184,local_188._1_3_) & local_2d0[10]);
  local_2d0[0xb] =
       ((CONCAT13(local_180,local_184._1_3_) ^ local_2d0[0xb]) >> 1 & 0x7f7f7f7f) +
       (CONCAT13(local_180,local_184._1_3_) & local_2d0[0xb]);
  local_2d0[0xe] =
       ((CONCAT13((undefined1)local_16c,local_170._1_3_) ^ local_2d0[0xe]) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0xe] & CONCAT13((undefined1)local_16c,local_170._1_3_));
  local_2d0[0x13] =
       ((CONCAT13(local_150,local_154._1_3_) ^ local_2d0[0x13]) >> 1 & 0x7f7f7f7f) +
       (CONCAT13(local_150,local_154._1_3_) & local_2d0[0x13]);
  local_2d0[0x1b] =
       (local_2d0[0x1b] & CONCAT13(local_120,local_124._1_3_)) +
       ((local_2d0[0x1b] ^ CONCAT13(local_120,local_124._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x16] =
       (CONCAT13((undefined1)local_13c,uStack_140._1_3_) & local_2d0[0x16]) +
       ((local_2d0[0x16] ^ CONCAT13((undefined1)local_13c,uStack_140._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x17] =
       ((local_2d0[0x17] ^ CONCAT13(local_138,local_13c._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x17] & CONCAT13(local_138,local_13c._1_3_));
  local_2d0[0x1a] =
       ((local_2d0[0x1a] ^ CONCAT13((undefined1)local_124,local_128._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x1a] & CONCAT13((undefined1)local_124,local_128._1_3_));
  local_2d0[0x26] =
       ((local_2d0[0x26] ^ CONCAT13((undefined1)uStack_dc,local_e0._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x26] & CONCAT13((undefined1)uStack_dc,local_e0._1_3_));
  local_2d0[0x27] =
       ((local_2d0[0x27] ^ CONCAT13(uStack_d8,uStack_dc._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x27] & CONCAT13(uStack_d8,uStack_dc._1_3_));
  local_2d0[0x1e] =
       (local_2d0[0x1e] & CONCAT13((undefined1)local_10c,local_110._1_3_)) +
       ((local_2d0[0x1e] ^ CONCAT13((undefined1)local_10c,local_110._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x1f] =
       ((local_2d0[0x1f] ^ CONCAT13(local_108,local_10c._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x1f] & CONCAT13(local_108,local_10c._1_3_));
  local_2d0[0x22] =
       ((local_2d0[0x22] ^ CONCAT13((undefined1)local_f4,local_f8._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x22] & CONCAT13((undefined1)local_f4,local_f8._1_3_));
  local_2d0[0x23] =
       ((local_2d0[0x23] ^ CONCAT13(local_f0,local_f4._1_3_)) >> 1 & 0x7f7f7f7f) +
       (CONCAT13(local_f0,local_f4._1_3_) & local_2d0[0x23]);
  local_2d0[0x2a] =
       ((local_2d0[0x2a] ^ CONCAT13((undefined1)local_c4,local_c8._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x2a] & CONCAT13((undefined1)local_c4,local_c8._1_3_));
  local_2d0[0x32] =
       (local_2d0[0x32] & CONCAT13((undefined1)local_94,local_98._1_3_)) +
       ((local_2d0[0x32] ^ CONCAT13((undefined1)local_94,local_98._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x2b] =
       (CONCAT13(local_c0,local_c4._1_3_) & local_2d0[0x2b]) +
       ((local_2d0[0x2b] ^ CONCAT13(local_c0,local_c4._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x2e] =
       ((local_2d0[0x2e] ^ CONCAT13((undefined1)uStack_ac,local_b0._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x2e] & CONCAT13((undefined1)uStack_ac,local_b0._1_3_));
  local_2d0[0x2f] =
       ((local_2d0[0x2f] ^ CONCAT13(uStack_a8,uStack_ac._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x2f] & CONCAT13(uStack_a8,uStack_ac._1_3_));
  local_2d0[0x3b] =
       ((local_2d0[0x3b] ^ CONCAT13(local_60,local_64._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x3b] & CONCAT13(local_60,local_64._1_3_));
  local_2d0[0x33] =
       (local_2d0[0x33] & CONCAT13(local_90,local_94._1_3_)) +
       ((local_2d0[0x33] ^ CONCAT13(local_90,local_94._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0[0x36] =
       ((local_2d0[0x36] ^ CONCAT13((undefined1)local_7c,local_80._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x36] & CONCAT13((undefined1)local_7c,local_80._1_3_));
  local_2d0[0x37] =
       ((local_2d0[0x37] ^ CONCAT13(local_78,local_7c._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x37] & CONCAT13(local_78,local_7c._1_3_));
  local_2d0[0x3a] =
       ((local_2d0[0x3a] ^ CONCAT13((undefined1)local_64,local_68._1_3_)) >> 1 & 0x7f7f7f7f) +
       (CONCAT13((undefined1)local_64,local_68._1_3_) & local_2d0[0x3a]);
  local_2d0[0x3e] =
       ((local_2d0[0x3e] ^ CONCAT13((undefined1)uStack_4c,local_50._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x3e] & CONCAT13((undefined1)uStack_4c,local_50._1_3_));
  local_2d0[0x3f] =
       ((local_2d0[0x3f] ^ CONCAT13(uStack_48,uStack_4c._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x3f] & CONCAT13(uStack_48,uStack_4c._1_3_));
  local_2d0[0x42] =
       ((local_2d0[0x42] ^ CONCAT13((undefined1)local_34,uStack_38._1_3_)) >> 1 & 0x7f7f7f7f) +
       (local_2d0[0x42] & CONCAT13((undefined1)local_34,uStack_38._1_3_));
  local_1c4 = ((local_1c4 ^ CONCAT13(local_30,local_34._1_3_)) >> 1 & 0x7f7f7f7f) +
              (local_1c4 & CONCAT13(local_30,local_34._1_3_));
  FUN_002cf5d0(local_3d0,local_2d0,0x10);
  puVar12 = local_2d0;
  puVar13 = local_3d0;
  piVar15 = param_1;
  do {
    puVar14 = puVar12 + 4;
    uVar17 = puVar12[1];
    uVar16 = puVar13[1];
    *piVar15 = ((*puVar12 ^ *puVar13) >> 1 & 0x7f7f7f7f) + (*puVar12 & *puVar13);
    piVar15[1] = ((uVar17 ^ uVar16) >> 1 & 0x7f7f7f7f) + (uVar17 & uVar16);
    piVar15 = (int *)((int)piVar15 + param_3);
    puVar12 = puVar14;
    puVar13 = puVar13 + 4;
  } while (local_2d0 + 0x40 != puVar14);
  param_1 = param_1 + 2;
  puVar12 = local_3d0;
  puVar13 = local_2d0;
  do {
    puVar14 = puVar13 + 4;
    uVar16 = puVar13[3];
    uVar17 = puVar12[3];
    *param_1 = ((puVar13[2] ^ puVar12[2]) >> 1 & 0x7f7f7f7f) + (puVar13[2] & puVar12[2]);
    param_1[1] = ((uVar16 ^ uVar17) >> 1 & 0x7f7f7f7f) + (uVar16 & uVar17);
    param_1 = (int *)((int)param_1 + param_3);
    puVar12 = puVar12 + 4;
    puVar13 = puVar14;
  } while (local_2d0 + 0x40 != puVar14);
  return;
}
