// 功能：析构 QTreeView 对象。
// 名称：~QTreeView
// 地址：0x4193c67e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::~QTreeView() */

QTreeView * __thiscall QTreeView::~QTreeView(QTreeView *this)

{
  ~QTreeView(this);
  operator_delete(this);
  return this;
}
