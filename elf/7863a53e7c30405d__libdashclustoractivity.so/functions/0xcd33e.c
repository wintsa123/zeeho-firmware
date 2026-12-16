// 功能：platformtheme：设置 QGraphicsTextItem。
// 名称：setQGraphicsTextItem
// 地址：0xcd33e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setQGraphicsTextItem(QSharedPointer<QGraphicsScene>,
   QSharedPointer<ClipQGraphicsTextItem>, QString const&, QPointF const&, QString const&, QFont
   const&, bool) */

void platformtheme::setQGraphicsTextItem
               (undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  QColor *pQVar1;
  char in_stack_0000000c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int *piStack_20;
  undefined4 uStack_1c;

  uStack_28 = param_1;
  puStack_24 = param_2;
  piStack_20 = param_3;
  uStack_1c = param_4;
  QGraphicsTextItem::setPlainText((QString *)*param_3);
  QGraphicsItem::setPos((QPointF *)(*param_3 + 8));
  pQVar1 = (QColor *)*param_3;
  QColor::setNamedColor((QString *)&uStack_28);
  QGraphicsTextItem::setDefaultTextColor(pQVar1);
  QGraphicsTextItem::setFont((QFont *)*param_3);
  if (in_stack_0000000c == '\0') {
    QGraphicsItem::hide((QGraphicsItem *)(*param_3 + 8));
  }
  else {
    QGraphicsItem::show((QGraphicsItem *)(*param_3 + 8));
  }
  QGraphicsScene::addItem((QGraphicsItem *)*param_2);
  return;
}
