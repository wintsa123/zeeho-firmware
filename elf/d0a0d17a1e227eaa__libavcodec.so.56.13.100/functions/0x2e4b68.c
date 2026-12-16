// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc8d4、FUN_002ccd2c、FUN_002cc060，读写参数对象字段。
// 名称：FUN_002e4b68
// 地址：0x2e4b68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002e4b68(int param_1,undefined4 *param_2,int param_3)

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
  undefined1 auStack_3d0 [8];
  undefined1 auStack_3c8 [248];
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  uint local_2c4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  uint local_280;
  uint local_27c;
  uint local_278;
  uint local_274;
  uint local_270;
  uint local_26c;
  uint local_268;
  uint local_264;
  uint local_260;
  uint local_25c;
  uint local_258;
  uint local_254;
  uint local_250;
  uint local_24c;
  uint local_248;
  uint local_244;
  uint local_240;
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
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
  undefined4 uStack_f4;
  undefined1 uStack_f0;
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
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined1 uStack_90;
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
  iVar3 = param_3 * 5;
  iVar4 = param_3 * 6;
  iVar5 = param_3 * 7;
  local_174 = *(undefined4 *)((int)param_2 + iVar2 + 4);
  local_1c0 = *param_2;
  local_18c = *(undefined4 *)((int)param_2 + iVar1 + 4);
  iVar6 = param_3 * 9;
  local_1b4 = param_2[3];
  local_1bc = param_2[1];
  iVar7 = param_3 * 10;
  local_1b8 = param_2[2];
  iVar8 = param_3 * 0xb;
  local_1a8 = *(undefined4 *)((int)param_2 + param_3);
  local_1b0 = *(undefined1 *)(param_2 + 4);
  iVar9 = param_3 * 0xd;
  iVar10 = param_3 * 0xe;
  iVar11 = param_3 * 0xf;
  local_1a4 = *(undefined4 *)((int)param_2 + param_3 + 4);
  local_1a0 = *(undefined4 *)((int)param_2 + param_3 + 8);
  local_190 = *(undefined4 *)((int)param_2 + param_3 * 2);
  local_198 = *(undefined1 *)((int)param_2 + param_3 + 0x10);
  local_19c = *(undefined4 *)((int)param_2 + param_3 + 0xc);
  local_188 = *(undefined4 *)((int)param_2 + iVar1 + 8);
  local_178 = *(undefined4 *)((int)param_2 + param_3 * 3);
  local_184 = *(undefined4 *)((int)param_2 + iVar1 + 0xc);
  local_180 = *(undefined1 *)((int)param_2 + iVar1 + 0x10);
  local_16c = *(undefined4 *)((int)param_2 + iVar2 + 0xc);
  local_12c = *(undefined4 *)((int)param_2 + iVar4 + 4);
  local_170 = *(undefined4 *)((int)param_2 + iVar2 + 8);
  local_168 = *(undefined1 *)((int)param_2 + iVar2 + 0x10);
  local_160 = param_2[param_3];
  local_15c = param_2[param_3 + 1];
  local_158 = param_2[param_3 + 2];
  local_154 = param_2[param_3 + 3];
  local_148 = *(undefined4 *)((int)param_2 + param_3 * 5);
  local_150 = *(undefined1 *)(param_2 + param_3 + 4);
  local_144 = *(undefined4 *)((int)param_2 + iVar3 + 4);
  uStack_140 = *(undefined4 *)((int)param_2 + iVar3 + 8);
  local_130 = *(undefined4 *)((int)param_2 + param_3 * 6);
  local_138 = *(undefined1 *)((int)param_2 + iVar3 + 0x10);
  local_124 = *(undefined4 *)((int)param_2 + iVar4 + 0xc);
  local_128 = *(undefined4 *)((int)param_2 + iVar4 + 8);
  local_13c = *(undefined4 *)((int)param_2 + iVar3 + 0xc);
  local_e4 = *(undefined4 *)((int)param_2 + iVar6 + 4);
  local_120 = *(undefined1 *)((int)param_2 + iVar4 + 0x10);
  local_118 = *(undefined4 *)((int)param_2 + param_3 * 7);
  local_114 = *(undefined4 *)((int)param_2 + iVar5 + 4);
  local_110 = *(undefined4 *)((int)param_2 + iVar5 + 8);
  local_10c = *(undefined4 *)((int)param_2 + iVar5 + 0xc);
  local_108 = *(undefined1 *)((int)param_2 + iVar5 + 0x10);
  local_100 = param_2[param_3 * 2];
  local_fc = param_2[param_3 * 2 + 1];
  local_f8 = param_2[param_3 * 2 + 2];
  uStack_f4 = param_2[param_3 * 2 + 3];
  uStack_f0 = *(undefined1 *)(param_2 + param_3 * 2 + 4);
  local_e8 = *(undefined4 *)((int)param_2 + param_3 * 9);
  uStack_dc = *(undefined4 *)((int)param_2 + iVar6 + 0xc);
  local_e0 = *(undefined4 *)((int)param_2 + iVar6 + 8);
  local_9c = param_2[param_3 * 3 + 1];
  uStack_d8 = *(undefined1 *)((int)param_2 + iVar6 + 0x10);
  local_d0 = *(undefined4 *)((int)param_2 + param_3 * 10);
  local_cc = *(undefined4 *)((int)param_2 + iVar7 + 4);
  local_c0 = *(undefined1 *)((int)param_2 + iVar7 + 0x10);
  local_c4 = *(undefined4 *)((int)param_2 + iVar7 + 0xc);
  local_c8 = *(undefined4 *)((int)param_2 + iVar7 + 8);
  local_b8 = *(undefined4 *)((int)param_2 + param_3 * 0xb);
  local_b4 = *(undefined4 *)((int)param_2 + iVar8 + 4);
  local_b0 = *(undefined4 *)((int)param_2 + iVar8 + 8);
  local_ac = *(undefined4 *)((int)param_2 + iVar8 + 0xc);
  local_a8 = *(undefined1 *)((int)param_2 + iVar8 + 0x10);
  uStack_90 = *(undefined1 *)(param_2 + param_3 * 3 + 4);
  local_a0 = param_2[param_3 * 3];
  local_98 = param_2[param_3 * 3 + 2];
  uStack_94 = param_2[param_3 * 3 + 3];
  local_88 = *(undefined4 *)((int)param_2 + param_3 * 0xd);
  local_80 = *(undefined4 *)((int)param_2 + iVar9 + 8);
  local_78 = *(undefined1 *)((int)param_2 + iVar9 + 0x10);
  local_84 = *(undefined4 *)((int)param_2 + iVar9 + 4);
  local_7c = *(undefined4 *)((int)param_2 + iVar9 + 0xc);
  local_70 = *(undefined4 *)((int)param_2 + param_3 * 0xe);
  local_54 = *(undefined4 *)((int)param_2 + iVar11 + 4);
  local_6c = *(undefined4 *)((int)param_2 + iVar10 + 4);
  local_60 = *(undefined1 *)((int)param_2 + iVar10 + 0x10);
  local_68 = *(undefined4 *)((int)param_2 + iVar10 + 8);
  local_64 = *(undefined4 *)((int)param_2 + iVar10 + 0xc);
  uStack_4c = *(undefined4 *)((int)param_2 + iVar11 + 0xc);
  local_58 = *(undefined4 *)((int)param_2 + param_3 * 0xf);
  local_50 = *(undefined4 *)((int)param_2 + iVar11 + 8);
  local_40 = param_2[param_3 * 4];
  uStack_48 = *(undefined1 *)((int)param_2 + iVar11 + 0x10);
  local_3c = param_2[param_3 * 4 + 1];
  uStack_38 = param_2[param_3 * 4 + 2];
  local_34 = param_2[param_3 * 4 + 3];
  local_30 = *(undefined1 *)(param_2 + param_3 * 4 + 4);
  FUN_002cc8d4(&local_2d0,&local_1c0,0x10,0x18,0x11);
  local_2c0 = (CONCAT13((undefined1)local_1a4,local_1a8._1_3_) | local_2c0) -
              ((local_2c0 ^ CONCAT13((undefined1)local_1a4,local_1a8._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2d0 = (local_2d0 | CONCAT13((undefined1)local_1bc,local_1c0._1_3_)) -
              ((local_2d0 ^ CONCAT13((undefined1)local_1bc,local_1c0._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2cc = (local_2cc | CONCAT13((undefined1)local_1b8,local_1bc._1_3_)) -
              ((local_2cc ^ CONCAT13((undefined1)local_1b8,local_1bc._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2bc = (local_2bc | CONCAT13((undefined1)local_1a0,local_1a4._1_3_)) -
              ((local_2bc ^ CONCAT13((undefined1)local_1a0,local_1a4._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2b0 = (local_2b0 | CONCAT13((undefined1)local_18c,local_190._1_3_)) -
              ((local_2b0 ^ CONCAT13((undefined1)local_18c,local_190._1_3_)) >> 1 & 0x7f7f7f7f);
  local_290 = (local_290 | CONCAT13((undefined1)local_15c,local_160._1_3_)) -
              ((local_290 ^ CONCAT13((undefined1)local_15c,local_160._1_3_)) >> 1 & 0x7f7f7f7f);
  local_28c = (local_28c | CONCAT13((undefined1)local_158,local_15c._1_3_)) -
              ((local_28c ^ CONCAT13((undefined1)local_158,local_15c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2ac = (local_2ac | CONCAT13((undefined1)local_188,local_18c._1_3_)) -
              ((local_2ac ^ CONCAT13((undefined1)local_188,local_18c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2a0 = (local_2a0 | CONCAT13((undefined1)local_174,local_178._1_3_)) -
              ((local_2a0 ^ CONCAT13((undefined1)local_174,local_178._1_3_)) >> 1 & 0x7f7f7f7f);
  local_29c = (local_29c | CONCAT13((undefined1)local_170,local_174._1_3_)) -
              ((local_29c ^ CONCAT13((undefined1)local_170,local_174._1_3_)) >> 1 & 0x7f7f7f7f);
  local_280 = (CONCAT13((undefined1)local_144,local_148._1_3_) | local_280) -
              ((local_280 ^ CONCAT13((undefined1)local_144,local_148._1_3_)) >> 1 & 0x7f7f7f7f);
  local_260 = (CONCAT13((undefined1)local_114,local_118._1_3_) | local_260) -
              ((local_260 ^ CONCAT13((undefined1)local_114,local_118._1_3_)) >> 1 & 0x7f7f7f7f);
  local_27c = (local_27c | CONCAT13((undefined1)uStack_140,local_144._1_3_)) -
              ((local_27c ^ CONCAT13((undefined1)uStack_140,local_144._1_3_)) >> 1 & 0x7f7f7f7f);
  local_270 = (local_270 | CONCAT13((undefined1)local_12c,local_130._1_3_)) -
              ((local_270 ^ CONCAT13((undefined1)local_12c,local_130._1_3_)) >> 1 & 0x7f7f7f7f);
  local_26c = (CONCAT13((undefined1)local_128,local_12c._1_3_) | local_26c) -
              ((local_26c ^ CONCAT13((undefined1)local_128,local_12c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_25c = (local_25c | CONCAT13((undefined1)local_110,local_114._1_3_)) -
              ((local_25c ^ CONCAT13((undefined1)local_110,local_114._1_3_)) >> 1 & 0x7f7f7f7f);
  local_250 = (local_250 | CONCAT13((undefined1)local_fc,local_100._1_3_)) -
              ((local_250 ^ CONCAT13((undefined1)local_fc,local_100._1_3_)) >> 1 & 0x7f7f7f7f);
  local_24c = (local_24c | CONCAT13((undefined1)local_f8,local_fc._1_3_)) -
              ((local_24c ^ CONCAT13((undefined1)local_f8,local_fc._1_3_)) >> 1 & 0x7f7f7f7f);
  local_240 = (local_240 | CONCAT13((undefined1)local_e4,local_e8._1_3_)) -
              ((local_240 ^ CONCAT13((undefined1)local_e4,local_e8._1_3_)) >> 1 & 0x7f7f7f7f);
  local_22c = (local_22c | CONCAT13((undefined1)local_c8,local_cc._1_3_)) -
              ((local_22c ^ CONCAT13((undefined1)local_c8,local_cc._1_3_)) >> 1 & 0x7f7f7f7f);
  local_23c = (local_23c | CONCAT13((undefined1)local_e0,local_e4._1_3_)) -
              ((local_23c ^ CONCAT13((undefined1)local_e0,local_e4._1_3_)) >> 1 & 0x7f7f7f7f);
  local_230 = (local_230 | CONCAT13((undefined1)local_cc,local_d0._1_3_)) -
              ((local_230 ^ CONCAT13((undefined1)local_cc,local_d0._1_3_)) >> 1 & 0x7f7f7f7f);
  local_20c = (CONCAT13((undefined1)local_98,local_9c._1_3_) | local_20c) -
              ((local_20c ^ CONCAT13((undefined1)local_98,local_9c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_220 = (local_220 | CONCAT13((undefined1)local_b4,local_b8._1_3_)) -
              ((local_220 ^ CONCAT13((undefined1)local_b4,local_b8._1_3_)) >> 1 & 0x7f7f7f7f);
  local_21c = (local_21c | CONCAT13((undefined1)local_b0,local_b4._1_3_)) -
              ((local_21c ^ CONCAT13((undefined1)local_b0,local_b4._1_3_)) >> 1 & 0x7f7f7f7f);
  local_210 = (CONCAT13((undefined1)local_9c,local_a0._1_3_) | local_210) -
              ((local_210 ^ CONCAT13((undefined1)local_9c,local_a0._1_3_)) >> 1 & 0x7f7f7f7f);
  local_200 = (local_200 | CONCAT13((undefined1)local_84,local_88._1_3_)) -
              ((local_200 ^ CONCAT13((undefined1)local_84,local_88._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1fc = (local_1fc | CONCAT13((undefined1)local_80,local_84._1_3_)) -
              ((local_1fc ^ CONCAT13((undefined1)local_80,local_84._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1f0 = (local_1f0 | CONCAT13((undefined1)local_6c,local_70._1_3_)) -
              ((local_1f0 ^ CONCAT13((undefined1)local_6c,local_70._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1ec = (local_1ec | CONCAT13((undefined1)local_68,local_6c._1_3_)) -
              ((local_1ec ^ CONCAT13((undefined1)local_68,local_6c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1d0 = (local_1d0 | CONCAT13((undefined1)local_3c,local_40._1_3_)) -
              ((local_1d0 ^ CONCAT13((undefined1)local_3c,local_40._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1e0 = (local_1e0 | CONCAT13((undefined1)local_54,local_58._1_3_)) -
              ((local_1e0 ^ CONCAT13((undefined1)local_54,local_58._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1dc = (local_1dc | CONCAT13((undefined1)local_50,local_54._1_3_)) -
              ((local_1dc ^ CONCAT13((undefined1)local_50,local_54._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2b8 = (CONCAT13((undefined1)local_19c,local_1a0._1_3_) | local_2b8) -
              ((CONCAT13((undefined1)local_19c,local_1a0._1_3_) ^ local_2b8) >> 1 & 0x7f7f7f7f);
  local_1cc = (local_1cc | CONCAT13((undefined1)uStack_38,local_3c._1_3_)) -
              ((local_1cc ^ CONCAT13((undefined1)uStack_38,local_3c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2c8 = (CONCAT13((undefined1)local_1b4,local_1b8._1_3_) | local_2c8) -
              ((CONCAT13((undefined1)local_1b4,local_1b8._1_3_) ^ local_2c8) >> 1 & 0x7f7f7f7f);
  local_2c4 = (CONCAT13(local_1b0,local_1b4._1_3_) | local_2c4) -
              ((CONCAT13(local_1b0,local_1b4._1_3_) ^ local_2c4) >> 1 & 0x7f7f7f7f);
  local_2b4 = (local_2b4 | CONCAT13(local_198,local_19c._1_3_)) -
              ((local_2b4 ^ CONCAT13(local_198,local_19c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2a8 = (local_2a8 | CONCAT13((undefined1)local_184,local_188._1_3_)) -
              ((local_2a8 ^ CONCAT13((undefined1)local_184,local_188._1_3_)) >> 1 & 0x7f7f7f7f);
  local_2a4 = (local_2a4 | CONCAT13(local_180,local_184._1_3_)) -
              ((local_2a4 ^ CONCAT13(local_180,local_184._1_3_)) >> 1 & 0x7f7f7f7f);
  local_298 = (local_298 | CONCAT13((undefined1)local_16c,local_170._1_3_)) -
              ((local_298 ^ CONCAT13((undefined1)local_16c,local_170._1_3_)) >> 1 & 0x7f7f7f7f);
  local_284 = (local_284 | CONCAT13(local_150,local_154._1_3_)) -
              ((local_284 ^ CONCAT13(local_150,local_154._1_3_)) >> 1 & 0x7f7f7f7f);
  local_294 = (local_294 | CONCAT13(local_168,local_16c._1_3_)) -
              ((local_294 ^ CONCAT13(local_168,local_16c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_288 = (local_288 | CONCAT13((undefined1)local_154,local_158._1_3_)) -
              ((local_288 ^ CONCAT13((undefined1)local_154,local_158._1_3_)) >> 1 & 0x7f7f7f7f);
  local_264 = (CONCAT13(local_120,local_124._1_3_) | local_264) -
              ((local_264 ^ CONCAT13(local_120,local_124._1_3_)) >> 1 & 0x7f7f7f7f);
  local_278 = (local_278 | CONCAT13((undefined1)local_13c,uStack_140._1_3_)) -
              ((local_278 ^ CONCAT13((undefined1)local_13c,uStack_140._1_3_)) >> 1 & 0x7f7f7f7f);
  local_274 = (local_274 | CONCAT13(local_138,local_13c._1_3_)) -
              ((local_274 ^ CONCAT13(local_138,local_13c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_268 = (CONCAT13((undefined1)local_124,local_128._1_3_) | local_268) -
              ((local_268 ^ CONCAT13((undefined1)local_124,local_128._1_3_)) >> 1 & 0x7f7f7f7f);
  local_258 = (local_258 | CONCAT13((undefined1)local_10c,local_110._1_3_)) -
              ((local_258 ^ CONCAT13((undefined1)local_10c,local_110._1_3_)) >> 1 & 0x7f7f7f7f);
  local_254 = (local_254 | CONCAT13(local_108,local_10c._1_3_)) -
              ((local_254 ^ CONCAT13(local_108,local_10c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_248 = (local_248 | CONCAT13((undefined1)uStack_f4,local_f8._1_3_)) -
              ((local_248 ^ CONCAT13((undefined1)uStack_f4,local_f8._1_3_)) >> 1 & 0x7f7f7f7f);
  local_244 = (local_244 | CONCAT13(uStack_f0,uStack_f4._1_3_)) -
              ((local_244 ^ CONCAT13(uStack_f0,uStack_f4._1_3_)) >> 1 & 0x7f7f7f7f);
  local_228 = (local_228 | CONCAT13((undefined1)local_c4,local_c8._1_3_)) -
              ((local_228 ^ CONCAT13((undefined1)local_c4,local_c8._1_3_)) >> 1 & 0x7f7f7f7f);
  local_238 = (local_238 | CONCAT13((undefined1)uStack_dc,local_e0._1_3_)) -
              ((local_238 ^ CONCAT13((undefined1)uStack_dc,local_e0._1_3_)) >> 1 & 0x7f7f7f7f);
  local_234 = (local_234 | CONCAT13(uStack_d8,uStack_dc._1_3_)) -
              ((local_234 ^ CONCAT13(uStack_d8,uStack_dc._1_3_)) >> 1 & 0x7f7f7f7f);
  local_208 = (CONCAT13((undefined1)uStack_94,local_98._1_3_) | local_208) -
              ((local_208 ^ CONCAT13((undefined1)uStack_94,local_98._1_3_)) >> 1 & 0x7f7f7f7f);
  local_224 = (local_224 | CONCAT13(local_c0,local_c4._1_3_)) -
              ((local_224 ^ CONCAT13(local_c0,local_c4._1_3_)) >> 1 & 0x7f7f7f7f);
  local_218 = (local_218 | CONCAT13((undefined1)local_ac,local_b0._1_3_)) -
              ((local_218 ^ CONCAT13((undefined1)local_ac,local_b0._1_3_)) >> 1 & 0x7f7f7f7f);
  local_214 = (CONCAT13(local_a8,local_ac._1_3_) | local_214) -
              ((local_214 ^ CONCAT13(local_a8,local_ac._1_3_)) >> 1 & 0x7f7f7f7f);
  local_204 = (local_204 | CONCAT13(uStack_90,uStack_94._1_3_)) -
              ((local_204 ^ CONCAT13(uStack_90,uStack_94._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1f8 = (local_1f8 | CONCAT13((undefined1)local_7c,local_80._1_3_)) -
              ((local_1f8 ^ CONCAT13((undefined1)local_7c,local_80._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1f4 = (local_1f4 | CONCAT13(local_78,local_7c._1_3_)) -
              ((local_1f4 ^ CONCAT13(local_78,local_7c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1e8 = (local_1e8 | CONCAT13((undefined1)local_64,local_68._1_3_)) -
              ((local_1e8 ^ CONCAT13((undefined1)local_64,local_68._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1d4 = (local_1d4 | CONCAT13(uStack_48,uStack_4c._1_3_)) -
              ((local_1d4 ^ CONCAT13(uStack_48,uStack_4c._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1e4 = (local_1e4 | CONCAT13(local_60,local_64._1_3_)) -
              ((local_1e4 ^ CONCAT13(local_60,local_64._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1d8 = (local_1d8 | CONCAT13((undefined1)uStack_4c,local_50._1_3_)) -
              ((local_1d8 ^ CONCAT13((undefined1)uStack_4c,local_50._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1c8 = (local_1c8 | CONCAT13((undefined1)local_34,uStack_38._1_3_)) -
              ((local_1c8 ^ CONCAT13((undefined1)local_34,uStack_38._1_3_)) >> 1 & 0x7f7f7f7f);
  local_1c4 = (local_1c4 | CONCAT13(local_30,local_34._1_3_)) -
              ((local_1c4 ^ CONCAT13(local_30,local_34._1_3_)) >> 1 & 0x7f7f7f7f);
  FUN_002ccd2c(auStack_3d0,&local_2d0,0x10);
  FUN_002cc060(param_1,&local_2c0,auStack_3d0,param_3,0x10,0x10,0x10);
  FUN_002cc060(param_1 + 8,&local_2b8,auStack_3c8);
  return;
}
