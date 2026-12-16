// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017de18、FUN_00180840，读写参数对象字段。
// 名称：FUN_0019f378
// 地址：0x19f378
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019f378(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  uint local_1f8;
  uint uStack_1f4;
  uint local_1f0;
  uint uStack_1ec;
  uint local_1e8;
  uint uStack_1e4;
  uint local_1e0;
  uint uStack_1dc;
  uint local_1d8;
  uint uStack_1d4;
  uint local_1d0;
  uint uStack_1cc;
  uint local_1c8;
  uint uStack_1c4;
  uint local_1c0;
  uint uStack_1bc;
  uint local_1b8;
  uint uStack_1b4;
  uint local_1b0;
  uint uStack_1ac;
  uint local_1a8;
  uint uStack_1a4;
  uint local_1a0;
  uint uStack_19c;
  uint local_198;
  uint uStack_194;
  uint local_190;
  uint uStack_18c;
  uint local_188;
  uint uStack_184;
  uint local_180;
  uint uStack_17c;
  uint local_178;
  uint uStack_174;
  uint local_170;
  uint uStack_16c;
  uint local_168;
  uint uStack_164;
  uint local_160;
  uint uStack_15c;
  uint local_158;
  uint uStack_154;
  uint local_150;
  uint uStack_14c;
  uint local_148;
  uint uStack_144;
  uint local_140;
  uint uStack_13c;
  uint local_138;
  uint uStack_134;
  uint local_130;
  uint uStack_12c;
  uint local_128;
  uint uStack_124;
  uint local_120;
  uint uStack_11c;
  uint local_118;
  uint uStack_114;
  uint local_110;
  uint uStack_10c;
  uint local_108;
  uint uStack_104;
  uint local_100;
  uint uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_0017de18(&local_1f8,param_2,0x10,param_3);
  puVar11 = (undefined4 *)(param_2 + param_3 * -2);
  iVar5 = param_3 * 2;
  iVar6 = param_3 * 3;
  local_e4 = *(undefined4 *)((int)puVar11 + param_3 + 4);
  local_c4 = *(undefined4 *)((int)puVar11 + iVar6 + 4);
  iVar7 = param_3 * 5;
  local_c0 = *(undefined4 *)((int)puVar11 + iVar6 + 8);
  iVar8 = param_3 * 6;
  uStack_bc = *(undefined4 *)((int)puVar11 + iVar6 + 0xc);
  iVar6 = param_3 * 7;
  local_d4 = *(undefined4 *)((int)puVar11 + iVar5 + 4);
  local_d0 = *(undefined4 *)((int)puVar11 + iVar5 + 8);
  local_cc = *(undefined4 *)((int)puVar11 + iVar5 + 0xc);
  local_c8 = *(undefined4 *)((int)puVar11 + param_3 * 3);
  local_e0 = *(undefined4 *)((int)puVar11 + param_3 + 8);
  local_dc = *(undefined4 *)((int)puVar11 + param_3 + 0xc);
  local_d8 = *(undefined4 *)((int)puVar11 + param_3 * 2);
  uStack_f4 = puVar11[1];
  local_f8 = *puVar11;
  local_ec = puVar11[3];
  iVar5 = param_3 * 9;
  iVar9 = param_3 * 10;
  local_f0 = puVar11[2];
  iVar10 = param_3 * 0xb;
  local_e8 = *(undefined4 *)((int)puVar11 + param_3);
  local_b8 = puVar11[param_3];
  local_84 = *(undefined4 *)((int)puVar11 + iVar6 + 4);
  local_80 = *(undefined4 *)((int)puVar11 + iVar6 + 8);
  local_7c = *(undefined4 *)((int)puVar11 + iVar6 + 0xc);
  local_94 = *(undefined4 *)((int)puVar11 + iVar8 + 4);
  local_90 = *(undefined4 *)((int)puVar11 + iVar8 + 8);
  local_8c = *(undefined4 *)((int)puVar11 + iVar8 + 0xc);
  local_88 = *(undefined4 *)((int)puVar11 + param_3 * 7);
  local_a4 = *(undefined4 *)((int)puVar11 + iVar7 + 4);
  local_a0 = *(undefined4 *)((int)puVar11 + iVar7 + 8);
  local_9c = *(undefined4 *)((int)puVar11 + iVar7 + 0xc);
  uStack_98 = *(undefined4 *)((int)puVar11 + param_3 * 6);
  local_b4 = puVar11[param_3 + 1];
  uStack_b0 = puVar11[param_3 + 2];
  local_ac = puVar11[param_3 + 3];
  uStack_a8 = *(undefined4 *)((int)puVar11 + param_3 * 5);
  local_50 = *(undefined4 *)((int)puVar11 + iVar9 + 8);
  local_78 = puVar11[param_3 * 2];
  local_4c = *(undefined4 *)((int)puVar11 + iVar9 + 0xc);
  local_44 = *(undefined4 *)((int)puVar11 + iVar10 + 4);
  local_48 = *(undefined4 *)((int)puVar11 + param_3 * 0xb);
  local_40 = *(undefined4 *)((int)puVar11 + iVar10 + 8);
  local_3c = *(undefined4 *)((int)puVar11 + iVar10 + 0xc);
  local_64 = *(undefined4 *)((int)puVar11 + iVar5 + 4);
  local_54 = *(undefined4 *)((int)puVar11 + iVar9 + 4);
  uStack_60 = *(undefined4 *)((int)puVar11 + iVar5 + 8);
  local_5c = *(undefined4 *)((int)puVar11 + iVar5 + 0xc);
  uStack_58 = *(undefined4 *)((int)puVar11 + param_3 * 10);
  local_74 = puVar11[param_3 * 2 + 1];
  uStack_70 = puVar11[param_3 * 2 + 2];
  local_6c = puVar11[param_3 * 2 + 3];
  uStack_68 = *(undefined4 *)((int)puVar11 + param_3 * 9);
  local_38 = puVar11[param_3 * 3];
  uStack_34 = puVar11[param_3 * 3 + 1];
  local_30 = puVar11[param_3 * 3 + 2];
  uStack_2c = puVar11[param_3 * 3 + 3];
  FUN_00180840(&local_178,&local_d8);
  uVar1 = (local_178 ^ local_1f8) >> 1 & 0x7fff7fff;
  *param_1 = (local_178 | local_1f8) - uVar1;
  param_1[1] = ((uStack_174 | uStack_1f4) - ((uStack_174 ^ uStack_1f4) >> 1 & 0x7fff7fff)) -
               (uint)((local_178 | local_1f8) < uVar1);
  piVar15 = (int *)((int)param_1 + param_3 * 2);
  piVar13 = param_1 + param_3;
  piVar12 = (int *)((int)param_1 + param_3 * 3);
  uVar1 = (local_170 ^ local_1f0) >> 1 & 0x7fff7fff;
  param_1[2] = (local_170 | local_1f0) - uVar1;
  param_1[3] = ((uStack_16c | uStack_1ec) - ((uStack_16c ^ uStack_1ec) >> 1 & 0x7fff7fff)) -
               (uint)((local_170 | local_1f0) < uVar1);
  piVar14 = (int *)((int)param_1 + param_3);
  uVar1 = (local_1e8 ^ local_168) >> 1 & 0x7fff7fff;
  *piVar14 = (local_1e8 | local_168) - uVar1;
  piVar14[1] = ((uStack_1e4 | uStack_164) - ((uStack_1e4 ^ uStack_164) >> 1 & 0x7fff7fff)) -
               (uint)((local_1e8 | local_168) < uVar1);
  uVar1 = (local_1e0 ^ local_160) >> 1 & 0x7fff7fff;
  piVar14[2] = (local_1e0 | local_160) - uVar1;
  piVar14[3] = ((uStack_1dc | uStack_15c) - ((uStack_1dc ^ uStack_15c) >> 1 & 0x7fff7fff)) -
               (uint)((local_1e0 | local_160) < uVar1);
  uVar1 = (local_1d8 ^ local_158) >> 1 & 0x7fff7fff;
  *piVar15 = (local_1d8 | local_158) - uVar1;
  piVar15[1] = ((uStack_1d4 | uStack_154) - ((uStack_1d4 ^ uStack_154) >> 1 & 0x7fff7fff)) -
               (uint)((local_1d8 | local_158) < uVar1);
  uVar1 = (local_1d0 ^ local_150) >> 1 & 0x7fff7fff;
  piVar15[2] = (local_1d0 | local_150) - uVar1;
  piVar15[3] = ((uStack_1cc | uStack_14c) - ((uStack_1cc ^ uStack_14c) >> 1 & 0x7fff7fff)) -
               (uint)((local_1d0 | local_150) < uVar1);
  uVar1 = (local_148 ^ local_1c8) >> 1 & 0x7fff7fff;
  *piVar12 = (local_148 | local_1c8) - uVar1;
  piVar12[1] = ((uStack_144 | uStack_1c4) - ((uStack_144 ^ uStack_1c4) >> 1 & 0x7fff7fff)) -
               (uint)((local_148 | local_1c8) < uVar1);
  uVar1 = (local_1c0 ^ local_140) >> 1 & 0x7fff7fff;
  uVar2 = (local_1b8 ^ local_138) >> 1 & 0x7fff7fff;
  piVar12[2] = (local_1c0 | local_140) - uVar1;
  piVar12[3] = ((uStack_1bc | uStack_13c) - ((uStack_1bc ^ uStack_13c) >> 1 & 0x7fff7fff)) -
               (uint)((local_1c0 | local_140) < uVar1);
  uVar1 = (local_1b0 ^ local_130) >> 1 & 0x7fff7fff;
  uVar3 = (local_128 ^ local_1a8) >> 1 & 0x7fff7fff;
  piVar12 = (int *)((int)param_1 + param_3 * 5);
  piVar14 = (int *)(param_3 * 6 + (int)param_1);
  *piVar13 = (local_1b8 | local_138) - uVar2;
  piVar13[1] = ((uStack_1b4 | uStack_134) - ((uStack_1b4 ^ uStack_134) >> 1 & 0x7fff7fff)) -
               (uint)((local_1b8 | local_138) < uVar2);
  param_1 = (int *)((int)param_1 + param_3 * 7);
  piVar13[2] = (local_1b0 | local_130) - uVar1;
  piVar13[3] = ((uStack_1ac | uStack_12c) - ((uStack_1ac ^ uStack_12c) >> 1 & 0x7fff7fff)) -
               (uint)((local_1b0 | local_130) < uVar1);
  *piVar12 = (local_128 | local_1a8) - uVar3;
  piVar12[1] = ((uStack_124 | uStack_1a4) - ((uStack_124 ^ uStack_1a4) >> 1 & 0x7fff7fff)) -
               (uint)((local_128 | local_1a8) < uVar3);
  uVar1 = (local_1a0 ^ local_120) >> 1 & 0x7fff7fff;
  uVar2 = (local_198 ^ local_118) >> 1 & 0x7fff7fff;
  uVar3 = (local_190 ^ local_110) >> 1 & 0x7fff7fff;
  uVar4 = (local_188 ^ local_108) >> 1 & 0x7fff7fff;
  piVar12[2] = (local_1a0 | local_120) - uVar1;
  piVar12[3] = ((uStack_19c | uStack_11c) - ((uStack_19c ^ uStack_11c) >> 1 & 0x7fff7fff)) -
               (uint)((local_1a0 | local_120) < uVar1);
  uVar1 = (local_180 ^ local_100) >> 1 & 0x7fff7fff;
  *piVar14 = (local_198 | local_118) - uVar2;
  piVar14[1] = ((uStack_194 | uStack_114) - ((uStack_194 ^ uStack_114) >> 1 & 0x7fff7fff)) -
               (uint)((local_198 | local_118) < uVar2);
  piVar14[2] = (local_190 | local_110) - uVar3;
  piVar14[3] = ((uStack_18c | uStack_10c) - ((uStack_18c ^ uStack_10c) >> 1 & 0x7fff7fff)) -
               (uint)((local_190 | local_110) < uVar3);
  *param_1 = (local_188 | local_108) - uVar4;
  param_1[1] = ((uStack_184 | uStack_104) - ((uStack_184 ^ uStack_104) >> 1 & 0x7fff7fff)) -
               (uint)((local_188 | local_108) < uVar4);
  param_1[2] = (local_100 | local_180) - uVar1;
  param_1[3] = ((uStack_fc | uStack_17c) - ((uStack_17c ^ uStack_fc) >> 1 & 0x7fff7fff)) -
               (uint)((local_100 | local_180) < uVar1);
  return;
}
