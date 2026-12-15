// 功能：析构 ActiveView 对象。
// 名称：~ActiveView
// 地址：0x528dc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ActiveView::~ActiveView() */

ActiveView * __thiscall ActiveView::~ActiveView(ActiveView *this)

{
  *(undefined ***)this = &PTR_metaObject_000cbd3c;
  *(undefined ***)(this + 8) = &PTR__ActiveView_000cbe28;
  QGraphicsView::~QGraphicsView((QGraphicsView *)this);
  return this;
}
