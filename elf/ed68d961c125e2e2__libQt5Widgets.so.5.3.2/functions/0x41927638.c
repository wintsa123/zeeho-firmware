// 功能：构造 QAbstractItemView 对象。
// 名称：QAbstractItemView
// 地址：0x41927638
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::QAbstractItemView(QAbstractItemViewPrivate&, QWidget*) */

QAbstractItemView * __thiscall
QAbstractItemView::QAbstractItemView
          (QAbstractItemView *this,QAbstractItemViewPrivate *param_1,QWidget *param_2)

{
  QAbstractScrollArea::QAbstractScrollArea
            ((QAbstractScrollArea *)this,(QAbstractScrollAreaPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2ceb4;
  *(undefined **)(this + 8) = &DAT_41a2d02c;
  FUN_41927504(*(undefined4 *)(this + 4));
  return this;
}
