// 功能：构造 QItemDelegate 对象。
// 名称：QItemDelegate
// 地址：0x41943da4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::QItemDelegate(QObject*) */

QItemDelegate * __thiscall QItemDelegate::QItemDelegate(QItemDelegate *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x6c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41a27f68;
  *(undefined4 *)(this_00 + 0x40) = 0;
  this_00[0x44] = (QObjectPrivate)0x1;
  QTextLayout::QTextLayout((QTextLayout *)(this_00 + 0x48));
  QTextOption::QTextOption((QTextOption *)(this_00 + 0x4c));
  QIcon::QIcon((QIcon *)(this_00 + 0x60));
  QAbstractItemDelegate::QAbstractItemDelegate((QAbstractItemDelegate *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2d990;
  return this;
}
