// 功能：实现 splitCell：复制、移动或整理数据；调用 QTextTable::splitCell、FUN_41b436b0、cellAt、QTextTableCell::row、QTextTableCell::column，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：splitCell
// 地址：0x41b43dfa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::splitCell(int, int, int, int) */

void __thiscall
QTextTable::splitCell(QTextTable *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 local_44c;
  int local_448 [2];
  QTextFormat aQStack_440 [8];
  int local_438;
  int local_434;
  undefined4 *local_430;
  undefined4 auStack_428 [257];

  iVar14 = *(int *)(this + 4);
  if (*(char *)(iVar14 + 0x70) != '\0') {
    FUN_41b436b0(iVar14);
  }
  iVar13 = *(int *)(iVar14 + 0x40);
  cellAt((int)local_448,(int)this);
  if (local_448[0] != 0) {
    iVar2 = QTextTableCell::row();
    iVar3 = QTextTableCell::column();
    QTextTableCell::format();
    iVar4 = FUN_41b44cb8(aQStack_440);
    iVar5 = FUN_41b44cca(aQStack_440);
    if ((param_3 <= iVar4) && (param_4 <= iVar5)) {
      FUN_41b2ff10(iVar13);
      iVar6 = QTextTableCell::firstPosition((QTextTableCell *)local_448);
      local_434 = iVar4;
      if (iVar4 < 0x101) {
        local_430 = auStack_428;
        local_438 = 0x100;
      }
      else {
        local_430 = malloc(iVar4 << 2);
        local_438 = iVar4;
      }
      puVar1 = local_430;
      uVar7 = QTextTableCell::lastPosition();
      iVar10 = iVar2 + iVar4;
      iVar16 = iVar14 + 0x60;
      *puVar1 = uVar7;
      iVar15 = 4;
      while (iVar2 = iVar2 + 1, iVar2 < iVar10) {
        iVar11 = *(int *)(iVar14 + 0x6c);
        FUN_41b1e248(iVar16);
        iVar17 = *(int *)(iVar14 + 0x60) + *(int *)(*(int *)(iVar14 + 0x60) + 0xc);
        FUN_41b1e248(iVar16);
        iVar12 = *(int *)(iVar14 + 0x60);
        iVar12 = (iVar12 + *(int *)(iVar12 + 0xc) + *(int *)(iVar12 + 4) * 4) - iVar17 >> 2;
        while (0 < iVar12) {
          iVar9 = iVar12 >> 1;
          if (iVar11 * iVar2 + iVar3 < *(int *)(iVar17 + iVar9 * 4)) {
            iVar12 = iVar9;
          }
          else {
            iVar17 = iVar17 + iVar9 * 4 + 4;
            iVar12 = (iVar12 - iVar9) + -1;
          }
        }
        FUN_41b1e248(iVar16);
        local_44c = *(undefined4 *)(iVar14 + 0x4c);
        uVar7 = FUN_41b44d6c(iVar14 + 0x5c,
                             iVar17 - (*(int *)(iVar14 + 0x60) +
                                      *(int *)(*(int *)(iVar14 + 0x60) + 0xc)) >> 2,&local_44c);
        uVar7 = FUN_41b274d2(iVar13 + 0x98,uVar7,0);
        *(undefined4 *)((int)local_430 + iVar15) = uVar7;
        iVar15 = iVar15 + 4;
      }
      iVar2 = 0;
      QTextFormat::clearProperty((int)aQStack_440);
      QTextFormat::clearProperty((int)aQStack_440);
      uVar7 = QTextFormatCollection::indexForFormat((QTextFormat *)(iVar13 + 0x7c));
      uVar8 = QTextTableCell::lastPosition();
      iVar14 = FUN_41b2742e(iVar13 + 0x9c,uVar8,0);
      uVar8 = *(undefined4 *)(iVar14 * 0x3c + *(int *)(iVar13 + 0x9c) + 0x28);
      for (iVar14 = 0; iVar14 < param_3; iVar14 = iVar14 + 1) {
        for (iVar3 = 0; iVar3 < iVar5 - param_4; iVar3 = iVar3 + 1) {
          FUN_41b2f480(iVar13,0xfdd0,local_430[iVar14] + iVar2 + iVar3,uVar8,uVar7,1);
        }
        iVar2 = iVar2 + (iVar5 - param_4);
      }
      iVar2 = (iVar5 - param_4) * (param_3 & ~(param_3 >> 0x1f));
      for (iVar14 = param_3; iVar14 != iVar4; iVar14 = iVar14 + 1) {
        for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
          FUN_41b2f480(iVar13,0xfdd0,local_430[iVar14] + iVar2 + iVar3,uVar8,uVar7,1);
        }
        iVar2 = iVar2 + iVar5;
      }
      FUN_41b44cdc(aQStack_440,param_3);
      FUN_41b44d0e(aQStack_440,param_4);
      FUN_41b2ec0a(iVar13,iVar6 + -1,1,aQStack_440,1);
      FUN_41b2eba8(iVar13);
      if (local_430 != auStack_428) {
        free(local_430);
      }
    }
    QTextFormat::~QTextFormat(aQStack_440);
  }
  return;
}
