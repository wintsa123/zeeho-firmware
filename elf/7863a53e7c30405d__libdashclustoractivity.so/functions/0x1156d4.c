// 功能：菜单 SetCurrentWidgetShow 中可见隐藏控件、显示控件，间接调用目标待核。
// 名称：SetCurrentWidgetShow
// 地址：0x1156d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::SetCurrentWidgetShow() */

void __thiscall Menu::SetCurrentWidgetShow(Menu *this)

{
  if (*(int *)(this + 0x70) != 0) {
    QWidget::hide();
    (**(code **)(**(int **)(this + 0x70) + 0x104))();
  }
  if (*(int *)(this + 0x20) == 0) {
    return;
  }
  QWidget::show();
  return;
}
