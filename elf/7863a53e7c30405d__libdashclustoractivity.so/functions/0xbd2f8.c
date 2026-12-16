// 功能：将调用转交给 QGraphicsItem::setVisible。
// 名称：hide
// 地址：0xbd2f8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QGraphicsItem::hide() */

void __thiscall QGraphicsItem::hide(QGraphicsItem *this)

{
  QGraphicsItem::setVisible(SUB41(this,0));
  return;
}
