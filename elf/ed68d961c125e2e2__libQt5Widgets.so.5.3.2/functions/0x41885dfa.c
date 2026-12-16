// 功能：QWidget：创建 WinId。
// 名称：createWinId
// 地址：0x41885dfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::createWinId() */

void __thiscall QWidget::createWinId(QWidget *this)

{
  QWidgetPrivate::createWinId(*(QWidgetPrivate **)(this + 4),0);
  return;
}
