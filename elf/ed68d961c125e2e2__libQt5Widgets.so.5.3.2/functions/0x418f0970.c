// 功能：构造 QPushButton 对象。
// 名称：QPushButton
// 地址：0x418f0970
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::QPushButton(QPushButtonPrivate&, QWidget*) */

QPushButton * __thiscall
QPushButton::QPushButton(QPushButton *this,QPushButtonPrivate *param_1,QWidget *param_2)

{
  QAbstractButton::QAbstractButton
            ((QAbstractButton *)this,(QAbstractButtonPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2af74;
  *(undefined ***)(this + 8) = &PTR__QPushButton_41a2b050;
  FUN_418f084a(*(undefined4 *)(this + 4));
  return this;
}
