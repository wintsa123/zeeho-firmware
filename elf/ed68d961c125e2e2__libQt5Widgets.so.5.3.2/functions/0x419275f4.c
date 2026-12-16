// 功能：构造 QAbstractItemView 对象。
// 名称：QAbstractItemView
// 地址：0x419275f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::QAbstractItemView(QWidget*) */

QAbstractItemView * __thiscall
QAbstractItemView::QAbstractItemView(QAbstractItemView *this,QWidget *param_1)

{
  QAbstractScrollAreaPrivate *pQVar1;

  pQVar1 = operator_new(0x2a0);
  FUN_41923e6a();
  QAbstractScrollArea::QAbstractScrollArea((QAbstractScrollArea *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2ceb4;
  *(undefined **)(this + 8) = &DAT_41a2d02c;
  FUN_41927504(*(undefined4 *)(this + 4));
  return this;
}
