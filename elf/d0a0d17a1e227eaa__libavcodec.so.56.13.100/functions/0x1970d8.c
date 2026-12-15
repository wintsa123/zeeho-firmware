// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b20c，读写参数对象字段。
// 名称：FUN_001970d8
// 地址：0x1970d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001970d8(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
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
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  FUN_0017b20c(&local_a8,param_2,0x10,param_3);
  puVar1 = (uint *)(param_2 + 2);
  uVar5 = *(uint *)(param_2 + 6);
  uVar3 = *puVar1 | local_a8;
  iVar8 = param_3 * 2;
  uVar4 = (local_a8 ^ *puVar1) >> 1 & 0x7fff7fff;
  *param_1 = uVar3 - uVar4;
  param_1[1] = ((uVar5 | uStack_a4) - ((uStack_a4 ^ uVar5) >> 1 & 0x7fff7fff)) -
               (uint)(uVar3 < uVar4);
  piVar6 = (int *)((int)param_1 + param_3 + 8);
  uVar5 = *(uint *)(param_2 + 0xe);
  uVar3 = local_a0 | *(uint *)(param_2 + 10);
  uVar4 = (local_a0 ^ *(uint *)(param_2 + 10)) >> 1 & 0x7fff7fff;
  param_1[2] = uVar3 - uVar4;
  param_1[3] = ((uStack_9c | uVar5) - ((uStack_9c ^ uVar5) >> 1 & 0x7fff7fff)) -
               (uint)(uVar3 < uVar4);
  uVar3 = *(uint *)((int)puVar1 + param_3 + 4);
  uVar5 = local_98 | *(uint *)((int)puVar1 + param_3);
  uVar4 = (local_98 ^ *(uint *)((int)puVar1 + param_3)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = uVar5 - uVar4;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_94 | uVar3) - ((uStack_94 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar4);
  uVar4 = *(uint *)((int)puVar1 + param_3 + 8);
  uVar3 = *(uint *)((int)puVar1 + param_3 + 0xc);
  uVar5 = local_90 | uVar4;
  uVar4 = (local_90 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar5 - uVar4;
  piVar6[1] = ((uStack_8c | uVar3) - ((uStack_8c ^ uVar3) >> 1 & 0x7fff7fff)) -
              (uint)(uVar5 < uVar4);
  iVar2 = param_3 * 3;
  uVar3 = *(uint *)((int)puVar1 + iVar8 + 4);
  uVar5 = local_88 | *(uint *)((int)puVar1 + iVar8);
  uVar4 = (local_88 ^ *(uint *)((int)puVar1 + iVar8)) >> 1 & 0x7fff7fff;
  piVar6 = (int *)((int)param_1 + iVar8 + 8);
  *(int *)((int)param_1 + iVar8) = uVar5 - uVar4;
  ((int *)((int)param_1 + iVar8))[1] =
       ((uStack_84 | uVar3) - ((uStack_84 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar4);
  uVar4 = *(uint *)((int)puVar1 + iVar8 + 8);
  uVar3 = *(uint *)((int)puVar1 + iVar8 + 0xc);
  uVar5 = local_80 | uVar4;
  uVar4 = (local_80 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar5 - uVar4;
  piVar6[1] = ((uStack_7c | uVar3) - ((uStack_7c ^ uVar3) >> 1 & 0x7fff7fff)) -
              (uint)(uVar5 < uVar4);
  uVar3 = *(uint *)((int)puVar1 + iVar2 + 4);
  uVar5 = local_78 | *(uint *)((int)puVar1 + iVar2);
  uVar4 = (local_78 ^ *(uint *)((int)puVar1 + iVar2)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar2) = uVar5 - uVar4;
  ((int *)((int)param_1 + iVar2))[1] =
       ((uStack_74 | uVar3) - ((uStack_74 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar4);
  piVar6 = (int *)((int)param_1 + iVar2 + 8);
  uVar4 = *(uint *)((int)puVar1 + iVar2 + 8);
  uVar3 = *(uint *)((int)puVar1 + iVar2 + 0xc);
  uVar5 = local_70 | uVar4;
  uVar4 = (local_70 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar5 - uVar4;
  piVar6[1] = ((uStack_6c | uVar3) - ((uStack_6c ^ uVar3) >> 1 & 0x7fff7fff)) -
              (uint)(uVar5 < uVar4);
  uVar5 = puVar1[param_3 + 1];
  iVar2 = param_3 * 5;
  uVar3 = local_68 | puVar1[param_3];
  uVar4 = (local_68 ^ puVar1[param_3]) >> 1 & 0x7fff7fff;
  param_1[param_3] = uVar3 - uVar4;
  (param_1 + param_3)[1] =
       ((uStack_64 | uVar5) - ((uStack_64 ^ uVar5) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar4);
  uVar3 = puVar1[param_3 + 3];
  uVar5 = local_60 | puVar1[param_3 + 2];
  uVar4 = (local_60 ^ puVar1[param_3 + 2]) >> 1 & 0x7fff7fff;
  param_1[param_3 + 2] = uVar5 - uVar4;
  (param_1 + param_3 + 2)[1] =
       ((uStack_5c | uVar3) - ((uStack_5c ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar4);
  iVar8 = param_3 * 6;
  uVar3 = *(uint *)((int)puVar1 + iVar2 + 4);
  piVar6 = (int *)((int)param_1 + iVar2 + 8);
  param_3 = param_3 * 7;
  uVar5 = local_58 | *(uint *)((int)puVar1 + iVar2);
  uVar4 = (local_58 ^ *(uint *)((int)puVar1 + iVar2)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar2) = uVar5 - uVar4;
  ((int *)((int)param_1 + iVar2))[1] =
       ((uStack_54 | uVar3) - ((uStack_54 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar4);
  uVar4 = *(uint *)((int)puVar1 + iVar2 + 8);
  uVar3 = *(uint *)((int)puVar1 + iVar2 + 0xc);
  uVar5 = local_50 | uVar4;
  uVar4 = (local_50 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar5 - uVar4;
  piVar6[1] = ((uStack_4c | uVar3) - ((uStack_4c ^ uVar3) >> 1 & 0x7fff7fff)) -
              (uint)(uVar5 < uVar4);
  uVar3 = *(uint *)((int)puVar1 + iVar8 + 4);
  piVar7 = (int *)((int)param_1 + iVar8 + 8);
  uVar5 = local_48 | *(uint *)((int)puVar1 + iVar8);
  uVar4 = (local_48 ^ *(uint *)((int)puVar1 + iVar8)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar8) = uVar5 - uVar4;
  ((int *)((int)param_1 + iVar8))[1] =
       ((uStack_44 | uVar3) - ((uStack_44 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar4);
  uVar4 = *(uint *)((int)puVar1 + iVar8 + 8);
  piVar6 = (int *)((int)param_1 + param_3 + 8);
  uVar3 = *(uint *)((int)puVar1 + iVar8 + 0xc);
  uVar5 = local_40 | uVar4;
  uVar4 = (local_40 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar7 = uVar5 - uVar4;
  piVar7[1] = ((uStack_3c | uVar3) - ((uStack_3c ^ uVar3) >> 1 & 0x7fff7fff)) -
              (uint)(uVar5 < uVar4);
  uVar3 = *(uint *)((int)puVar1 + param_3 + 4);
  uVar5 = local_38 | *(uint *)((int)puVar1 + param_3);
  uVar4 = (local_38 ^ *(uint *)((int)puVar1 + param_3)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = uVar5 - uVar4;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_34 | uVar3) - ((uStack_34 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar4);
  uVar4 = *(uint *)((int)puVar1 + param_3 + 8);
  uVar5 = *(uint *)((int)puVar1 + param_3 + 0xc);
  uVar3 = uVar4 | local_30;
  uVar4 = (uVar4 ^ local_30) >> 1 & 0x7fff7fff;
  *piVar6 = uVar3 - uVar4;
  piVar6[1] = ((uVar5 | uStack_2c) - ((uVar5 ^ uStack_2c) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  return;
}
