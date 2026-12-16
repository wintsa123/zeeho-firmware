// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017dcf8、FUN_00182a80，读写参数对象字段。
// 名称：FUN_00183458
// 地址：0x183458
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00183458(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint local_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  FUN_0017dcf8(&local_b0,param_2,8,param_3);
  puVar2 = (undefined4 *)(param_2 + param_3 * -2);
  uStack_40 = *(undefined4 *)((int)puVar2 + param_3 * 6);
  local_44 = *(undefined4 *)((int)puVar2 + param_3 * 5 + 4);
  local_34 = *(undefined4 *)((int)puVar2 + param_3 * 7 + 4);
  local_38 = *(undefined4 *)((int)puVar2 + param_3 * 7);
  local_3c = *(undefined4 *)((int)puVar2 + param_3 * 6 + 4);
  local_4c = puVar2[param_3 + 1];
  local_48 = *(undefined4 *)((int)puVar2 + param_3 * 5);
  local_54 = *(undefined4 *)((int)puVar2 + param_3 * 3 + 4);
  local_50 = puVar2[param_3];
  local_5c = *(undefined4 *)((int)puVar2 + param_3 * 2 + 4);
  local_64 = *(undefined4 *)((int)puVar2 + param_3 + 4);
  local_58 = *(undefined4 *)((int)puVar2 + param_3 * 3);
  uStack_60 = *(undefined4 *)((int)puVar2 + param_3 * 2);
  local_70 = *puVar2;
  local_68 = *(undefined4 *)((int)puVar2 + param_3);
  uStack_6c = puVar2[1];
  local_30 = puVar2[param_3 * 2];
  uStack_2c = puVar2[param_3 * 2 + 1];
  FUN_00182a80(&local_90,&uStack_60,8);
  piVar4 = (int *)((int)param_1 + param_3 * 2);
  uVar3 = (local_90 ^ local_b0) >> 1 & 0x7fff7fff;
  uVar1 = (local_88 ^ local_a8) >> 1 & 0x7fff7fff;
  *param_1 = (local_b0 | local_90) - uVar3;
  param_1[1] = ((uStack_ac | uStack_8c) - ((uStack_8c ^ uStack_ac) >> 1 & 0x7fff7fff)) -
               (uint)((local_b0 | local_90) < uVar3);
  uVar3 = (local_a0 ^ local_80) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = (local_88 | local_a8) - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_84 | uStack_a4) - ((uStack_84 ^ uStack_a4) >> 1 & 0x7fff7fff)) -
       (uint)((local_88 | local_a8) < uVar1);
  *piVar4 = (local_a0 | local_80) - uVar3;
  piVar4[1] = ((uStack_9c | uStack_7c) - ((uStack_9c ^ uStack_7c) >> 1 & 0x7fff7fff)) -
              (uint)((local_a0 | local_80) < uVar3);
  uVar3 = (local_78 ^ local_98) >> 1 & 0x7fff7fff;
  *(int *)((int)piVar4 + param_3) = (local_78 | local_98) - uVar3;
  ((int *)((int)piVar4 + param_3))[1] =
       ((uStack_74 | uStack_94) - ((uStack_74 ^ uStack_94) >> 1 & 0x7fff7fff)) -
       (uint)((local_78 | local_98) < uVar3);
  return;
}
