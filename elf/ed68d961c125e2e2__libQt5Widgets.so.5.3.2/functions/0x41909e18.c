// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x98) 的值。
// 名称：overwriteMode
// 地址：0x41909e18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::overwriteMode() const */

undefined1 __thiscall QWidgetTextControl::overwriteMode(QWidgetTextControl *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x98);
}
