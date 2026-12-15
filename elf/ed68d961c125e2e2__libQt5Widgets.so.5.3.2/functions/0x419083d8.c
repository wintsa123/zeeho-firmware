// 功能：QScrollArea：设置 WidgetResizable。
// 名称：setWidgetResizable
// 地址：0x419083d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::setWidgetResizable(bool) */

void __thiscall QScrollArea::setWidgetResizable(QScrollArea *this,bool param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(bool *)(iVar1 + 0x19c) = param_1;
  QWidget::updateGeometry((QWidget *)this);
  FUN_41908214(iVar1);
  return;
}
