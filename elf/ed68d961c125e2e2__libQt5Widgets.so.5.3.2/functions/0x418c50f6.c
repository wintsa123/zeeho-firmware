// 功能：QCalendarWidget：设置 NavigationBarVisible。
// 名称：setNavigationBarVisible
// 地址：0x418c50f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setNavigationBarVisible(bool) */

void __thiscall QCalendarWidget::setNavigationBarVisible(QCalendarWidget *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(bool *)(iVar1 + 0x13c) = param_1;
  *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x144) = 0xffffffff;
  (**(code **)(**(int **)(iVar1 + 0x134) + 0x34))();
  QWidget::updateGeometry((QWidget *)this);
  return;
}
