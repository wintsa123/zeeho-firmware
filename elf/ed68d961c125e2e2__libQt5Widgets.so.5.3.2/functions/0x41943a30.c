// 功能：构造 QAbstractItemDelegate 对象。
// 名称：QAbstractItemDelegate
// 地址：0x41943a30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemDelegate::QAbstractItemDelegate(QObjectPrivate&, QObject*) */

QAbstractItemDelegate * __thiscall
QAbstractItemDelegate::QAbstractItemDelegate
          (QAbstractItemDelegate *this,QObjectPrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a3332c;
  return this;
}
