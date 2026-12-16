// 功能：实现 mergeBlockFormat：转换、编码或序列化数据；调用 QTextCursor::mergeBlockFormat、FUN_41b3fa9a、QTextCursorPrivate::complexSelectionTable、FUN_41b2742e、FUN_41b2f8a8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：mergeBlockFormat
// 地址：0x41b3e258
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::mergeBlockFormat(QTextBlockFormat const&) */

void __thiscall QTextCursor::mergeBlockFormat(QTextCursor *this,QTextBlockFormat *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QTextCursorPrivate *this_00;
  int iVar6;
  int iVar7;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  QTextTableCell aQStack_40 [8];
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  if ((*(int *)this == 0) || (FUN_41b3fa9a(), *(int *)(*(int *)this + 4) == 0)) {
    return;
  }
  FUN_41b3fa9a(this);
  this_00 = *(QTextCursorPrivate **)this;
  iVar1 = QTextCursorPrivate::complexSelectionTable(this_00);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this_00 + 0xc);
    iVar2 = *(int *)(this_00 + 0x14);
    iVar7 = *(int *)(this_00 + 4);
    iVar6 = iVar2;
    if (iVar2 < iVar1) {
      iVar6 = iVar1;
      iVar1 = iVar2;
    }
    uStack_34 = FUN_41b2742e(iVar7 + 0x9c,iVar1,0);
    iStack_38 = iVar7;
    uStack_2c = FUN_41b2742e(iVar7 + 0x9c,iVar6,0);
    iStack_30 = iVar7;
    FUN_41b2f8a8(iVar7,&iStack_38,&iStack_30,param_1,0);
  }
  else {
    FUN_41b2ff10(*(undefined4 *)(this_00 + 4));
    QTextCursorPrivate::selectedTableCells(this_00,&iStack_50,&iStack_48,&iStack_4c,&iStack_44);
    for (iVar6 = iStack_50; iVar6 < iStack_50 + iStack_48; iVar6 = iVar6 + 1) {
      for (iVar7 = iStack_4c; iVar7 < iStack_4c + iStack_44; iVar7 = iVar7 + 1) {
        QTextTable::cellAt((int)aQStack_40,iVar1);
        iVar2 = QTextTableCell::rowSpan();
        iVar3 = QTextTableCell::columnSpan();
        if (((iVar2 == 1) || (iVar2 = QTextTableCell::row(), iVar6 == iVar2)) &&
           ((iVar3 == 1 || (iVar2 = QTextTableCell::column(), iVar7 == iVar2)))) {
          uVar4 = QTextTableCell::firstPosition(aQStack_40);
          uVar5 = QTextTableCell::lastPosition();
          iVar2 = *(int *)(this_00 + 4);
          uStack_34 = FUN_41b2742e(iVar2 + 0x9c,uVar4,0);
          iStack_38 = iVar2;
          uStack_2c = FUN_41b2742e(iVar2 + 0x9c,uVar5,0);
          iStack_30 = iVar2;
          FUN_41b2f8a8(iVar2,&iStack_38,&iStack_30,param_1,0);
        }
      }
    }
    FUN_41b2eba8(*(undefined4 *)(this_00 + 4));
  }
  return;
}
