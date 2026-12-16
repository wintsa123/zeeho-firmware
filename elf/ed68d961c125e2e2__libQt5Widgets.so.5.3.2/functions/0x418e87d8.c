// 功能：构造 QMenu 对象。
// 名称：QMenu
// 地址：0x418e87d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::QMenu(QWidget*) */

QMenu * __thiscall QMenu::QMenu(QMenu *this,QWidget *param_1)

{
  void *pvVar1;

  pvVar1 = operator_new(0x1a8);
  FUN_418ec738();
  QWidget::QWidget((QWidget *)this,pvVar1,param_1,9);
  *(undefined ***)this = &PTR_metaObject_41a2abe4;
  *(undefined ***)(this + 8) = &PTR__QMenu_41a2acb4;
  FUN_418e8732(*(undefined4 *)(this + 4));
  return this;
}
