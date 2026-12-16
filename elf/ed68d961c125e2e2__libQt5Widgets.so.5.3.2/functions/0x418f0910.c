// 功能：构造 QPushButton 对象。
// 名称：QPushButton
// 地址：0x418f0910
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::QPushButton(QIcon const&, QString const&, QWidget*) */

QPushButton * __thiscall
QPushButton::QPushButton(QPushButton *this,QIcon *param_1,QString *param_2,QWidget *param_3)

{
  QAbstractButtonPrivate *pQVar1;
  undefined4 uVar2;

  pQVar1 = operator_new(0x140);
  FUN_418f10d4();
  QAbstractButton::QAbstractButton((QAbstractButton *)this,pQVar1,param_3);
  uVar2 = *(undefined4 *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2af74;
  *(undefined ***)(this + 8) = &PTR__QPushButton_41a2b050;
  QAbstractButton::setText((QString *)this);
  QAbstractButton::setIcon((QAbstractButton *)this,param_1);
  FUN_418f084a(uVar2);
  return this;
}
