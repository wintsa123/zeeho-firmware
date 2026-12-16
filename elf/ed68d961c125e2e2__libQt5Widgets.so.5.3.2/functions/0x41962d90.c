// 功能：析构 QGraphicsLayout 对象。
// 名称：~QGraphicsLayout
// 地址：0x41962d90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayout::~QGraphicsLayout() */

QGraphicsLayout * __thiscall QGraphicsLayout::~QGraphicsLayout(QGraphicsLayout *this)

{
  *(undefined **)this = &DAT_41a2f0b4;
  QGraphicsLayoutItem::~QGraphicsLayoutItem((QGraphicsLayoutItem *)this);
  return this;
}
