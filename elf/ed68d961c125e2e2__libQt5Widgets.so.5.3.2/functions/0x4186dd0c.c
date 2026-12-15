// 功能：QAction：设置 数据。
// 名称：setData
// 地址：0x4186dd0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setData(QVariant const&) */

void __thiscall QAction::setData(QAction *this,QVariant *param_1)

{
  QActionPrivate *this_00;

  this_00 = *(QActionPrivate **)(this + 4);
  ::QVariant::operator=((QVariant *)(this_00 + 0x60),param_1);
  QActionPrivate::sendDataChanged(this_00);
  return;
}
