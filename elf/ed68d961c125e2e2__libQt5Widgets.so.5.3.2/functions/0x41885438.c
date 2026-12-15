// 功能：QWidget：设置 FixedWidth。
// 名称：setFixedWidth
// 地址：0x41885438
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setFixedWidth(int) */

void __thiscall QWidget::setFixedWidth(QWidget *this,int param_1)

{
  byte bVar1;
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  QWidgetPrivate::createExtra(this_00);
  bVar1 = *(byte *)(*(int *)(this_00 + 0x40) + 0x44);
  minimumSize();
  setMinimumSize(this,param_1,param_1);
  maximumSize();
  setMaximumSize(this,param_1,param_1);
  *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
       *(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0xf0 | bVar1 & 0xf | 5;
  return;
}
