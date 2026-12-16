// 功能：DashTheme01::CallNewList：遍历 this+0x224 回调列表执行控件创建回调，随后调用 NewBtItem 并内联创建音量条底框、线条与上箭头图标。
// 名称：CallNewList
// 地址：0x4f168
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::CallNewList() */

void DashTheme01::CallNewList(void)

{
  GraphicsRoundRect *this;
  QRectF *pQVar1;
  QGraphicsLineItem *pQVar2;
  QGraphicsPixmapItem *this_00;
  DashTheme01 *in_r0;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  QPen aQStack_4c [4];
  QPen aQStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar7 = 0;
  while (puVar4 = *(uint **)(in_r0 + 0x224), iVar7 < (int)(puVar4[3] - puVar4[2])) {
    if (1 < *puVar4) {
      QList<CCallbacllAdapter<DashTheme01,void>>::detach_helper((int)(in_r0 + 0x224));
    }
    iVar3 = *(int *)(*(int *)(in_r0 + 0x224) + 8) + iVar7;
    iVar7 = iVar7 + 1;
    piVar5 = *(int **)(*(int *)(in_r0 + 0x224) + iVar3 * 4 + 0x10);
    pcVar6 = (code *)*piVar5;
    iVar3 = piVar5[1] >> 1;
    if (piVar5[1] << 0x1f < 0) {
      pcVar6 = *(code **)(pcVar6 + *(int *)(piVar5[2] + iVar3));
    }
    (*pcVar6)(piVar5[2] + iVar3);
  }
  NewBtItem(in_r0);
  this = operator_new(0x28);
  GraphicsRoundRect::GraphicsRoundRect(this,(QGraphicsItem *)0x0);
  *(GraphicsRoundRect **)(in_r0 + 0x200) = this;
  uStack_44 = QString::fromLatin1_helper("#3C3C3C",7);
  QColor::setNamedColor((QString *)&uStack_40);
  QString::~QString((QString *)&uStack_44);
  QColor::operator=((QColor *)(this + 0x18),(QColor *)&uStack_40);
  pQVar1 = *(QRectF **)(in_r0 + 0x200);
  *(undefined4 *)(pQVar1 + 0x10) = 0x42800000;
  *(undefined4 *)(pQVar1 + 8) = 0;
  *(undefined4 *)(pQVar1 + 0xc) = 0;
  *(undefined4 *)(pQVar1 + 0x14) = 0x435c0000;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  QGraphicsItem::update(pQVar1);
  QGraphicsItem::setPos(944.0,185.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsScene::addItem(*(QGraphicsItem **)(in_r0 + 0x228));
  pQVar2 = operator_new(8);
  QGraphicsLineItem::QGraphicsLineItem(pQVar2,(QGraphicsItem *)0x0);
  *(QGraphicsLineItem **)(in_r0 + 0x204) = pQVar2;
  QPen::QPen(aQStack_4c);
  QColor::setRgb((int)&uStack_40,0xf1,0xf3,0xf5);
  QPen::setColor((QColor *)aQStack_4c);
  QPen::setWidth((int)aQStack_4c);
  QPen::setCapStyle(aQStack_4c,0x20);
  QGraphicsLineItem::setPen(*(QPen **)(in_r0 + 0x204));
  QGraphicsItem::setZValue(5.0);
  QGraphicsScene::addItem(*(QGraphicsItem **)(in_r0 + 0x228));
  uStack_40 = 0x44740000;
  uStack_3c = 0x434a0000;
  uStack_38 = 0x44740000;
  uStack_34 = 0x43ab0000;
  QGraphicsLineItem::setLine(*(QLineF **)(in_r0 + 0x204));
  pQVar2 = operator_new(8);
  QGraphicsLineItem::QGraphicsLineItem(pQVar2,(QGraphicsItem *)0x0);
  *(QGraphicsLineItem **)(in_r0 + 0x208) = pQVar2;
  QPen::QPen(aQStack_48);
  QColor::QColor((QColor *)&uStack_40,3);
  QPen::setColor((QColor *)aQStack_48);
  QPen::setWidth((int)aQStack_48);
  QPen::setCapStyle(aQStack_48,0x20);
  QGraphicsLineItem::setPen(*(QPen **)(in_r0 + 0x208));
  QGraphicsItem::setZValue(9.0);
  QGraphicsScene::addItem(*(QGraphicsItem **)(in_r0 + 0x228));
  uStack_40 = 0x44740000;
  uStack_3c = 0x434a0000;
  uStack_38 = 0x44740000;
  uStack_34 = 0x43ab0000;
  QGraphicsLineItem::setLine(*(QLineF **)(in_r0 + 0x208));
  this_00 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(this_00,(QGraphicsItem *)0x0);
  *(QGraphicsPixmapItem **)(in_r0 + 0x20c) = this_00;
  QString::QString((QString *)&uStack_44,":/res/easyconnect/btBg/v_up.png");
  QPixmap::QPixmap((QPixmap *)&uStack_40,(QString *)&uStack_44,0);
  QGraphicsPixmapItem::setPixmap((QPixmap *)this_00);
  QPixmap::~QPixmap((QPixmap *)&uStack_40);
  QString::~QString((QString *)&uStack_44);
  QGraphicsScene::addItem(*(QGraphicsItem **)(in_r0 + 0x228));
  QGraphicsItem::setPos(960.0,358.0);
  QGraphicsItem::setZValue(9.0);
  QPen::~QPen(aQStack_48);
  QPen::~QPen(aQStack_4c);
  return;
}
