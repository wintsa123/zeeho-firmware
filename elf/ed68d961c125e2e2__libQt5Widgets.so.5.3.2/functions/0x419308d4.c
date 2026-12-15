// 功能：构造 QListView 对象。
// 名称：QListView
// 地址：0x419308d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::QListView(QWidget*) */

QListView * __thiscall QListView::QListView(QListView *this,QWidget *param_1)

{
  QAbstractItemViewPrivate *pQVar1;

  pQVar1 = operator_new(0x308);
  FUN_41930690();
  QAbstractItemView::QAbstractItemView((QAbstractItemView *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a33168;
  *(undefined ***)(this + 8) = &PTR__QListView_41a332e0;
  setViewMode(this,0);
  QAbstractItemView::setSelectionMode((QAbstractItemView *)this,1);
  QWidget::setAttribute(this,0x58,1);
  FUN_418dd77e(*(undefined4 *)(this + 4));
  return this;
}
