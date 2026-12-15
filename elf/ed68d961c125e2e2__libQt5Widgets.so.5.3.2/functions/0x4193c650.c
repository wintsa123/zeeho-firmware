// 功能：析构 QTreeView 对象。
// 名称：~QTreeView
// 地址：0x4193c650
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::~QTreeView() */

QTreeView * __thiscall QTreeView::~QTreeView(QTreeView *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2d75c;
  *(undefined ***)(this + 8) = &PTR__QTreeView_41a2d8dc;
  QAbstractItemView::~QAbstractItemView((QAbstractItemView *)this);
  return this;
}
