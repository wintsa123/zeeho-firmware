// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc8d4、FUN_002ccd2c，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d3ee8
// 地址：0x2d3ee8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d3ee8(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint local_230 [64];
  uint local_130 [68];

  FUN_002cc8d4(local_130,param_2,0x10,param_3,0x11);
  FUN_002ccd2c(local_230,local_130,0x10);
  piVar4 = param_1;
  puVar1 = local_130;
  puVar2 = local_230;
  do {
    puVar6 = puVar1 + 4;
    uVar5 = puVar1[1];
    uVar3 = puVar2[1];
    *piVar4 = (*puVar1 | *puVar2) - ((*puVar1 ^ *puVar2) >> 1 & 0x7f7f7f7f);
    piVar4[1] = (uVar5 | uVar3) - ((uVar5 ^ uVar3) >> 1 & 0x7f7f7f7f);
    piVar4 = (int *)((int)piVar4 + param_3);
    puVar1 = puVar6;
    puVar2 = puVar2 + 4;
  } while (local_130 + 0x40 != puVar6);
  param_1 = param_1 + 2;
  puVar1 = local_230;
  puVar2 = local_130;
  do {
    puVar6 = puVar2 + 4;
    uVar3 = puVar2[3];
    uVar5 = puVar1[3];
    *param_1 = (puVar2[2] | puVar1[2]) - ((puVar2[2] ^ puVar1[2]) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar3 | uVar5) - ((uVar3 ^ uVar5) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_3);
    puVar1 = puVar1 + 4;
    puVar2 = puVar6;
  } while (local_130 + 0x40 != puVar6);
  return;
}
