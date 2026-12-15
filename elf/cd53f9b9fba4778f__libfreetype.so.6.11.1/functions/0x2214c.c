// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_GlyphLoader_CheckSubGlyphs、FT_Stream_Pos，操作全局量 LAB_00022258、LAB_000221fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002214c
// 地址：0x2214c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002214c(int param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;

  puVar5 = *(undefined1 **)(param_1 + 200);
  puVar8 = *(undefined1 **)(param_1 + 0xcc);
  iVar10 = 0;
  iVar9 = *(int *)(param_1 + 0xc);
  do {
    iVar10 = iVar10 + 1;
    iVar3 = FT_GlyphLoader_CheckSubGlyphs(iVar9,iVar10);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (puVar8 < puVar5 + 4) {
      return 0x15;
    }
    iVar12 = *(int *)(iVar9 + 0x58);
    iVar6 = iVar10 * 0x20 + -0x20;
    iVar3 = iVar12 + iVar6;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    bVar2 = puVar5[1];
    uVar4 = (uint)CONCAT11(*puVar5,bVar2);
    *(ushort *)(iVar3 + 4) = CONCAT11(*puVar5,bVar2);
    if ((bVar2 & 1) == 0) {
      iVar11 = 2;
    }
    else {
      iVar11 = 4;
    }
    *(uint *)(iVar12 + iVar6) = (uint)CONCAT11(puVar5[2],puVar5[3]);
    uVar7 = uVar4 & 8;
    if ((bVar2 & 8) == 0) {
      if ((int)(uVar4 << 0x19) < 0) {
        iVar11 = iVar11 + 4;
      }
      else if ((int)(uVar4 << 0x18) < 0) {
        iVar11 = iVar11 + 8;
      }
    }
    else {
      iVar11 = iVar11 + 2;
    }
    if (puVar8 < puVar5 + 4 + iVar11) {
      return 0x15;
    }
    if ((bVar2 & 1) == 0) {
      puVar14 = puVar5 + 6;
      *(int *)(iVar3 + 8) = (int)(char)puVar5[4];
      *(int *)(iVar3 + 0xc) = (int)(char)puVar5[5];
      puVar5 = puVar14;
      if ((bVar2 & 8) == 0) goto LAB_00022258;
LAB_000221fe:
      uVar7 = 0;
      iVar12 = (int)CONCAT11(*puVar14,puVar14[1]) << 2;
      puVar5 = puVar14 + 2;
      iVar6 = iVar12;
      uVar13 = 0;
    }
    else {
      puVar14 = puVar5 + 8;
      *(int *)(iVar3 + 8) = (int)CONCAT11(puVar5[4],puVar5[5]);
      *(int *)(iVar3 + 0xc) = (int)CONCAT11(puVar5[6],puVar5[7]);
      puVar5 = puVar14;
      if ((bVar2 & 8) != 0) goto LAB_000221fe;
LAB_00022258:
      uVar13 = uVar7;
      if ((int)(uVar4 << 0x19) < 0) {
        iVar6 = (int)CONCAT11(*puVar5,puVar5[1]) << 2;
        iVar12 = (int)CONCAT11(puVar5[2],puVar5[3]) << 2;
        puVar5 = puVar5 + 4;
      }
      else if ((int)(uVar4 << 0x18) < 0) {
        puVar14 = puVar5 + 4;
        puVar1 = puVar5 + 5;
        iVar6 = (int)CONCAT11(*puVar5,puVar5[1]) << 2;
        uVar7 = (int)CONCAT11(puVar5[2],puVar5[3]) << 2;
        iVar12 = (int)CONCAT11(puVar5[6],puVar5[7]) << 2;
        puVar5 = puVar5 + 8;
        uVar13 = (int)CONCAT11(*puVar14,*puVar1) << 2;
      }
      else {
        iVar12 = 0x10000;
        iVar6 = 0x10000;
      }
    }
    *(int *)(iVar3 + 0x10) = iVar6;
    *(uint *)(iVar3 + 0x14) = uVar13;
    *(uint *)(iVar3 + 0x18) = uVar7;
    *(int *)(iVar3 + 0x1c) = iVar12;
    if (-1 < (int)(uVar4 << 0x1a)) {
      *(int *)(iVar9 + 0x54) = iVar10;
      iVar9 = FT_Stream_Pos(*(undefined4 *)(param_1 + 0x18));
      *(undefined1 **)(param_1 + 200) = puVar5;
      *(undefined1 **)(param_1 + 0xa8) = puVar5 + (iVar9 - (int)puVar8);
      return 0;
    }
  } while( true );
}
