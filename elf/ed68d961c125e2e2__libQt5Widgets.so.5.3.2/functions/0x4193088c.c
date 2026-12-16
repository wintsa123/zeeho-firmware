// 功能：构造 QListView 对象。
// 名称：QListView
// 地址：0x4193088c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::QListView(QListViewPrivate&, QWidget*) */

QListView * __thiscall
QListView::QListView(QListView *this,QListViewPrivate *param_1,QWidget *param_2)

{
  QAbstractItemView::QAbstractItemView
            ((QAbstractItemView *)this,(QAbstractItemViewPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a33168;
  *(undefined ***)(this + 8) = &PTR__QListView_41a332e0;
  setViewMode(this,0);
  QAbstractItemView::setSelectionMode((QAbstractItemView *)this,1);
  QWidget::setAttribute(this,0x58,1);
  FUN_418dd77e(*(undefined4 *)(this + 4));
  return this;
}
