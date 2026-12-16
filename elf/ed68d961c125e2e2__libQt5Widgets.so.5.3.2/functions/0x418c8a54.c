// 功能：构造 QCheckBox 对象。
// 名称：QCheckBox
// 地址：0x418c8a54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::QCheckBox(QString const&, QWidget*) */

QCheckBox * __thiscall QCheckBox::QCheckBox(QCheckBox *this,QString *param_1,QWidget *param_2)

{
  QAbstractButtonPrivate *pQVar1;

  pQVar1 = operator_new(0x138);
  FUN_418becae(pQVar1,4);
  *(undefined ***)pQVar1 = &PTR_FUN_418c8e9c_1_41a29898;
  pQVar1[0x134] = (QAbstractButtonPrivate)((byte)pQVar1[0x134] & 0xe0 | 4);
  QAbstractButton::QAbstractButton((QAbstractButton *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a30e00;
  *(undefined ***)(this + 8) = &PTR__QCheckBox_41a30edc;
  FUN_418c8928(*(undefined4 *)(this + 4));
  QAbstractButton::setText((QString *)this);
  return this;
}
