// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e28、FUN_0018da40，包含循环遍历，读写参数对象字段。
// 名称：FUN_001983e4
// 地址：0x1983e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001983e4(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  uint local_370 [132];
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [304];

  FUN_00173e28(local_370,param_2 + param_3,0x10,param_3);
  puVar8 = auStack_160;
  puVar4 = (undefined4 *)(param_3 * -3 + param_2 + param_3);
  do {
    uVar10 = *puVar4;
    uVar2 = puVar4[1];
    uVar5 = puVar4[2];
    uVar7 = puVar4[3];
    puVar4 = (undefined4 *)((int)puVar4 + param_3);
    *(undefined4 *)(puVar8 + -0x10) = uVar10;
    *(undefined4 *)(puVar8 + -0xc) = uVar2;
    *(undefined4 *)(puVar8 + -8) = uVar5;
    *(undefined4 *)(puVar8 + -4) = uVar7;
    puVar8 = puVar8 + 0x10;
  } while (auStack_150 + 0x140 != puVar8);
  puVar1 = local_370 + 0x40;
  FUN_0018da40(puVar1,auStack_150,0x10);
  puVar6 = local_370;
  piVar13 = param_1;
  puVar11 = puVar1;
  do {
    puVar9 = puVar6 + 4;
    uVar12 = puVar6[1];
    uVar3 = puVar11[1];
    *piVar13 = (*puVar6 | *puVar11) - ((*puVar6 ^ *puVar11) >> 1 & 0x7f7f7f7f);
    piVar13[1] = (uVar12 | uVar3) - ((uVar12 ^ uVar3) >> 1 & 0x7f7f7f7f);
    piVar13 = (int *)((int)piVar13 + param_3);
    puVar6 = puVar9;
    puVar11 = puVar11 + 4;
  } while (puVar1 != puVar9);
  param_1 = param_1 + 2;
  puVar6 = local_370;
  puVar11 = puVar1;
  do {
    puVar9 = puVar6 + 4;
    uVar3 = puVar6[3];
    uVar12 = puVar11[3];
    *param_1 = (puVar6[2] | puVar11[2]) - ((puVar6[2] ^ puVar11[2]) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar3 | uVar12) - ((uVar3 ^ uVar12) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_3);
    puVar6 = puVar9;
    puVar11 = puVar11 + 4;
  } while (puVar1 != puVar9);
  return;
}
