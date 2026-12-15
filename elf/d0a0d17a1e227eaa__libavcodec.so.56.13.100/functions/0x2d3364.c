// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc418，读写参数对象字段。
// 名称：FUN_002d3364
// 地址：0x2d3364
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d3364(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r3;
  int iVar5;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  FUN_002cc418(&local_58,param_2,8,param_3,8);
  iVar4 = param_2 + 1;
  *param_1 = (local_58 | *(uint *)(param_2 + 1)) -
             ((local_58 ^ *(uint *)(param_2 + 1)) >> 1 & 0x7f7f7f7f);
  param_1[1] = (local_54 | *(uint *)(param_2 + 5)) -
               ((local_54 ^ *(uint *)(param_2 + 5)) >> 1 & 0x7f7f7f7f);
  iVar5 = extraout_r3 * 2 + 4;
  iVar1 = extraout_r3 * 3;
  *(uint *)((int)param_1 + extraout_r3) =
       (*(uint *)(iVar4 + extraout_r3) | local_50) -
       ((*(uint *)(iVar4 + extraout_r3) ^ local_50) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + extraout_r3 + 4);
  *(uint *)((int)param_1 + extraout_r3 + 4) =
       (uVar3 | local_4c) - ((uVar3 ^ local_4c) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + extraout_r3 * 2);
  *(uint *)((int)param_1 + extraout_r3 * 2) =
       (uVar3 | local_48) - ((uVar3 ^ local_48) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + iVar5);
  *(uint *)((int)param_1 + iVar5) = (uVar3 | local_44) - ((uVar3 ^ local_44) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1) =
       (*(uint *)(iVar4 + iVar1) | local_40) -
       ((*(uint *)(iVar4 + iVar1) ^ local_40) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + iVar1 + 4);
  iVar5 = extraout_r3 * 5;
  *(uint *)((int)param_1 + iVar1 + 4) = (uVar3 | local_3c) - ((uVar3 ^ local_3c) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + extraout_r3 * 4);
  param_1[extraout_r3] = (uVar3 | local_38) - ((uVar3 ^ local_38) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + extraout_r3 * 4 + 4);
  iVar1 = extraout_r3 * 6;
  iVar2 = extraout_r3 * 7;
  param_1[extraout_r3 + 1] = (uVar3 | local_34) - ((uVar3 ^ local_34) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar5) =
       (*(uint *)(iVar4 + iVar5) | local_30) -
       ((*(uint *)(iVar4 + iVar5) ^ local_30) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + iVar5 + 4);
  *(uint *)((int)param_1 + iVar5 + 4) = (uVar3 | local_2c) - ((uVar3 ^ local_2c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1) =
       (*(uint *)(iVar4 + iVar1) | local_28) -
       ((*(uint *)(iVar4 + iVar1) ^ local_28) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + iVar1 + 4);
  *(uint *)((int)param_1 + iVar1 + 4) = (uVar3 | local_24) - ((uVar3 ^ local_24) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2) =
       (*(uint *)(iVar4 + iVar2) | local_20) -
       ((*(uint *)(iVar4 + iVar2) ^ local_20) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar4 + iVar2 + 4);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar3 | local_1c) - ((uVar3 ^ local_1c) >> 1 & 0x7f7f7f7f);
  return;
}
