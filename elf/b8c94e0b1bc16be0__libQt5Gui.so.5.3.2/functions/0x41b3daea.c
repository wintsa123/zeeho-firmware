// 功能：QTextCursorPrivate：设置 BlockCharFormat。
// 名称：setBlockCharFormat
// 地址：0x41b3daea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::setBlockCharFormat(QTextCharFormat const&,
   QTextDocumentPrivate::FormatChangeMode) */

void __thiscall
QTextCursorPrivate::setBlockCharFormat
          (QTextCursorPrivate *this,QTextFormat *param_1,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  QTextFormat aQStack_38 [8];
  QTextTableCell aQStack_30 [12];

  FUN_41b2ff10(*(undefined4 *)(this + 4));
  QTextFormat::QTextFormat(aQStack_38,param_1);
  QTextFormat::clearProperty((int)aQStack_38);
  iVar1 = complexSelectionTable(this);
  if (iVar1 == 0) {
    iVar1 = *(int *)(this + 0xc);
    iVar7 = *(int *)(this + 0x14);
    iVar6 = iVar7;
    if (iVar7 < iVar1) {
      iVar6 = iVar1;
      iVar1 = iVar7;
    }
    FUN_41b3da62(*(undefined4 *)(this + 4),iVar1,iVar6,aQStack_38,param_3);
  }
  else {
    selectedTableCells(this,&local_48,&local_40,&local_44,&local_3c);
    for (iVar6 = local_48; iVar6 < local_48 + local_40; iVar6 = iVar6 + 1) {
      for (iVar7 = local_44; iVar7 < local_44 + local_3c; iVar7 = iVar7 + 1) {
        QTextTable::cellAt((int)aQStack_30,iVar1);
        iVar2 = QTextTableCell::rowSpan();
        iVar3 = QTextTableCell::columnSpan();
        if (((iVar2 == 1) || (iVar2 = QTextTableCell::row(), iVar6 == iVar2)) &&
           ((iVar3 == 1 || (iVar2 = QTextTableCell::column(), iVar7 == iVar2)))) {
          uVar4 = QTextTableCell::firstPosition(aQStack_30);
          uVar5 = QTextTableCell::lastPosition();
          FUN_41b3da62(*(undefined4 *)(this + 4),uVar4,uVar5,aQStack_38,param_3);
        }
      }
    }
  }
  FUN_41b2eba8(*(undefined4 *)(this + 4));
  QTextFormat::~QTextFormat(aQStack_38);
  return;
}
