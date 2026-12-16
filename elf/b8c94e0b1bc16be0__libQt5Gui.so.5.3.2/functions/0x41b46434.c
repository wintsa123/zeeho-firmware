// 功能：实现 rehighlight：处理相关业务逻辑；调用 QSyntaxHighlighter::rehighlight、FUN_41ae3b82、QTextCursor::QTextCursor、FUN_41b467da、QTextCursor::~QTextCursor，根据条件分支处理，返回处理结果。
// 名称：rehighlight
// 地址：0x41b46434
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::rehighlight() */

void QSyntaxHighlighter::rehighlight(void)

{
  int in_r0;
  QTextDocument *pQVar1;
  int iVar2;
  QTextCursor aQStack_14 [8];

  iVar2 = *(int *)(in_r0 + 4);
  pQVar1 = (QTextDocument *)FUN_41ae3b82(iVar2 + 0x40);
  if (pQVar1 != (QTextDocument *)0x0) {
    QTextCursor::QTextCursor(aQStack_14,pQVar1);
    FUN_41b467da(iVar2,aQStack_14,0xb);
    QTextCursor::~QTextCursor(aQStack_14);
  }
  return;
}
