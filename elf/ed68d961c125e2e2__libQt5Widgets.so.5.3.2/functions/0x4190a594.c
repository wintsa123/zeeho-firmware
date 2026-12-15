// 功能：QWidgetTextControl：设置 CursorIsFocusIndicator。
// 名称：setCursorIsFocusIndicator
// 地址：0x4190a594
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setCursorIsFocusIndicator(bool) */

void __thiscall QWidgetTextControl::setCursorIsFocusIndicator(QWidgetTextControl *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x4c) = param_1;
  FUN_4190a3f0();
  return;
}
