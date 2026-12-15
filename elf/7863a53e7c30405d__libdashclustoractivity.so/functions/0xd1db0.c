// 功能：platformtheme：设置 QGraphicsPixmapItem。
// 名称：setQGraphicsPixmapItem
// 地址：0xd1db0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setQGraphicsPixmapItem(QSharedPointer<QGraphicsScene>,
   QSharedPointer<QGraphicsPixmapItem>, QString const&, QPointF const&, bool) */

void __thiscall
platformtheme::setQGraphicsPixmapItem
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
          undefined4 param_5,char param_6)

{
  QPixmap *pQVar1;
  QPixmap aQStack_30 [24];

  pQVar1 = (QPixmap *)*param_3;
  QPixmap::QPixmap(aQStack_30,param_4,0);
  QGraphicsPixmapItem::setPixmap(pQVar1);
  QPixmap::~QPixmap(aQStack_30);
  QGraphicsItem::setPos((QPointF *)*param_3);
  if (param_6 == '\0') {
    QGraphicsItem::hide((QGraphicsItem *)*param_3);
  }
  else {
    QGraphicsItem::show((QGraphicsItem *)*param_3);
  }
  QGraphicsScene::addItem((QGraphicsItem *)*param_2);
  return;
}
