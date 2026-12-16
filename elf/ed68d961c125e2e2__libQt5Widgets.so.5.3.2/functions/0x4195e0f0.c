// 功能：析构 QGraphicsItemGroup 对象。
// 名称：~QGraphicsItemGroup
// 地址：0x4195e0f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemGroup::~QGraphicsItemGroup() */

QGraphicsItemGroup * __thiscall QGraphicsItemGroup::~QGraphicsItemGroup(QGraphicsItemGroup *this)

{
  ~QGraphicsItemGroup(this);
  operator_delete(this);
  return this;
}
