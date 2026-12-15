// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e28、FUN_0018da40，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a9e68
// 地址：0x1a9e68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a9e68(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint auStack_378 [128];
  undefined4 auStack_178 [4];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [308];

  FUN_00173e28(auStack_378,param_2,0x10,param_3);
  puVar7 = (undefined4 *)(param_2 + param_3 * -2);
  puVar3 = auStack_168;
  do {
    uVar11 = *puVar7;
    uVar9 = puVar7[1];
    uVar2 = puVar7[2];
    uVar5 = puVar7[3];
    puVar7 = (undefined4 *)((int)puVar7 + param_3);
    *(undefined4 *)(puVar3 + -0x10) = uVar11;
    *(undefined4 *)(puVar3 + -0xc) = uVar9;
    *(undefined4 *)(puVar3 + -8) = uVar2;
    *(undefined4 *)(puVar3 + -4) = uVar5;
    puVar3 = puVar3 + 0x10;
  } while (auStack_158 + 0x140 != puVar3);
  puVar1 = auStack_378 + 0x40;
  FUN_0018da40(puVar1,auStack_158,0x10);
  puVar8 = param_1;
  puVar6 = puVar1;
  puVar12 = auStack_378;
  do {
    puVar13 = puVar12 + 4;
    uVar10 = (*puVar12 | *puVar6) - ((*puVar12 ^ *puVar6) >> 1 & 0x7f7f7f7f);
    uVar4 = (puVar12[1] | puVar6[1]) - ((puVar12[1] ^ puVar6[1]) >> 1 & 0x7f7f7f7f);
    *puVar8 = (*puVar8 | uVar10) - ((*puVar8 ^ uVar10) >> 1 & 0x7f7f7f7f);
    puVar8[1] = (puVar8[1] | uVar4) - ((puVar8[1] ^ uVar4) >> 1 & 0x7f7f7f7f);
    puVar8 = (uint *)((int)puVar8 + param_3);
    puVar6 = puVar6 + 4;
    puVar12 = puVar13;
  } while (puVar1 != puVar13);
  param_1 = param_1 + 2;
  puVar8 = auStack_378;
  puVar6 = puVar1;
  do {
    puVar12 = puVar8 + 4;
    uVar10 = (puVar8[2] | puVar6[2]) - ((puVar8[2] ^ puVar6[2]) >> 1 & 0x7f7f7f7f);
    uVar4 = (puVar8[3] | puVar6[3]) - ((puVar8[3] ^ puVar6[3]) >> 1 & 0x7f7f7f7f);
    *param_1 = (*param_1 | uVar10) - ((*param_1 ^ uVar10) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar4 | param_1[1]) - ((param_1[1] ^ uVar4) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar8 = puVar12;
    puVar6 = puVar6 + 4;
  } while (puVar1 != puVar12);
  return;
}
