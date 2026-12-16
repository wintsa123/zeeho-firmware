// 功能：QTextCursorPrivate：清除 Cells。
// 名称：clearCells
// 地址：0x41b3cef4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::clearCells(QTextTable*, int, int, int, int, QTextUndoCommand::Operation) */

void __thiscall
QTextCursorPrivate::clearCells
          (QTextCursorPrivate *this,int param_1,int param_2,int param_3,int param_4,int param_5,
          undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QTextTableCell aQStack_30 [12];

  FUN_41b2ff10(*(undefined4 *)(this + 4));
  param_4 = param_2 + param_4;
  for (; param_2 < param_4; param_2 = param_2 + 1) {
    for (iVar3 = param_3; iVar3 < param_3 + param_5; iVar3 = iVar3 + 1) {
      QTextTable::cellAt((int)aQStack_30,param_1);
      iVar1 = QTextTableCell::firstPosition(aQStack_30);
      iVar2 = QTextTableCell::lastPosition();
      FUN_41b2f434(*(undefined4 *)(this + 4),iVar1,iVar2 - iVar1,param_7);
    }
  }
  FUN_41b2eba8(*(undefined4 *)(this + 4));
  return;
}
