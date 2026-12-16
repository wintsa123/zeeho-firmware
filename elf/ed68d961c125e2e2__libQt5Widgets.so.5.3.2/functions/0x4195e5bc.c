// 功能：QGraphicsItem：设置 Group。
// 名称：setGroup
// 地址：0x4195e5bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setGroup(QGraphicsItemGroup*) */

void __thiscall QGraphicsItem::setGroup(QGraphicsItem *this,QGraphicsItemGroup *param_1)

{
  QGraphicsItemGroup *this_00;

  if (param_1 != (QGraphicsItemGroup *)0x0) {
    QGraphicsItemGroup::addToGroup(param_1,this);
    return;
  }
  this_00 = (QGraphicsItemGroup *)group(this);
  if (this_00 == (QGraphicsItemGroup *)0x0) {
    return;
  }
  QGraphicsItemGroup::removeFromGroup(this_00,this);
  return;
}
