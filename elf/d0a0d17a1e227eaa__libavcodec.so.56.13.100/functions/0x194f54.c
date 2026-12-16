// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178404，读写参数对象字段。
// 名称：FUN_00194f54
// 地址：0x194f54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00194f54(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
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

  FUN_00178404(&local_a8,param_2,0x10,param_3);
  uVar3 = param_2[1];
  uVar2 = *param_2 | local_a8;
  uVar4 = (local_a8 ^ *param_2) >> 1 & 0x7fff7fff;
  *param_1 = uVar2 - uVar4;
  param_1[1] = ((uVar3 | uStack_a4) - ((uStack_a4 ^ uVar3) >> 1 & 0x7fff7fff)) -
               (uint)(uVar2 < uVar4);
  uVar2 = param_2[3];
  piVar6 = (int *)((int)param_1 + param_3 + 8);
  iVar5 = param_3 * 2;
  uVar3 = local_a0 | param_2[2];
  uVar4 = (local_a0 ^ param_2[2]) >> 1 & 0x7fff7fff;
  param_1[2] = uVar3 - uVar4;
  param_1[3] = ((uStack_9c | uVar2) - ((uStack_9c ^ uVar2) >> 1 & 0x7fff7fff)) -
               (uint)(uVar3 < uVar4);
  uVar3 = *(uint *)((int)param_2 + param_3 + 4);
  uVar2 = *(uint *)((int)param_2 + param_3) | local_98;
  uVar4 = (*(uint *)((int)param_2 + param_3) ^ local_98) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = uVar2 - uVar4;
  ((int *)((int)param_1 + param_3))[1] =
       ((uVar3 | uStack_94) - ((uVar3 ^ uStack_94) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar4);
  uVar4 = *(uint *)((int)param_2 + param_3 + 8);
  uVar2 = *(uint *)((int)param_2 + param_3 + 0xc);
  uVar3 = local_90 | uVar4;
  uVar4 = (local_90 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar3 - uVar4;
  piVar6[1] = ((uStack_8c | uVar2) - ((uStack_8c ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  uVar3 = *(uint *)((int)param_2 + iVar5 + 4);
  piVar6 = (int *)((int)param_1 + iVar5 + 8);
  iVar1 = param_3 * 3;
  uVar2 = local_88 | *(uint *)((int)param_2 + iVar5);
  uVar4 = (local_88 ^ *(uint *)((int)param_2 + iVar5)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar5) = uVar2 - uVar4;
  ((int *)((int)param_1 + iVar5))[1] =
       ((uStack_84 | uVar3) - ((uStack_84 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar5 + 8);
  uVar2 = *(uint *)((int)param_2 + iVar5 + 0xc);
  uVar3 = local_80 | uVar4;
  uVar4 = (local_80 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar3 - uVar4;
  piVar6[1] = ((uStack_7c | uVar2) - ((uStack_7c ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  uVar3 = *(uint *)((int)param_2 + iVar1 + 4);
  piVar6 = (int *)((int)param_1 + iVar1 + 8);
  uVar2 = local_78 | *(uint *)((int)param_2 + iVar1);
  uVar4 = (local_78 ^ *(uint *)((int)param_2 + iVar1)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar1) = uVar2 - uVar4;
  ((int *)((int)param_1 + iVar1))[1] =
       ((uStack_74 | uVar3) - ((uStack_74 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar1 + 8);
  uVar2 = *(uint *)((int)param_2 + iVar1 + 0xc);
  uVar3 = local_70 | uVar4;
  uVar4 = (local_70 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar3 - uVar4;
  piVar6[1] = ((uStack_6c | uVar2) - ((uStack_6c ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  uVar3 = param_2[param_3 + 1];
  iVar1 = param_3 * 5;
  uVar2 = local_68 | param_2[param_3];
  uVar4 = (local_68 ^ param_2[param_3]) >> 1 & 0x7fff7fff;
  param_1[param_3] = uVar2 - uVar4;
  (param_1 + param_3)[1] =
       ((uStack_64 | uVar3) - ((uStack_64 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar4);
  uVar2 = param_2[param_3 + 3];
  uVar3 = local_60 | param_2[param_3 + 2];
  uVar4 = (local_60 ^ param_2[param_3 + 2]) >> 1 & 0x7fff7fff;
  param_1[param_3 + 2] = uVar3 - uVar4;
  (param_1 + param_3 + 2)[1] =
       ((uStack_5c | uVar2) - ((uStack_5c ^ uVar2) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar4);
  iVar5 = param_3 * 6;
  param_3 = param_3 * 7;
  uVar2 = *(uint *)((int)param_2 + iVar1 + 4);
  piVar6 = (int *)((int)param_1 + iVar1 + 8);
  uVar3 = local_58 | *(uint *)((int)param_2 + iVar1);
  uVar4 = (local_58 ^ *(uint *)((int)param_2 + iVar1)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar1) = uVar3 - uVar4;
  ((int *)((int)param_1 + iVar1))[1] =
       ((uStack_54 | uVar2) - ((uStack_54 ^ uVar2) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar1 + 8);
  uVar2 = *(uint *)((int)param_2 + iVar1 + 0xc);
  uVar3 = local_50 | uVar4;
  uVar4 = (local_50 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar3 - uVar4;
  piVar6[1] = ((uStack_4c | uVar2) - ((uStack_4c ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  uVar2 = *(uint *)((int)param_2 + iVar5 + 4);
  piVar6 = (int *)((int)param_1 + iVar5 + 8);
  uVar3 = local_48 | *(uint *)((int)param_2 + iVar5);
  uVar4 = (local_48 ^ *(uint *)((int)param_2 + iVar5)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar5) = uVar3 - uVar4;
  ((int *)((int)param_1 + iVar5))[1] =
       ((uStack_44 | uVar2) - ((uStack_44 ^ uVar2) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar4);
  uVar4 = *(uint *)((int)param_2 + iVar5 + 8);
  piVar7 = (int *)((int)param_1 + param_3 + 8);
  uVar2 = *(uint *)((int)param_2 + iVar5 + 0xc);
  uVar3 = local_40 | uVar4;
  uVar4 = (local_40 ^ uVar4) >> 1 & 0x7fff7fff;
  *piVar6 = uVar3 - uVar4;
  piVar6[1] = ((uStack_3c | uVar2) - ((uStack_3c ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  uVar3 = *(uint *)((int)param_2 + param_3 + 4);
  uVar2 = local_38 | *(uint *)((int)param_2 + param_3);
  uVar4 = (local_38 ^ *(uint *)((int)param_2 + param_3)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = uVar2 - uVar4;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_34 | uVar3) - ((uStack_34 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar4);
  uVar4 = *(uint *)((int)param_2 + param_3 + 8);
  uVar2 = *(uint *)((int)param_2 + param_3 + 0xc);
  uVar3 = local_30 | uVar4;
  uVar4 = (uVar4 ^ local_30) >> 1 & 0x7fff7fff;
  *piVar7 = uVar3 - uVar4;
  piVar7[1] = ((uStack_2c | uVar2) - ((uVar2 ^ uStack_2c) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar4);
  return;
}
