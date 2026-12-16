// 功能：platformtheme::PgearUiSheet：复制 this+0x7c 与 this+0xd4 的图形项共享指针并调用 setVisibleSenceItem 显示场景项，随后设置坐标 (584,0) 和 (648,5)。
// 名称：PgearUiSheet
// 地址：0xd0c44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::PgearUiSheet() */

void platformtheme::PgearUiSheet(void)

{
  int in_r0;
  QSharedPointer<MyQGraphicsPixmapItem> aQStack_18 [12];

  QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(aQStack_18,(QSharedPointer *)(in_r0 + 0x7c))
  ;
  setVisibleSenceItem();
  QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer(aQStack_18);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)aQStack_18,(QSharedPointer *)(in_r0 + 0xd4));
  setVisibleSenceItem();
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)aQStack_18);
  QGraphicsItem::setPos(584.0,0.0);
  QGraphicsItem::setPos(648.0,5.0);
  return;
}
