// 功能：QTabBar：设置 DrawBase。
// 名称：setDrawBase
// 地址：0x418f7400
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setDrawBase(bool) */

void __thiscall QTabBar::setDrawBase(QTabBar *this,bool param_1)

{
  if ((bool)*(char *)(*(int *)(this + 4) + 0x10d) == param_1) {
    return;
  }
  *(bool *)(*(int *)(this + 4) + 0x10d) = param_1;
  QWidget::update((QWidget *)this);
  return;
}
