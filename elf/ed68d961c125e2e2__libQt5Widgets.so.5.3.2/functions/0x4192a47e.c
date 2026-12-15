// 功能：析构 QHeaderView 对象。
// 名称：~QHeaderView
// 地址：0x4192a47e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::~QHeaderView() */

QHeaderView * __thiscall QHeaderView::~QHeaderView(QHeaderView *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2d0e0;
  *(undefined ***)(this + 8) = &PTR__QHeaderView_41a2d260;
  QAbstractItemView::~QAbstractItemView((QAbstractItemView *)this);
  return this;
}
