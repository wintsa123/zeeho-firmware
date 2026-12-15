// 功能：析构 QListView 对象。
// 名称：~QListView
// 地址：0x419303c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::~QListView() */

QListView * __thiscall QListView::~QListView(QListView *this)

{
  ~QListView(this);
  operator_delete(this);
  return this;
}
