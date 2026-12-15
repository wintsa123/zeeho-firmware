// 功能：platformtheme：设置 QGraphicsPixmapItem。
// 名称：setQGraphicsPixmapItem
// 地址：0xd1e0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::setQGraphicsPixmapItem(QSharedPointer<QGraphicsScene>,
   QSharedPointer<MyQGraphicsPixmapItem>, QString const&, QPointF const&, bool, bool) */

void __thiscall
platformtheme::setQGraphicsPixmapItem
          (undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
          undefined4 param_5,char param_6,char param_7)

{
  int iVar1;
  RefCount *local_30 [6];

  iVar1 = *param_3;
  if ((param_6 == '\0') && (param_7 == '\0')) {
    local_30[0] = (RefCount *)*param_4;
    QtPrivate::RefCount::ref(local_30[0]);
    QString::operator=((QString *)(iVar1 + 0x10),(QString *)local_30);
    QString::~QString((QString *)local_30);
  }
  else {
    QPixmap::QPixmap((QPixmap *)local_30,param_4,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    QPixmap::~QPixmap((QPixmap *)local_30);
  }
  QGraphicsItem::setPos((QPointF *)(*param_3 + 8));
  if (param_6 == '\0') {
    QGraphicsItem::hide((QGraphicsItem *)(*param_3 + 8));
  }
  else {
    QGraphicsItem::show((QGraphicsItem *)(*param_3 + 8));
  }
  QGraphicsScene::addItem((QGraphicsItem *)*param_2);
  return;
}
