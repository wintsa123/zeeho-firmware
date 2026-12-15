// 功能：QPlainTextDocumentLayout：设置 TextWidth。
// 名称：setTextWidth
// 地址：0x41913d74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextDocumentLayout::setTextWidth(float) */

void __thiscall QPlainTextDocumentLayout::setTextWidth(QPlainTextDocumentLayout *this,float param_1)

{
  int iVar1;
  QRectF *pQVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = *(int *)(this + 4);
  *(float *)(iVar1 + 0x54) = param_1;
  *(float *)(iVar1 + 0x50) = param_1;
  pQVar2 = *(QRectF **)(iVar1 + 4);
  QAbstractTextDocumentLayout::document();
  QTextDocument::firstBlock();
  while (iVar1 = QTextBlock::isValid(), iVar1 != 0) {
    QTextBlock::layout();
    QTextLayout::clearLayout();
    QTextBlock::isVisible();
    QTextBlock::setLineCount((int)&local_28);
    QTextBlock::next();
    local_28 = local_20;
    local_24 = local_1c;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x4e6e6b28;
  local_14 = 0x4e6e6b28;
  QAbstractTextDocumentLayout::update(pQVar2);
  return;
}
