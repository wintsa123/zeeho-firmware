// 功能：析构 QAbstractItemView 对象。
// 名称：~QAbstractItemView
// 地址：0x41923ff6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::~QAbstractItemView() */

QAbstractItemView * __thiscall QAbstractItemView::~QAbstractItemView(QAbstractItemView *this)

{
  ~QAbstractItemView(this);
  operator_delete(this);
  return this;
}
