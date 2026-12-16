// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x284、0x398、0x300。
// 名称：FUN_4206a9c4
// 地址：0x4206a9c4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206a9c4(int param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  char cVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  longlong lVar14;

  puVar5 = *(undefined1 **)(param_1 + 0x284);
  puVar7 = *(undefined1 **)(param_1 + 0x398);
  puVar9 = puVar5 + 0x300;
  puVar6 = *(undefined1 **)(param_1 + 0x2f8);
  uVar10 = (uint)*(ushort *)(param_1 + 0x290);
  puVar8 = puVar7;
  do {
    puVar1 = (undefined1 *)0x310;
    puVar2 = (undefined1 *)0x320;
    puVar3 = (undefined1 *)0x330;
    lVar14 = 8;
    puVar4 = puVar7;
    puVar7 = puVar5;
    puVar12 = puVar5;
    while( true ) {
      *puVar1 = *puVar12;
      puVar12 = puVar12 + 1;
      *puVar2 = *puVar12;
      puVar12 = puVar12 + 1;
      *puVar3 = *puVar12;
      puVar12 = puVar12 + 1;
      lVar14 = lVar14 + -1;
      if (lVar14 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar12 = puVar5 + 0x18;
    puVar5 = puVar7 + 0x30;
    cVar11 = puVar9 == puVar5;
    puVar7 = puVar4 + 0x40;
    puVar1 = (undefined1 *)0x318;
    puVar2 = (undefined1 *)0x328;
    puVar3 = (undefined1 *)0x338;
    lVar14 = 8;
    while( true ) {
      *puVar1 = *puVar12;
      puVar12 = puVar12 + 1;
      *puVar2 = *puVar12;
      puVar12 = puVar12 + 1;
      *puVar3 = *puVar12;
      puVar12 = puVar12 + 1;
      lVar14 = lVar14 + -1;
      if (lVar14 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar1 = (undefined1 *)0x370;
    puVar2 = (undefined1 *)0x380;
    puVar3 = (undefined1 *)0x390;
    puVar12 = (undefined1 *)0x3a0;
    lVar14 = 8;
    puVar13 = puVar4;
    while( true ) {
      *puVar13 = *puVar1;
      puVar13[1] = *puVar2;
      puVar13[2] = *puVar3;
      puVar13[3] = *puVar12;
      puVar13 = puVar13 + 4;
      lVar14 = lVar14 + -1;
      if (lVar14 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      puVar12 = puVar12 + 1;
    }
    puVar4 = puVar4 + 0x20;
    puVar1 = (undefined1 *)0x378;
    puVar2 = (undefined1 *)0x388;
    puVar3 = (undefined1 *)0x398;
    puVar12 = (undefined1 *)0x3a8;
    lVar14 = 8;
    while( true ) {
      *puVar4 = *puVar1;
      puVar4[1] = *puVar2;
      puVar4[2] = *puVar3;
      puVar4[3] = *puVar12;
      puVar4 = puVar4 + 4;
      lVar14 = lVar14 + -1;
      if (lVar14 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      puVar12 = puVar12 + 1;
    }
  } while (cVar11 == '\0');
  if (uVar10 != 0) {
    puVar7 = puVar6;
    do {
      puVar5 = puVar7 + 1;
      puVar8[3] = *puVar7;
      puVar7 = puVar5;
      puVar8 = puVar8 + 4;
    } while (puVar5 != puVar6 + uVar10);
  }
  return;
}
