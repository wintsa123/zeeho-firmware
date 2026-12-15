// 功能：构造 QDialog 对象。
// 名称：QDialog
// 地址：0x41917b70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::QDialog(QWidget*, QFlags<Qt::WindowType>) */

QDialog * __thiscall QDialog::QDialog(QDialog *this,undefined4 param_1,uint param_3)

{
  QWidgetPrivate *this_00;
  uint uVar1;

  this_00 = operator_new(0x154);
  QWidgetPrivate::QWidgetPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x100) = 0;
  *(undefined4 *)(this_00 + 0x104) = 0;
  *(undefined ***)this_00 = &PTR_FUN_41918b20_1_41a2c60c;
  *(undefined4 *)(this_00 + 0x108) = 1;
  *(undefined4 *)(this_00 + 0x10c) = 0;
  this_00[0x13c] = (QWidgetPrivate)0x1;
  this_00[0x110] = (QWidgetPrivate)0x0;
  *(undefined4 *)(this_00 + 0x114) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x118) = 0xffffffff;
  if ((param_3 & 0xff) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(this_00 + 0x11c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x120) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x124) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x128) = 0xffffffff;
  *(undefined4 *)(this_00 + 300) = 0;
  *(undefined4 *)(this_00 + 0x130) = 0;
  *(undefined4 *)(this_00 + 0x134) = 0;
  *(undefined4 *)(this_00 + 0x138) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x140) = 0;
  *(undefined4 *)(this_00 + 0x144) = 0;
  this_00[0x148] = (QWidgetPrivate)0x0;
  *(undefined4 *)(this_00 + 0x14c) = 0;
  this_00[0x150] = (QWidgetPrivate)0x0;
  QWidget::QWidget((QWidget *)this,this_00,param_1,uVar1 | param_3);
  *(undefined ***)this = &PTR_metaObject_41a2c500;
  *(undefined ***)(this + 8) = &PTR__QDialog_41a2c5e4;
  return this;
}
