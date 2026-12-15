// 功能：实现 rehighlightBlock：处理相关业务逻辑；调用 QSyntaxHighlighter::rehighlightBlock、FUN_41ae3b82、QTextBlock::isValid、QTextBlock::document、QTextCursor::QTextCursor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rehighlightBlock
// 地址：0x41b46460
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSyntaxHighlighter::rehighlightBlock(QTextBlock const&) */

void QSyntaxHighlighter::rehighlightBlock(QTextBlock *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  QTextBlock *in_r1;
  int iVar4;
  QTextCursor aQStack_1c [8];

  iVar4 = *(int *)(param_1 + 4);
  iVar2 = FUN_41ae3b82(iVar4 + 0x40);
  if ((iVar2 != 0) && (iVar2 = QTextBlock::isValid(in_r1), iVar2 != 0)) {
    iVar2 = QTextBlock::document(in_r1);
    iVar3 = FUN_41ae3b82(iVar4 + 0x40);
    if (iVar2 == iVar3) {
      cVar1 = *(char *)(iVar4 + 0x54);
      QTextCursor::QTextCursor(aQStack_1c,in_r1);
      FUN_41b467da(iVar4,aQStack_1c,0xf);
      if (cVar1 != '\0') {
        *(undefined1 *)(iVar4 + 0x54) = 1;
      }
      QTextCursor::~QTextCursor(aQStack_1c);
    }
  }
  return;
}
