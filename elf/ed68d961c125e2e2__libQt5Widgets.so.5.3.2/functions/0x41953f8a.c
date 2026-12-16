// 功能：实现 shape：处理相关业务逻辑；调用 QGraphicsTextItem::shape、QPainterPath::QPainterPath、QPainterPath::addRect、QPainterPath::~QPainterPath，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：shape
// 地址：0x41953f8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::shape() const */

void QGraphicsTextItem::shape(void)

{
  QPainterPath *in_r0;
  int in_r1;
  QPainterPath aQStack_14 [4];

  if (**(int **)(in_r1 + 0x10) == 0) {
    QPainterPath::QPainterPath(in_r0);
  }
  else {
    QPainterPath::QPainterPath(aQStack_14);
    QPainterPath::addRect((QRectF *)aQStack_14);
    QPainterPath::QPainterPath(in_r0,aQStack_14);
    QPainterPath::~QPainterPath(aQStack_14);
  }
  return;
}
