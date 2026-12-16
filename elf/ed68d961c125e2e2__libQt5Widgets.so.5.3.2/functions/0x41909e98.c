// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0xbd) 的值。
// 名称：ignoreUnusedNavigationEvents
// 地址：0x41909e98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::ignoreUnusedNavigationEvents() const */

undefined1 __thiscall QWidgetTextControl::ignoreUnusedNavigationEvents(QWidgetTextControl *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0xbd);
}
