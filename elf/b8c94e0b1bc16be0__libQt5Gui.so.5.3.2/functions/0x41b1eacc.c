// 功能：QTextLayout：设置 AdditionalFormats。
// 名称：setAdditionalFormats
// 地址：0x41b1eacc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setAdditionalFormats(QList<QTextLayout::FormatRange> const&) */

void QTextLayout::setAdditionalFormats(QList *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  QTextEngine::setAdditionalFormats(*(QList **)param_1);
  iVar3 = *(int *)(*(int *)param_1 + 0x28);
  if (iVar3 == 0) {
    return;
  }
  uVar1 = QTextBlock::position((QTextBlock *)(*(int *)param_1 + 0x28));
  uVar2 = QTextBlock::length((QTextBlock *)(*(int *)param_1 + 0x28));
  FUN_41b2d870(iVar3,uVar1,uVar2);
  return;
}
