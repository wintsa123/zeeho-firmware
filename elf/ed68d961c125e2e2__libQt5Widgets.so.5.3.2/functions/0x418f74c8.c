// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x144) 的值。
// 名称：selectionBehaviorOnRemove
// 地址：0x418f74c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::selectionBehaviorOnRemove() const */

undefined4 __thiscall QTabBar::selectionBehaviorOnRemove(QTabBar *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x144);
}
