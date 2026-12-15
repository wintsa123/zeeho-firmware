// 功能：构造 HistoryBookDelegate 对象。
// 名称：HistoryBookDelegate
// 地址：0x121f68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* HistoryBookDelegate::HistoryBookDelegate(QObject*) */

HistoryBookDelegate * __thiscall
HistoryBookDelegate::HistoryBookDelegate(HistoryBookDelegate *this,QObject *param_1)

{
  QStyledItemDelegate::QStyledItemDelegate((QStyledItemDelegate *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212ba98;
  QFont::QFont((QFont *)(this + 8));
  QColor::invalidate();
  QFont::QFont((QFont *)(this + 0x20));
  QColor::invalidate();
  return this;
}
