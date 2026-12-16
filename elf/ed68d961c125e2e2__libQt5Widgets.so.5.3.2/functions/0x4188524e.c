// 功能：QWidget：设置 MinimumWidth。
// 名称：setMinimumWidth
// 地址：0x4188524e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setMinimumWidth(int) */

void __thiscall QWidget::setMinimumWidth(QWidget *this,int param_1)

{
  byte bVar1;
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  QWidgetPrivate::createExtra(this_00);
  bVar1 = *(byte *)(*(int *)(this_00 + 0x40) + 0x44);
  minimumSize();
  bVar1 = bVar1 & 3;
  setMinimumSize(this,param_1,param_1);
  if (param_1 != 0) {
    bVar1 = bVar1 | 1;
  }
  *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
       *(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0xfc | bVar1;
  return;
}
