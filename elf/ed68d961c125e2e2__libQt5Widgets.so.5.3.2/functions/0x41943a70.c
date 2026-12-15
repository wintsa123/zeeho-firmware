// 功能：析构 QAbstractItemDelegate 对象。
// 名称：~QAbstractItemDelegate
// 地址：0x41943a70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemDelegate::~QAbstractItemDelegate() */

QAbstractItemDelegate * __thiscall
QAbstractItemDelegate::~QAbstractItemDelegate(QAbstractItemDelegate *this)

{
  ~QAbstractItemDelegate(this);
  operator_delete(this);
  return this;
}
