// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x5c) 的值。
// 名称：textInteractionFlags
// 地址：0x41909ed4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::textInteractionFlags() const */

undefined4 __thiscall QWidgetTextControl::textInteractionFlags(QWidgetTextControl *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x5c);
}
