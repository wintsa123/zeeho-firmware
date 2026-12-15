// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002d0888、FUN_002cf5d0，包含循环遍历，读写参数对象字段。
// 名称：FUN_002d36a4
// 地址：0x2d36a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d36a4(int *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint local_230 [64];
  uint local_130 [68];

  FUN_002d0888(local_130,param_2,param_3,0x11);
  FUN_002cf5d0(local_230,local_130,0x10);
  puVar1 = local_130;
  puVar2 = local_230;
  piVar6 = param_1;
  do {
    puVar3 = puVar1 + 4;
    uVar5 = puVar1[1];
    uVar4 = puVar2[1];
    *piVar6 = ((*puVar1 ^ *puVar2) >> 1 & 0x7f7f7f7f) + (*puVar1 & *puVar2);
    piVar6[1] = ((uVar5 ^ uVar4) >> 1 & 0x7f7f7f7f) + (uVar5 & uVar4);
    piVar6 = (int *)((int)piVar6 + param_3);
    puVar1 = puVar3;
    puVar2 = puVar2 + 4;
  } while (local_130 + 0x40 != puVar3);
  param_1 = param_1 + 2;
  puVar1 = local_230;
  puVar2 = local_130;
  do {
    puVar3 = puVar2 + 4;
    uVar4 = puVar2[3];
    uVar5 = *(uint *)((int)puVar1 + 0xc);
    *param_1 = ((puVar2[2] ^ *(uint *)((int)puVar1 + 8)) >> 1 & 0x7f7f7f7f) +
               (puVar2[2] & *(uint *)((int)puVar1 + 8));
    param_1[1] = ((uVar4 ^ uVar5) >> 1 & 0x7f7f7f7f) + (uVar4 & uVar5);
    param_1 = (int *)((int)param_1 + param_3);
    puVar1 = (uint *)((int)puVar1 + 0x10);
    puVar2 = puVar3;
  } while (local_130 + 0x40 != puVar3);
  return;
}
