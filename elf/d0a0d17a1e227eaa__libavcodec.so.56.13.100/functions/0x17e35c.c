// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017dcf8，读写参数对象字段。
// 名称：FUN_0017e35c
// 地址：0x17e35c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0017e35c(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;

  FUN_0017dcf8(&local_40,param_2,8,param_3);
  uVar4 = param_2[1];
  iVar5 = param_3 * 2;
  uVar3 = *param_2 | local_40;
  uVar1 = (local_40 ^ *param_2) >> 1 & 0x7fff7fff;
  *param_1 = uVar3 - uVar1;
  param_1[1] = ((uVar4 | uStack_3c) - ((uStack_3c ^ uVar4) >> 1 & 0x7fff7fff)) -
               (uint)(uVar3 < uVar1);
  uVar3 = *(uint *)((int)param_2 + param_3 + 4);
  iVar2 = param_3 * 3;
  uVar4 = local_38 | *(uint *)((int)param_2 + param_3);
  uVar1 = (local_38 ^ *(uint *)((int)param_2 + param_3)) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = uVar4 - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uStack_34 | uVar3) - ((uStack_34 ^ uVar3) >> 1 & 0x7fff7fff)) - (uint)(uVar4 < uVar1);
  uVar4 = *(uint *)((int)param_2 + iVar5 + 4);
  uVar3 = *(uint *)((int)param_2 + iVar5) | local_30;
  uVar1 = (*(uint *)((int)param_2 + iVar5) ^ local_30) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar5) = uVar3 - uVar1;
  ((int *)((int)param_1 + iVar5))[1] =
       ((uVar4 | uStack_2c) - ((uVar4 ^ uStack_2c) >> 1 & 0x7fff7fff)) - (uint)(uVar3 < uVar1);
  uVar3 = *(uint *)((int)param_2 + iVar2 + 4);
  uVar4 = local_28 | *(uint *)((int)param_2 + iVar2);
  uVar1 = (*(uint *)((int)param_2 + iVar2) ^ local_28) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + iVar2) = uVar4 - uVar1;
  ((int *)((int)param_1 + iVar2))[1] =
       ((uStack_24 | uVar3) - ((uVar3 ^ uStack_24) >> 1 & 0x7fff7fff)) - (uint)(uVar4 < uVar1);
  return;
}
