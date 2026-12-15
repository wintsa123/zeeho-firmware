// 功能：QTextDocument：设置 PlainText。
// 名称：setPlainText
// 地址：0x41b2847a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::setPlainText(QString const&) */

void QTextDocument::setPlainText(QString *param_1)

{
  undefined1 uVar1;
  QString *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar2;
  int iVar3;
  QTextCursor aQStack_1c [8];

  iVar3 = *(int *)(param_1 + 4);
  uVar1 = *(undefined1 *)(iVar3 + 0x50);
  FUN_41b2e182(iVar3,0,in_r2,in_r3,param_1);
  iVar2 = *(int *)(iVar3 + 100);
  *(int *)(iVar3 + 100) = iVar2 + 1;
  if (iVar2 == 0) {
    *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
  }
  FUN_41b2f670(iVar3);
  QTextCursor::QTextCursor(aQStack_1c,(QTextDocument *)param_1);
  QTextCursor::insertText(aQStack_1c,in_r1);
  QTextCursor::~QTextCursor(aQStack_1c);
  FUN_41b2eba8(iVar3);
  FUN_41b2e182(iVar3,uVar1);
  return;
}
