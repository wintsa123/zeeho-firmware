// 功能：QTabBar：设置 SelectionBehaviorOnRemove。
// 名称：setSelectionBehaviorOnRemove
// 地址：0x418f74d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setSelectionBehaviorOnRemove(QTabBar::SelectionBehavior) */

void __thiscall QTabBar::setSelectionBehaviorOnRemove(QTabBar *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x144) = param_2;
  return;
}
