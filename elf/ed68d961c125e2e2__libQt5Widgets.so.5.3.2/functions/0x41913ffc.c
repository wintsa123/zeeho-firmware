// 功能：实现 blockBoundingRect：处理相关业务逻辑；调用 QPlainTextDocumentLayout::blockBoundingRect、QTextBlock::isValid、QTextBlock::layout、QTextLayout::lineCount、layoutBlock，根据条件分支处理，返回处理结果。
// 名称：blockBoundingRect
// 地址：0x41913ffc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::blockBoundingRect(QTextBlock const&) const */

undefined4 __thiscall
QPlainTextDocumentLayout::blockBoundingRect(QPlainTextDocumentLayout *this,QTextBlock *param_1)

{
  int iVar1;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = QTextBlock::isValid();
  if (iVar1 != 0) {
    QTextBlock::layout();
    iVar1 = QTextLayout::lineCount();
    if (iVar1 == 0) {
      layoutBlock(this,param_1);
    }
    iVar1 = QTextBlock::isVisible();
    if (iVar1 != 0) {
      QTextLayout::boundingRect();
      local_38 = extraout_s0;
      local_34 = extraout_s1;
      local_30 = extraout_s2;
      local_2c = extraout_s3;
      iVar1 = QTextLayout::lineCount();
      if (iVar1 == 1) {
        QTextLayout::lineAt((int)&local_38);
        QTextLine::naturalTextWidth();
      }
      QAbstractTextDocumentLayout::document();
      QTextDocument::documentMargin();
      QTextBlock::next();
      QTextBlock::isValid();
    }
  }
  return 0;
}
