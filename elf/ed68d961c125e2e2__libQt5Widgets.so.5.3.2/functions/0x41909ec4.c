// 功能：QWidgetTextControl：设置 WordSelectionEnabled。
// 名称：setWordSelectionEnabled
// 地址：0x41909ec4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::setWordSelectionEnabled(bool) */

void __thiscall QWidgetTextControl::setWordSelectionEnabled(QWidgetTextControl *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0xbf) = param_1;
  return;
}
