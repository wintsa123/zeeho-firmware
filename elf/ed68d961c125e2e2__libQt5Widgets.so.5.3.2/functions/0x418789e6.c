// 功能：构造 QFormLayout 对象。
// 名称：QFormLayout
// 地址：0x418789e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::QFormLayout(QWidget*) */

QFormLayout * __thiscall QFormLayout::QFormLayout(QFormLayout *this,QWidget *param_1)

{
  QLayoutPrivate *pQVar1;

  pQVar1 = operator_new(0xd4);
  FUN_41878950();
  QLayout::QLayout((QLayout *)this,pQVar1,(QLayout *)0x0,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2ffe0;
  *(undefined ***)(this + 8) = &PTR__QFormLayout_41a3005c;
  return this;
}
