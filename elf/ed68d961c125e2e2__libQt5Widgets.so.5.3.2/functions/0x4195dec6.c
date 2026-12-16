// 功能：析构 QGraphicsObject 对象。
// 名称：~QGraphicsObject
// 地址：0x4195dec6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsObject::~QGraphicsObject() */

QGraphicsObject * __thiscall QGraphicsObject::~QGraphicsObject(QGraphicsObject *this)

{
  ~QGraphicsObject(this);
  operator_delete(this);
  return this;
}
