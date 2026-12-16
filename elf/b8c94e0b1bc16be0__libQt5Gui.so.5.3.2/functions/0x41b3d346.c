// 功能：QTextCursorPrivate：设置 CharFormat。
// 名称：setCharFormat
// 地址：0x41b3d346
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::setCharFormat(QTextCharFormat const&, QTextDocumentPrivate::FormatChangeMode)
    */

void __thiscall
QTextCursorPrivate::setCharFormat(QTextCursorPrivate *this,QTextFormat *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  QTextFormat aQStack_38 [8];
  QTextTableCell aQStack_30 [12];

  QTextFormat::QTextFormat(aQStack_38,param_1);
  QTextFormat::clearProperty((int)aQStack_38);
  iVar1 = complexSelectionTable(this);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xc);
    iVar5 = *(int *)(this + 0x14);
    iVar4 = iVar5;
    if (iVar5 < iVar1) {
      iVar4 = iVar1;
      iVar1 = iVar5;
    }
    FUN_41b2ec0a(*(undefined4 *)(this + 4),iVar1,iVar4 - iVar1,aQStack_38,param_3);
  }
  else {
    FUN_41b2ff10(*(undefined4 *)(this + 4));
    selectedTableCells(this,&local_48,&local_40,&local_44,&local_3c);
    for (iVar4 = local_48; iVar4 < local_48 + local_40; iVar4 = iVar4 + 1) {
      for (iVar5 = local_44; iVar5 < local_44 + local_3c; iVar5 = iVar5 + 1) {
        QTextTable::cellAt((int)aQStack_30,iVar1);
        iVar2 = QTextTableCell::rowSpan();
        iVar3 = QTextTableCell::columnSpan();
        if (((iVar2 == 1) || (iVar2 = QTextTableCell::row(), iVar4 == iVar2)) &&
           ((iVar3 == 1 || (iVar2 = QTextTableCell::column(), iVar5 == iVar2)))) {
          iVar2 = QTextTableCell::firstPosition(aQStack_30);
          iVar3 = QTextTableCell::lastPosition();
          FUN_41b2ec0a(*(undefined4 *)(this + 4),iVar2,iVar3 - iVar2,aQStack_38,param_3);
        }
      }
    }
    FUN_41b2eba8(*(undefined4 *)(this + 4));
  }
  QTextFormat::~QTextFormat(aQStack_38);
  return;
}
