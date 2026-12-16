// 功能：构造 QDockWidgetLayout 对象。
// 名称：QDockWidgetLayout
// 地址：0x418d5852
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::QDockWidgetLayout(QWidget*) */

QDockWidgetLayout * __thiscall
QDockWidgetLayout::QDockWidgetLayout(QDockWidgetLayout *this,QWidget *param_1)

{
  QDockWidgetLayout *pQVar1;
  QWidget *local_14 [2];

  pQVar1 = this;
  local_14[0] = param_1;
  QLayout::QLayout((QLayout *)this,param_1);
  this[0x10] = (QDockWidgetLayout)0x0;
  *(undefined ***)this = &PTR_metaObject_41a317a0;
  *(undefined ***)(this + 8) = &PTR__QDockWidgetLayout_41a31814;
  local_14[0] = (QWidget *)0x0;
  FUN_418d6c2c(this + 0x14,4,local_14,&PTR__QDockWidgetLayout_41a31814,pQVar1);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  return this;
}
