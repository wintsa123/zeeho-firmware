// 功能：构造 QRadioButton 对象。
// 名称：QRadioButton
// 地址：0x418f11ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadioButton::QRadioButton(QString const&, QWidget*) */

QRadioButton * __thiscall
QRadioButton::QRadioButton(QRadioButton *this,QString *param_1,QWidget *param_2)

{
  QAbstractButtonPrivate *pQVar1;

  pQVar1 = operator_new(0x138);
  FUN_418becae(pQVar1,0x400);
  *(undefined ***)pQVar1 = &PTR_FUN_418f1558_1_41a2b09c;
  pQVar1[0x134] = (QAbstractButtonPrivate)((byte)pQVar1[0x134] | 1);
  QAbstractButton::QAbstractButton((QAbstractButton *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a31df4;
  *(undefined ***)(this + 8) = &PTR__QRadioButton_41a31ed0;
  FUN_418f1110(*(undefined4 *)(this + 4));
  QAbstractButton::setText((QString *)this);
  return this;
}
