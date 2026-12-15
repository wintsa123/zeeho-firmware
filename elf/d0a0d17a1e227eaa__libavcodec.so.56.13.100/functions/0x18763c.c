// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018750c、FUN_00187084，读写参数对象字段。
// 名称：FUN_0018763c
// 地址：0x18763c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018763c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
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
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [148];

  iVar5 = param_3 * -2 + 2;
  iVar4 = param_2 + iVar5;
  iVar10 = iVar4 + param_3;
  local_100 = *(undefined4 *)(param_2 + iVar5);
  iVar3 = iVar10 + param_3;
  iVar5 = iVar3 + param_3;
  iVar7 = iVar5 + param_3;
  iVar9 = iVar7 + param_3;
  iVar8 = iVar9 + param_3;
  iVar6 = iVar8 + param_3;
  uStack_d0 = *(undefined4 *)(iVar9 + param_3);
  local_d4 = *(undefined4 *)(iVar9 + 4);
  local_c4 = *(undefined4 *)(iVar6 + 4);
  local_c8 = *(undefined4 *)(iVar8 + param_3);
  local_cc = *(undefined4 *)(iVar8 + 4);
  local_dc = *(undefined4 *)(iVar7 + 4);
  local_d8 = *(undefined4 *)(iVar7 + param_3);
  local_e4 = *(undefined4 *)(iVar5 + 4);
  local_ec = *(undefined4 *)(iVar3 + 4);
  uStack_e0 = *(undefined4 *)(iVar5 + param_3);
  local_e8 = *(undefined4 *)(iVar3 + param_3);
  local_f4 = *(undefined4 *)(iVar10 + 4);
  uStack_f0 = *(undefined4 *)(iVar10 + param_3);
  uStack_f8 = *(undefined4 *)(iVar4 + param_3);
  local_fc = *(undefined4 *)(iVar4 + 4);
  local_c0 = *(undefined4 *)(iVar6 + param_3);
  uStack_bc = *(undefined4 *)(iVar6 + param_3 + 4);
  FUN_0018750c(&local_140,&uStack_f0,8);
  FUN_00187084(&local_120,auStack_b8,param_2,8,param_3);
  piVar11 = (int *)(param_3 * 2 + (int)param_1);
  uVar1 = (local_120 ^ local_140) >> 1 & 0x7fff7fff;
  *param_1 = (local_120 | local_140) - uVar1;
  param_1[1] = ((uStack_11c | uStack_13c) - ((uStack_11c ^ uStack_13c) >> 1 & 0x7fff7fff)) -
               (uint)((local_120 | local_140) < uVar1);
  uVar1 = (local_118 ^ local_138) >> 1 & 0x7fff7fff;
  uVar2 = (local_110 ^ local_130) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = (local_118 | local_138) - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_114 | uStack_134) - ((uStack_114 ^ uStack_134) >> 1 & 0x7fff7fff)) -
       (uint)((local_118 | local_138) < uVar1);
  *piVar11 = (local_110 | local_130) - uVar2;
  piVar11[1] = ((uStack_10c | uStack_12c) - ((uStack_10c ^ uStack_12c) >> 1 & 0x7fff7fff)) -
               (uint)((local_110 | local_130) < uVar2);
  uVar1 = (local_108 ^ local_128) >> 1 & 0x7fff7fff;
  *(int *)(param_3 + (int)piVar11) = (local_108 | local_128) - uVar1;
  ((int *)(param_3 + (int)piVar11))[1] =
       ((uStack_104 | uStack_124) - ((uStack_104 ^ uStack_124) >> 1 & 0x7fff7fff)) -
       (uint)((local_108 | local_128) < uVar1);
  return;
}
