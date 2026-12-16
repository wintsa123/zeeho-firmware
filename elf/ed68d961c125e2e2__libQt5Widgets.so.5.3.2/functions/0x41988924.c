// 功能：析构 QGraphicsAnchor 对象。
// 名称：~QGraphicsAnchor
// 地址：0x41988924
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchor::~QGraphicsAnchor() */

QGraphicsAnchor * __thiscall QGraphicsAnchor::~QGraphicsAnchor(QGraphicsAnchor *this)

{
  ~QGraphicsAnchor(this);
  operator_delete(this);
  return this;
}
