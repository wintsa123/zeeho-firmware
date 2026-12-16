// 功能：构造 BookDelegate 对象。
// 名称：BookDelegate
// 地址：0x121ee0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BookDelegate::BookDelegate(QObject*) */

BookDelegate * __thiscall BookDelegate::BookDelegate(BookDelegate *this,QObject *param_1)

{
  QStyledItemDelegate::QStyledItemDelegate((QStyledItemDelegate *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212b970;
  QFont::QFont((QFont *)(this + 8));
  QColor::invalidate();
  return this;
}
