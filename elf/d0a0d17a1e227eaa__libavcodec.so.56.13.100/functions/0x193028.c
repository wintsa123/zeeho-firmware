// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e28，包含循环遍历，读写参数对象字段。
// 名称：FUN_00193028
// 地址：0x193028
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00193028(int *param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int extraout_r3;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint local_120 [65];

  puVar3 = local_120;
  puVar2 = local_120;
  FUN_00173e28(local_120,param_2,0x10,param_3);
  puVar7 = (uint *)(param_2 + 1);
  piVar6 = param_1;
  do {
    uVar5 = *puVar3;
    uVar4 = puVar3[1];
    puVar3 = puVar3 + 4;
    *piVar6 = (*puVar7 | uVar5) - ((*puVar7 ^ uVar5) >> 1 & 0x7f7f7f7f);
    puVar1 = puVar7 + 1;
    puVar7 = (uint *)((int)puVar7 + extraout_r3);
    piVar6[1] = (*puVar1 | uVar4) - ((*puVar1 ^ uVar4) >> 1 & 0x7f7f7f7f);
    piVar6 = (int *)((int)piVar6 + extraout_r3);
  } while (local_120 + 0x40 != puVar3);
  puVar3 = (uint *)(param_2 + 9);
  param_1 = param_1 + 2;
  do {
    puVar7 = puVar2 + 2;
    uVar4 = puVar2[3];
    puVar2 = puVar2 + 4;
    *param_1 = (*puVar3 | *puVar7) - ((*puVar3 ^ *puVar7) >> 1 & 0x7f7f7f7f);
    puVar7 = puVar3 + 1;
    puVar3 = (uint *)((int)puVar3 + extraout_r3);
    param_1[1] = (*puVar7 | uVar4) - ((*puVar7 ^ uVar4) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + extraout_r3);
  } while (local_120 + 0x40 != puVar2);
  return;
}
