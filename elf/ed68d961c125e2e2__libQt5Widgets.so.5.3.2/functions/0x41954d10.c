// 功能：实现 topLevelItem：处理相关业务逻辑；调用 QGraphicsItem::topLevelItem、parentItem，包含循环遍历，返回处理结果。
// 名称：topLevelItem
// 地址：0x41954d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::topLevelItem() const */

QGraphicsItem * __thiscall QGraphicsItem::topLevelItem(QGraphicsItem *this)

{
  QGraphicsItem *this_00;

  do {
    this_00 = this;
    this = (QGraphicsItem *)parentItem(this_00);
  } while (this != (QGraphicsItem *)0x0);
  return this_00;
}
