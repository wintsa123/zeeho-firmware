// 功能：实现 opaqueArea：处理相关业务逻辑；调用 QAbstractGraphicsShapeItem::opaqueArea、QBrush::isOpaque、QGraphicsItem::opaqueArea、QGraphicsItem::isClipped、QGraphicsItem::clipPath，根据条件分支处理，返回处理结果。
// 名称：opaqueArea
// 地址：0x41958f14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractGraphicsShapeItem::opaqueArea() const */

void QAbstractGraphicsShapeItem::opaqueArea(void)

{
  QGraphicsItem *in_r0;
  int iVar1;
  QGraphicsItem *in_r1;

  iVar1 = QBrush::isOpaque();
  if (iVar1 == 0) {
    QGraphicsItem::opaqueArea(in_r0);
  }
  else {
    iVar1 = QGraphicsItem::isClipped(in_r1);
    if (iVar1 == 0) {
      (**(code **)(*(int *)in_r1 + 0x10))();
    }
    else {
      QGraphicsItem::clipPath();
    }
  }
  return;
}
