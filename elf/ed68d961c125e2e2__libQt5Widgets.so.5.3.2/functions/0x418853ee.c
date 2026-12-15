// 功能：QWidget：设置 MaximumHeight。
// 名称：setMaximumHeight
// 地址：0x418853ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setMaximumHeight(int) */

void __thiscall QWidget::setMaximumHeight(QWidget *this,int param_1)

{
  byte bVar1;
  uint uVar2;
  QWidgetPrivate *this_00;

  this_00 = *(QWidgetPrivate **)(this + 4);
  QWidgetPrivate::createExtra(this_00);
  bVar1 = *(byte *)(*(int *)(this_00 + 0x40) + 0x44);
  if (param_1 == 0xffffff) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  maximumSize();
  setMaximumSize(this,(int)this,param_1);
  *(byte *)(*(int *)(this_00 + 0x40) + 0x44) =
       *(byte *)(*(int *)(this_00 + 0x40) + 0x44) & 0xf3 | (byte)(((bVar1 & 0xf) >> 2 | uVar2) << 2)
  ;
  return;
}
