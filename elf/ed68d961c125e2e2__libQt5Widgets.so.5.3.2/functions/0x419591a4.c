// 功能：将调用转交给 QAbstractGraphicsShapeItem::isObscuredBy。
// 名称：isObscuredBy
// 地址：0x419591a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::isObscuredBy(QGraphicsItem const*) const */

void QGraphicsSimpleTextItem::isObscuredBy(QGraphicsItem *param_1)

{
  QAbstractGraphicsShapeItem::isObscuredBy(param_1);
  return;
}
