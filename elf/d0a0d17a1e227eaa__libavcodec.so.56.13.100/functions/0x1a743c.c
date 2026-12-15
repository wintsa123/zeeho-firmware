// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173588、FUN_001739f0，读写参数对象字段。
// 名称：FUN_001a743c
// 地址：0x1a743c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a743c(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  undefined1 auStack_f0 [208];

  FUN_00173588(&local_170,param_2 + param_3,8,param_3);
  FUN_001739f0(&local_130,auStack_f0,param_2,8,8,param_3);
  uVar3 = (local_130 | local_170) - ((local_130 ^ local_170) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_12c | local_16c) - ((local_12c ^ local_16c) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar3 | *param_1) - ((uVar3 ^ *param_1) >> 1 & 0x7f7f7f7f);
  param_1[1] = (uVar2 | param_1[1]) - ((uVar2 ^ param_1[1]) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_128 | local_168) - ((local_128 ^ local_168) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (uVar2 | *(uint *)((int)param_1 + param_3)) -
       ((uVar2 ^ *(uint *)((int)param_1 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_1 + param_3 + 4);
  uVar2 = (local_164 | local_124) - ((local_164 ^ local_124) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 + 4) = (uVar3 | uVar2) - ((uVar3 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_160 | local_120) - ((local_160 ^ local_120) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_1 + param_3 * 2);
  iVar5 = param_3 * 2 + 4;
  iVar1 = param_3 * 3;
  *(uint *)((int)param_1 + param_3 * 2) = (uVar3 | uVar2) - ((uVar3 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar3 = (local_15c | local_11c) - ((local_15c ^ local_11c) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_1 + iVar5);
  *(uint *)((int)param_1 + iVar5) = (uVar3 | uVar2) - ((uVar2 ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_158 | local_118) - ((local_158 ^ local_118) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1) =
       (*(uint *)((int)param_1 + iVar1) | uVar2) -
       ((*(uint *)((int)param_1 + iVar1) ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_1 + iVar1 + 4);
  uVar3 = (local_154 | local_114) - ((local_154 ^ local_114) >> 1 & 0x7f7f7f7f);
  iVar5 = param_3 * 5;
  *(uint *)((int)param_1 + iVar1 + 4) = (uVar2 | uVar3) - ((uVar2 ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_150 | local_110) - ((local_150 ^ local_110) >> 1 & 0x7f7f7f7f);
  param_1[param_3] = (param_1[param_3] | uVar2) - ((param_1[param_3] ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_14c | local_10c) - ((local_14c ^ local_10c) >> 1 & 0x7f7f7f7f);
  param_1[param_3 + 1] =
       (param_1[param_3 + 1] | uVar2) - ((param_1[param_3 + 1] ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_148 | local_108) - ((local_148 ^ local_108) >> 1 & 0x7f7f7f7f);
  iVar1 = param_3 * 6;
  param_3 = param_3 * 7;
  *(uint *)((int)param_1 + iVar5) =
       (*(uint *)((int)param_1 + iVar5) | uVar2) -
       ((*(uint *)((int)param_1 + iVar5) ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_1 + iVar5 + 4);
  uVar2 = (local_144 | local_104) - ((local_144 ^ local_104) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar5 + 4) = (uVar3 | uVar2) - ((uVar3 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = (local_140 | local_100) - ((local_140 ^ local_100) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1) =
       (*(uint *)((int)param_1 + iVar1) | uVar2) -
       ((*(uint *)((int)param_1 + iVar1) ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar3 = (local_13c | local_fc) - ((local_13c ^ local_fc) >> 1 & 0x7f7f7f7f);
  uVar4 = *(uint *)((int)param_1 + iVar1 + 4);
  uVar2 = (local_138 | local_f8) - ((local_138 ^ local_f8) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1 + 4) = (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (local_134 | local_f4) - ((local_134 ^ local_f4) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (uVar2 | *(uint *)((int)param_1 + param_3)) -
       ((*(uint *)((int)param_1 + param_3) ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_1 + param_3 + 4);
  *(uint *)((int)param_1 + param_3 + 4) = (uVar3 | uVar2) - ((uVar2 ^ uVar3) >> 1 & 0x7f7f7f7f);
  return;
}
