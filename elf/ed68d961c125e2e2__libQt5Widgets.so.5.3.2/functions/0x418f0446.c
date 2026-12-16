// 功能：QProgressBar：设置 InvertedAppearance。
// 名称：setInvertedAppearance
// 地址：0x418f0446
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setInvertedAppearance(bool) */

void __thiscall QProgressBar::setInvertedAppearance(QProgressBar *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x11c) = param_1;
  QWidget::update((QWidget *)this);
  return;
}
