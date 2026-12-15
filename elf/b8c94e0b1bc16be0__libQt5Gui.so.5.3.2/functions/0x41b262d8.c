// 功能：QTextBlock：清除 Layout。
// 名称：clearLayout
// 地址：0x41b262d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::clearLayout() */

void __thiscall QTextBlock::clearLayout(QTextBlock *this)

{
  if (((*(int *)this == 0) || (*(int *)(this + 4) == 0)) ||
     (*(int *)(*(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c) + 0x2c) == 0)) {
    return;
  }
  QTextEngine::clearLineData();
  return;
}
