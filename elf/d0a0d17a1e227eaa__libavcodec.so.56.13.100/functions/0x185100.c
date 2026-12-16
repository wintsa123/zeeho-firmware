// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00184fd0、FUN_00184b30，读写参数对象字段。
// 名称：FUN_00185100
// 地址：0x185100
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00185100(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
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
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [292];

  iVar4 = param_3 * -2 + 2;
  iVar5 = param_2 + iVar4;
  iVar7 = iVar5 + param_3;
  local_188 = *(undefined4 *)(iVar5 + param_3);
  local_18c = *(undefined4 *)(iVar5 + 4);
  iVar5 = iVar7 + param_3;
  iVar9 = iVar5 + param_3;
  local_190 = *(undefined4 *)(param_2 + iVar4);
  iVar6 = iVar9 + param_3;
  local_184 = *(undefined4 *)(iVar7 + 4);
  uStack_180 = *(undefined4 *)(iVar7 + param_3);
  uStack_178 = *(undefined4 *)(iVar5 + param_3);
  local_17c = *(undefined4 *)(iVar5 + 4);
  uStack_170 = *(undefined4 *)(iVar9 + param_3);
  iVar4 = iVar6 + param_3;
  iVar5 = iVar4 + param_3;
  local_168 = *(undefined4 *)(iVar6 + param_3);
  iVar7 = iVar5 + param_3;
  local_174 = *(undefined4 *)(iVar9 + 4);
  local_16c = *(undefined4 *)(iVar6 + 4);
  local_160 = *(undefined4 *)(iVar4 + param_3);
  uStack_15c = *(undefined4 *)(iVar5 + 4);
  local_158 = *(undefined4 *)(iVar5 + param_3);
  local_164 = *(undefined4 *)(iVar4 + 4);
  local_154 = *(undefined4 *)(iVar7 + 4);
  local_150 = *(undefined4 *)(iVar7 + param_3);
  uStack_14c = *(undefined4 *)(iVar7 + param_3 + 4);
  FUN_00184fd0(&local_1d0,&uStack_180,8);
  FUN_00184b30(&local_1b0,auStack_148,param_2,8,param_3);
  piVar8 = (int *)((int)param_1 + param_3 * 2);
  uVar1 = (local_1b0 ^ local_1d0) >> 1 & 0x7fff7fff;
  uVar2 = (local_1a8 ^ local_1c8) >> 1 & 0x7fff7fff;
  *param_1 = (local_1d0 | local_1b0) - uVar1;
  param_1[1] = ((uStack_1cc | uStack_1ac) - ((uStack_1ac ^ uStack_1cc) >> 1 & 0x7fff7fff)) -
               (uint)((local_1d0 | local_1b0) < uVar1);
  uVar1 = (local_1c0 ^ local_1a0) >> 1 & 0x7fff7fff;
  uVar3 = (local_198 ^ local_1b8) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = (local_1a8 | local_1c8) - uVar2;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_1a4 | uStack_1c4) - ((uStack_1a4 ^ uStack_1c4) >> 1 & 0x7fff7fff)) -
       (uint)((local_1a8 | local_1c8) < uVar2);
  *piVar8 = (local_1c0 | local_1a0) - uVar1;
  piVar8[1] = ((uStack_1bc | uStack_19c) - ((uStack_1bc ^ uStack_19c) >> 1 & 0x7fff7fff)) -
              (uint)((local_1c0 | local_1a0) < uVar1);
  *(int *)(param_3 + (int)piVar8) = (local_198 | local_1b8) - uVar3;
  ((int *)(param_3 + (int)piVar8))[1] =
       ((uStack_194 | uStack_1b4) - ((uStack_194 ^ uStack_1b4) >> 1 & 0x7fff7fff)) -
       (uint)((local_198 | local_1b8) < uVar3);
  return;
}
