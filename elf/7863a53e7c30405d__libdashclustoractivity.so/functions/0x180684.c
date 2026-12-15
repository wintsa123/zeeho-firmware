// 功能：将调用转交给 itemChange。
// 名称：itemChange
// 地址：0x180684
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to MyQGraphicsPixmapItem::itemChange(QGraphicsItem::GraphicsItemChange,
   QVariant const&) */

void __thiscall MyQGraphicsPixmapItem::itemChange(MyQGraphicsPixmapItem *this,int param_2)

{
  itemChange(this,param_2 + -8);
  return;
}
