// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00446980、DAT_004469c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00140430
// 地址：0x140430
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00140430(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;

  *(undefined4 *)(param_1 + 0x66a2c) = 0x2010400;
  *(undefined4 *)(param_1 + 0x66a30) = 0x90c0805;
  *(undefined4 *)(param_1 + 0x66a34) = 0xa070306;
  *(undefined4 *)(param_1 + 0x66a38) = 0xf0b0e0d;
  *(undefined4 *)(param_1 + 0x66abc) = 0x2040100;
  *(undefined4 *)(param_1 + 0x66ac0) = 0x7060503;
  *(undefined4 *)(param_1 + 0x66ac4) = 0xb0a0908;
  *(undefined4 *)(param_1 + 0x66ac8) = 0xf0e0d0c;
  pbVar14 = &DAT_00446980;
  uVar5 = 0;
  pbVar13 = &DAT_004469c4;
  pbVar10 = &UNK_0045d447;
  pbVar12 = &DAT_00446a08;
  uVar1 = 0;
  uVar11 = 0;
  pbVar9 = (byte *)(param_1 + 0x66a3b);
  while( true ) {
    pbVar10 = pbVar10 + 1;
    pbVar9[1] = (*pbVar10 & 7) << 3 | *pbVar10 >> 3;
    pbVar9[0x41] = (byte)((uVar1 & 7) << 3) | (byte)(uVar1 >> 3);
    pbVar9[0x91] = (byte)((uVar5 & 7) << 3) | (byte)(uVar5 >> 3);
    pbVar9[0xd1] = (byte)((uVar11 & 7) << 3) | (byte)(uVar11 >> 3);
    if (pbVar10 == &DAT_0045d487) break;
    pbVar14 = pbVar14 + 1;
    uVar1 = (uint)*pbVar14;
    pbVar13 = pbVar13 + 1;
    uVar5 = (uint)*pbVar13;
    pbVar12 = pbVar12 + 1;
    uVar11 = (uint)*pbVar12;
    pbVar9 = pbVar9 + 1;
  }
  if (*(int *)(param_1 + 0x13fc) == 0) {
    *(undefined4 *)(param_1 + 0x66b4c) = *(undefined4 *)(param_1 + 0x66a2c);
    *(undefined4 *)(param_1 + 0x66b50) = *(undefined4 *)(param_1 + 0x66a30);
    *(undefined4 *)(param_1 + 0x66b54) = *(undefined4 *)(param_1 + 0x66a34);
    *(undefined4 *)(param_1 + 0x66b58) = *(undefined4 *)(param_1 + 0x66a38);
    puVar4 = (undefined4 *)(param_1 + 0x66b5c);
    puVar7 = (undefined4 *)(param_1 + 0x66a3c);
    do {
      puVar8 = puVar7 + 4;
      uVar6 = puVar7[1];
      uVar2 = puVar7[2];
      uVar3 = puVar7[3];
      *puVar4 = *puVar7;
      puVar4[1] = uVar6;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4 = puVar4 + 4;
      puVar7 = puVar8;
    } while (puVar8 != (undefined4 *)(param_1 + 0x66a7c));
    puVar4 = (undefined4 *)(param_1 + 0x66b9c);
    puVar7 = (undefined4 *)(param_1 + 0x66a7c);
    do {
      puVar8 = puVar7 + 4;
      uVar6 = puVar7[1];
      uVar2 = puVar7[2];
      uVar3 = puVar7[3];
      *puVar4 = *puVar7;
      puVar4[1] = uVar6;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4 = puVar4 + 4;
      puVar7 = puVar8;
    } while (puVar8 != (undefined4 *)(param_1 + 0x66abc));
    *(undefined4 *)(param_1 + 0x66bdc) = *(undefined4 *)(param_1 + 0x66abc);
    *(undefined4 *)(param_1 + 0x66be0) = *(undefined4 *)(param_1 + 0x66ac0);
    *(undefined4 *)(param_1 + 0x66be4) = *(undefined4 *)(param_1 + 0x66ac4);
    *(undefined4 *)(param_1 + 0x66be8) = *(undefined4 *)(param_1 + 0x66ac8);
    puVar4 = (undefined4 *)(param_1 + 0x66bec);
    puVar7 = (undefined4 *)(param_1 + 0x66acc);
    do {
      puVar8 = puVar7 + 4;
      uVar6 = puVar7[1];
      uVar2 = puVar7[2];
      uVar3 = puVar7[3];
      *puVar4 = *puVar7;
      puVar4[1] = uVar6;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4 = puVar4 + 4;
      puVar7 = puVar8;
    } while (puVar8 != (undefined4 *)((int)&DAT_00066b0c + param_1));
    puVar4 = (undefined4 *)(param_1 + 0x66c2c);
    puVar7 = (undefined4 *)((int)&DAT_00066b0c + param_1);
    do {
      puVar8 = puVar7 + 4;
      uVar6 = puVar7[1];
      uVar2 = puVar7[2];
      uVar3 = puVar7[3];
      *puVar4 = *puVar7;
      puVar4[1] = uVar6;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4 = puVar4 + 4;
      puVar7 = puVar8;
    } while (puVar8 != (undefined4 *)(param_1 + 0x66b4c));
    return;
  }
  *(undefined4 *)(param_1 + 0x66b4c) = 0x8040100;
  *(undefined4 *)(param_1 + 0x66b50) = 0x6030205;
  *(undefined4 *)(param_1 + 0x66b54) = 0xa0d0c09;
  *(undefined4 *)(param_1 + 0x66b58) = 0xf0e0b07;
  puVar4 = (undefined4 *)&DAT_0045d448;
  puVar7 = (undefined4 *)(param_1 + 0x66b5c);
  do {
    puVar8 = puVar4 + 4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    uVar6 = puVar4[3];
    *puVar7 = *puVar4;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar6;
    puVar4 = puVar8;
    puVar7 = puVar7 + 4;
  } while (puVar8 != (undefined4 *)&DAT_0045d488);
  puVar4 = (undefined4 *)(param_1 + 0x66b9c);
  puVar7 = (undefined4 *)&DAT_00446980;
  do {
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar6 = puVar7[3];
    bVar15 = puVar7 != (undefined4 *)&UNK_004469b0;
    *puVar4 = *puVar7;
    puVar4[1] = uVar2;
    puVar4[2] = uVar3;
    puVar4[3] = uVar6;
    puVar4 = puVar4 + 4;
    puVar7 = puVar7 + 4;
  } while (bVar15);
  *(undefined4 *)(param_1 + 0x66bdc) = 0x8010400;
  *(undefined4 *)(param_1 + 0x66be0) = 0xd09050c;
  *(undefined4 *)(param_1 + 0x66be4) = 0xe0a0602;
  *(undefined4 *)(param_1 + 0x66be8) = 0xf0b0703;
  puVar4 = (undefined4 *)(param_1 + 0x66bec);
  puVar7 = (undefined4 *)&DAT_004469c4;
  do {
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar6 = puVar7[3];
    bVar15 = puVar7 != (undefined4 *)&UNK_004469f4;
    *puVar4 = *puVar7;
    puVar4[1] = uVar2;
    puVar4[2] = uVar3;
    puVar4[3] = uVar6;
    puVar4 = puVar4 + 4;
    puVar7 = puVar7 + 4;
  } while (bVar15);
  puVar4 = (undefined4 *)&DAT_00446a08;
  puVar7 = (undefined4 *)(param_1 + 0x66c2c);
  do {
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    uVar6 = puVar4[3];
    bVar15 = puVar4 != (undefined4 *)&UNK_00446a38;
    *puVar7 = *puVar4;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar6;
    puVar4 = puVar4 + 4;
    puVar7 = puVar7 + 4;
  } while (bVar15);
  return;
}
