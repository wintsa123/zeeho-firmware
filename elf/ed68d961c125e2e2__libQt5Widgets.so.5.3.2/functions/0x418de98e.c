// 功能：QLabel：检查是否具有 SelectedText。
// 名称：hasSelectedText
// 地址：0x418de98e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::hasSelectedText() const */

undefined4 QLabel::hasSelectedText(void)

{
  int in_r0;
  undefined4 uVar1;
  QTextCursor aQStack_14 [8];

  if (*(int *)(*(int *)(in_r0 + 4) + 0x164) == 0) {
    uVar1 = 0;
  }
  else {
    QWidgetTextControl::textCursor();
    uVar1 = QTextCursor::hasSelection();
    QTextCursor::~QTextCursor(aQStack_14);
  }
  return uVar1;
}
