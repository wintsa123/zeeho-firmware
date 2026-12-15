// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173774、FUN_001739f0，读写参数对象字段。
// 名称：FUN_001a95d4
// 地址：0x1a95d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a95d4(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [212];

  puVar7 = (undefined4 *)(param_2 + param_3 * -2);
  local_160 = *puVar7;
  local_15c = puVar7[1];
  local_158 = *(undefined4 *)((int)puVar7 + param_3);
  local_124 = *(undefined4 *)((int)puVar7 + param_3 * 7 + 4);
  local_14c = *(undefined4 *)((int)puVar7 + param_3 * 2 + 4);
  local_154 = *(undefined4 *)((int)puVar7 + param_3 + 4);
  local_144 = *(undefined4 *)((int)puVar7 + param_3 * 3 + 4);
  local_150 = *(undefined4 *)((int)puVar7 + param_3 * 2);
  local_140 = puVar7[param_3];
  local_148 = *(undefined4 *)((int)puVar7 + param_3 * 3);
  local_13c = puVar7[param_3 + 1];
  local_134 = *(undefined4 *)((int)puVar7 + param_3 * 5 + 4);
  local_138 = *(undefined4 *)((int)puVar7 + param_3 * 5);
  local_130 = *(undefined4 *)((int)puVar7 + param_3 * 6);
  uStack_12c = *(undefined4 *)((int)puVar7 + param_3 * 6 + 4);
  local_128 = *(undefined4 *)((int)puVar7 + param_3 * 7);
  local_fc = puVar7[param_3 * 3 + 1];
  local_120 = puVar7[param_3 * 2];
  local_118 = *(undefined4 *)((int)puVar7 + param_3 * 9);
  uStack_11c = puVar7[param_3 * 2 + 1];
  local_114 = *(undefined4 *)((int)puVar7 + param_3 * 9 + 4);
  local_110 = *(undefined4 *)((int)puVar7 + param_3 * 10);
  local_10c = *(undefined4 *)((int)puVar7 + param_3 * 10 + 4);
  local_108 = *(undefined4 *)((int)puVar7 + param_3 * 0xb);
  uStack_104 = *(undefined4 *)((int)puVar7 + param_3 * 0xb + 4);
  local_100 = puVar7[param_3 * 3];
  FUN_00173774(&local_1e0,&local_150,8);
  FUN_001739f0(&local_1a0,auStack_f8,param_2,8,8,param_3);
  iVar8 = param_3 * 2 + 4;
  uVar4 = (local_1a0 | local_1e0) - ((local_1a0 ^ local_1e0) >> 1 & 0x7f7f7f7f);
  uVar5 = (local_19c | local_1dc) - ((local_19c ^ local_1dc) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar4 | *param_1) - ((uVar4 ^ *param_1) >> 1 & 0x7f7f7f7f);
  param_1[1] = (uVar5 | param_1[1]) - ((uVar5 ^ param_1[1]) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_198 | local_1d8) - ((local_198 ^ local_1d8) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (uVar4 | *(uint *)((int)param_1 + param_3)) -
       ((uVar4 ^ *(uint *)((int)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_194 | local_1d4) - ((local_1d4 ^ local_194) >> 1 & 0x7f7f7f7f);
  uVar6 = *(uint *)((int)param_1 + param_3 + 4);
  iVar1 = param_3 * 3;
  uVar5 = (local_1d0 | local_190) - ((local_1d0 ^ local_190) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 + 4) = (uVar4 | uVar6) - ((uVar6 ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((int)param_1 + param_3 * 2);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar5 | uVar4) - ((uVar4 ^ uVar5) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_1cc | local_18c) - ((local_1cc ^ local_18c) >> 1 & 0x7f7f7f7f);
  iVar2 = param_3 * 5;
  uVar5 = *(uint *)((int)param_1 + iVar8);
  *(uint *)((int)param_1 + iVar8) = (uVar5 | uVar4) - ((uVar5 ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_1c8 | local_188) - ((local_1c8 ^ local_188) >> 1 & 0x7f7f7f7f);
  iVar8 = param_3 * 6;
  iVar3 = param_3 * 7;
  uVar5 = (local_1c4 | local_184) - ((local_1c4 ^ local_184) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1) =
       (*(uint *)((int)param_1 + iVar1) | uVar4) -
       ((*(uint *)((int)param_1 + iVar1) ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((int)param_1 + iVar1 + 4);
  *(uint *)((int)param_1 + iVar1 + 4) = (uVar4 | uVar5) - ((uVar4 ^ uVar5) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_1c0 | local_180) - ((local_1c0 ^ local_180) >> 1 & 0x7f7f7f7f);
  param_1[param_3] = (param_1[param_3] | uVar4) - ((param_1[param_3] ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_1bc | local_17c) - ((local_1bc ^ local_17c) >> 1 & 0x7f7f7f7f);
  param_1[param_3 + 1] =
       (param_1[param_3 + 1] | uVar4) - ((param_1[param_3 + 1] ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_178 | local_1b8) - ((local_1b8 ^ local_178) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2) =
       (uVar4 | *(uint *)((int)param_1 + iVar2)) -
       ((*(uint *)((int)param_1 + iVar2) ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((int)param_1 + iVar2 + 4);
  uVar5 = (local_1b4 | local_174) - ((local_1b4 ^ local_174) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar4 | uVar5) - ((uVar4 ^ uVar5) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_1b0 | local_170) - ((local_1b0 ^ local_170) >> 1 & 0x7f7f7f7f);
  uVar5 = (local_1ac | local_16c) - ((local_1ac ^ local_16c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar8) =
       (uVar4 | *(uint *)((int)param_1 + iVar8)) -
       ((*(uint *)((int)param_1 + iVar8) ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((int)param_1 + iVar8 + 4);
  *(uint *)((int)param_1 + iVar8 + 4) = (uVar5 | uVar4) - ((uVar4 ^ uVar5) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_1a8 | local_168) - ((local_1a8 ^ local_168) >> 1 & 0x7f7f7f7f);
  uVar5 = (local_1a4 | local_164) - ((local_1a4 ^ local_164) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar3) =
       (*(uint *)((int)param_1 + iVar3) | uVar4) -
       ((*(uint *)((int)param_1 + iVar3) ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((int)param_1 + iVar3 + 4);
  *(uint *)((int)param_1 + iVar3 + 4) = (uVar5 | uVar4) - ((uVar4 ^ uVar5) >> 1 & 0x7f7f7f7f);
  return;
}
