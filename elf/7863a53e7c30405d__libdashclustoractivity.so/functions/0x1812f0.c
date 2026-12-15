// 功能：析构 SetListView 对象。
// 名称：~SetListView
// 地址：0x1812f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetListView::~SetListView() */

SetListView * __thiscall SetListView::~SetListView(SetListView *this)

{
  *(undefined ***)this = &PTR_metaObject_0212b3e8;
  *(undefined **)(this + 8) = &DAT_0212b560;
  QTableView::~QTableView((QTableView *)this);
  return this;
}
