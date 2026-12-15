// 功能：QWidget：设置 MinimumHeight。
// 名称：setMinimumHeight
// 地址：0x41885292
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setMinimumHeight(int) */

void __thiscall QWidget::setMinimumHeight(QWidget *this,int param_1)

{
  byte bVar1;
  byte bVar2;
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  QWidgetPrivate::createExtra(this_00);
  bVar1 = *(byte *)(*(int *)(this_00 + 0x40) + 0x44);
  if (param_1 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  minimumSize();
  setMinimumSize(this,(int)this,param_1);
  *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
       *(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0xfc | bVar1 & 3 | bVar2;
  return;
}
