// 功能：构造 QHeaderView 对象。
// 名称：QHeaderView
// 地址：0x4192b3e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::QHeaderView(QHeaderViewPrivate&, Qt::Orientation, QWidget*) */

QHeaderView * __thiscall
QHeaderView::QHeaderView
          (QHeaderView *this,QAbstractItemViewPrivate *param_1,undefined4 param_3,QWidget *param_4)

{
  QAbstractItemView::QAbstractItemView((QAbstractItemView *)this,param_1,param_4);
  *(undefined ***)this = &PTR_metaObject_41a2d0e0;
  *(undefined ***)(this + 8) = &PTR__QHeaderView_41a2d260;
  FUN_4192ee9c(*(undefined4 *)(this + 4),param_3);
  initialize(this);
  return this;
}
