// 功能：析构 ComListViewItem 对象。
// 名称：~ComListViewItem
// 地址：0x41ea6624
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewItem::~ComListViewItem() */

ComListViewItem * __thiscall ComListViewItem::~ComListViewItem(ComListViewItem *this)

{
  *(undefined ***)this = &PTR_metaObject_41f05850;
  *(undefined ***)(this + 8) = &PTR__ComListViewItem_41f05920;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
