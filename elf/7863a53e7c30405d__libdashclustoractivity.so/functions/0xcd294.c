// 功能：platformtheme：设置 QGraphicsPixmapItem。
// 名称：setQGraphicsPixmapItem
// 地址：0xcd294
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setQGraphicsPixmapItem(QSharedPointer<QGraphicsScene>,
   QSharedPointer<QGraphicsPixmapItem>, bool) */

void __thiscall
platformtheme::setQGraphicsPixmapItem
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  if (param_4 == 0) {
    QGraphicsItem::hide((QGraphicsItem *)*param_3);
  }
  else {
    QGraphicsItem::show((QGraphicsItem *)*param_3);
  }
  QGraphicsScene::addItem((QGraphicsItem *)*param_2);
  return;
}
