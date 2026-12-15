// 功能：DashTheme01：设置 ToolbarItem。
// 名称：setToolbarItem
// 地址：0xbd39a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::setToolbarItem(QSharedPointer<QGraphicsPixmapItem>, QPixmap, QPointF const&) */

void DashTheme01::setToolbarItem(undefined4 param_1,undefined4 *param_2)

{
  QGraphicsPixmapItem::setPixmap((QPixmap *)*param_2);
  QGraphicsItem::setPos((QPointF *)*param_2);
  return;
}
