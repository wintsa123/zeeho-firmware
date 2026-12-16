// 功能：DashTheme01：设置 ToolbarItem。
// 名称：setToolbarItem
// 地址：0xbd3b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::setToolbarItem(QSharedPointer<QGraphicsTextItem>, QString const&, QPointF const&) */

void DashTheme01::setToolbarItem(undefined4 param_1,int *param_2)

{
  QGraphicsTextItem::setPlainText((QString *)*param_2);
  QGraphicsItem::setPos((QPointF *)(*param_2 + 8));
  return;
}
