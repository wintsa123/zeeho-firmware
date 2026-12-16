// 功能：QDial：设置 NotchesVisible。
// 名称：setNotchesVisible
// 地址：0x418d3450
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::setNotchesVisible(bool) */

void __thiscall QDial::setNotchesVisible(QDial *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x138) = *(byte *)(*(int *)(this + 4) + 0x138) & 0xfe | param_1;
  QWidget::update((QWidget *)this);
  return;
}
