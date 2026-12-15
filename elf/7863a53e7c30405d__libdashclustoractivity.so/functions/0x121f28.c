// 功能：析构 BookDelegate 对象。
// 名称：~BookDelegate
// 地址：0x121f28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BookDelegate::~BookDelegate() */

BookDelegate * __thiscall BookDelegate::~BookDelegate(BookDelegate *this)

{
  *(undefined ***)this = &PTR_metaObject_0212b970;
  QFont::~QFont((QFont *)(this + 8));
  QStyledItemDelegate::~QStyledItemDelegate((QStyledItemDelegate *)this);
  return this;
}
