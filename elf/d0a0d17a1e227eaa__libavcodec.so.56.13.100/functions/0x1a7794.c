// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e28、FUN_0018d9c0，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a7794
// 地址：0x1a7794
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a7794(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint auStack_4c8 [128];
  undefined1 auStack_2c8 [676];

  FUN_00173e28(auStack_4c8,param_2 + param_3,0x10,param_3);
  puVar1 = auStack_4c8 + 0x40;
  FUN_0018d9c0(puVar1,auStack_2c8,param_2,0x10,param_3);
  puVar2 = param_1;
  puVar4 = auStack_4c8;
  puVar7 = puVar1;
  do {
    puVar6 = puVar4 + 4;
    uVar5 = (*puVar4 | *puVar7) - ((*puVar4 ^ *puVar7) >> 1 & 0x7f7f7f7f);
    uVar3 = (puVar4[1] | puVar7[1]) - ((puVar4[1] ^ puVar7[1]) >> 1 & 0x7f7f7f7f);
    *puVar2 = (*puVar2 | uVar5) - ((*puVar2 ^ uVar5) >> 1 & 0x7f7f7f7f);
    puVar2[1] = (puVar2[1] | uVar3) - ((puVar2[1] ^ uVar3) >> 1 & 0x7f7f7f7f);
    puVar2 = (uint *)((int)puVar2 + param_3);
    puVar4 = puVar6;
    puVar7 = puVar7 + 4;
  } while (puVar1 != puVar6);
  param_1 = param_1 + 2;
  puVar2 = puVar1;
  puVar4 = auStack_4c8;
  do {
    puVar7 = puVar4 + 4;
    uVar5 = (puVar4[2] | puVar2[2]) - ((puVar4[2] ^ puVar2[2]) >> 1 & 0x7f7f7f7f);
    uVar3 = (puVar4[3] | puVar2[3]) - ((puVar4[3] ^ puVar2[3]) >> 1 & 0x7f7f7f7f);
    *param_1 = (*param_1 | uVar5) - ((*param_1 ^ uVar5) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar3 | param_1[1]) - ((param_1[1] ^ uVar3) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar2 = puVar2 + 4;
    puVar4 = puVar7;
  } while (puVar1 != puVar7);
  return;
}
