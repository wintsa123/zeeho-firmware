// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc8d4、FUN_002ccd2c，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d3fbc
// 地址：0x2d3fbc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d3fbc(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_230 [68];
  uint local_120 [64];

  puVar3 = local_230 + 0x40;
  FUN_002cc8d4(puVar3,param_2,0x10,param_3,0x11);
  FUN_002ccd2c(local_230,puVar3,0x10);
  piVar4 = param_1;
  puVar1 = local_230;
  puVar7 = puVar3;
  do {
    puVar6 = puVar1 + 4;
    uVar2 = puVar1[1];
    uVar5 = puVar7[5];
    *piVar4 = (puVar7[4] | *puVar1) - ((puVar7[4] ^ *puVar1) >> 1 & 0x7f7f7f7f);
    piVar4[1] = (uVar5 | uVar2) - ((uVar5 ^ uVar2) >> 1 & 0x7f7f7f7f);
    piVar4 = (int *)((int)piVar4 + param_3);
    puVar1 = puVar6;
    puVar7 = puVar7 + 4;
  } while (puVar3 != puVar6);
  param_1 = param_1 + 2;
  puVar1 = local_230;
  do {
    puVar7 = puVar3 + 4;
    uVar2 = puVar3[7];
    uVar5 = puVar1[3];
    *param_1 = (puVar3[6] | puVar1[2]) - ((puVar3[6] ^ puVar1[2]) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar2 | uVar5) - ((uVar2 ^ uVar5) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_3);
    puVar1 = puVar1 + 4;
    puVar3 = puVar7;
  } while (local_120 + 0x3c != puVar7);
  return;
}
