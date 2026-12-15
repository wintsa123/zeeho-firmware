// 功能：析构 QHeaderView 对象。
// 名称：~QHeaderView
// 地址：0x4192a4ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::~QHeaderView() */

QHeaderView * __thiscall QHeaderView::~QHeaderView(QHeaderView *this)

{
  ~QHeaderView(this);
  operator_delete(this);
  return this;
}
