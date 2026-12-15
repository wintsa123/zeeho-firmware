// 功能：QProgressBar：重置 格式。
// 名称：resetFormat
// 地址：0x418f04a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::resetFormat() */

void __thiscall QProgressBar::resetFormat(QProgressBar *this)

{
  *(byte *)(*(int *)(this + 4) + 0x110) = *(byte *)(*(int *)(this + 4) + 0x110) | 2;
  FUN_418efc10();
  QWidget::update((QWidget *)this);
  return;
}
