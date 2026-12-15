// 功能：实现 isObscuredBy：检查条件或比较数据并返回判断结果；调用 QGraphicsPixmapItem::isObscuredBy、QGraphicsItem::isObscuredBy，返回处理结果。
// 名称：isObscuredBy
// 地址：0x419591ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::isObscuredBy(QGraphicsItem const*) const */

void QGraphicsPixmapItem::isObscuredBy(QGraphicsItem *param_1)

{
  QGraphicsItem *in_r1;

  QGraphicsItem::isObscuredBy(param_1,in_r1);
  return;
}
