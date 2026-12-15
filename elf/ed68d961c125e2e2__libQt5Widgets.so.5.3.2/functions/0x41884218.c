// 功能：QWidget：设置 BackgroundRole。
// 名称：setBackgroundRole
// 地址：0x41884218
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setBackgroundRole(QPalette::ColorRole) */

void __thiscall QWidget::setBackgroundRole(QWidget *this,QWidgetPrivate param_2)

{
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  this_00[0xfd] = param_2;
  QWidgetPrivate::updateSystemBackground();
  QWidgetPrivate::propagatePaletteChange();
  QWidgetPrivate::updateIsOpaque(this_00);
  return;
}
