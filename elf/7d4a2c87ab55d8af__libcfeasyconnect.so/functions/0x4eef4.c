// 功能：DashTheme01::NewVolumeItem：创建音量条图形项——深灰圆角矩形底框、两条水平线以及 v_up.png 上箭头图标，分别设置位置/Z 值并加入场景。
// 名称：NewVolumeItem
// 地址：0x4eef4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::NewVolumeItem() */

void __thiscall DashTheme01::NewVolumeItem(DashTheme01 *this)

{
  GraphicsRoundRect *this_00;
  QRectF *pQVar1;
  QGraphicsLineItem *pQVar2;
  QGraphicsPixmapItem *this_01;
  QPen aQStack_4c [4];
  QPen aQStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  this_00 = operator_new(0x28);
  GraphicsRoundRect::GraphicsRoundRect(this_00,(QGraphicsItem *)0x0);
  *(GraphicsRoundRect **)(this + 0x200) = this_00;
  local_44 = QString::fromLatin1_helper("#3C3C3C",7);
  QColor::setNamedColor((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  QColor::operator=((QColor *)(this_00 + 0x18),(QColor *)&local_40);
  pQVar1 = *(QRectF **)(this + 0x200);
  *(undefined4 *)(pQVar1 + 0x10) = 0x42800000;
  *(undefined4 *)(pQVar1 + 8) = 0;
  *(undefined4 *)(pQVar1 + 0xc) = 0;
  *(undefined4 *)(pQVar1 + 0x14) = 0x435c0000;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  QGraphicsItem::update(pQVar1);
  QGraphicsItem::setPos(944.0,185.0);
  QGraphicsItem::setZValue(3.0);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  pQVar2 = operator_new(8);
  QGraphicsLineItem::QGraphicsLineItem(pQVar2,(QGraphicsItem *)0x0);
  *(QGraphicsLineItem **)(this + 0x204) = pQVar2;
  QPen::QPen(aQStack_4c);
  QColor::setRgb((int)&local_40,0xf1,0xf3,0xf5);
  QPen::setColor((QColor *)aQStack_4c);
  QPen::setWidth((int)aQStack_4c);
  QPen::setCapStyle(aQStack_4c,0x20);
  QGraphicsLineItem::setPen(*(QPen **)(this + 0x204));
  QGraphicsItem::setZValue(5.0);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  local_40 = 0x44740000;
  local_3c = 0x434a0000;
  local_38 = 0x44740000;
  local_34 = 0x43ab0000;
  QGraphicsLineItem::setLine(*(QLineF **)(this + 0x204));
  pQVar2 = operator_new(8);
  QGraphicsLineItem::QGraphicsLineItem(pQVar2,(QGraphicsItem *)0x0);
  *(QGraphicsLineItem **)(this + 0x208) = pQVar2;
  QPen::QPen(aQStack_48);
  QColor::QColor((QColor *)&local_40,3);
  QPen::setColor((QColor *)aQStack_48);
  QPen::setWidth((int)aQStack_48);
  QPen::setCapStyle(aQStack_48,0x20);
  QGraphicsLineItem::setPen(*(QPen **)(this + 0x208));
  QGraphicsItem::setZValue(9.0);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  local_40 = 0x44740000;
  local_3c = 0x434a0000;
  local_38 = 0x44740000;
  local_34 = 0x43ab0000;
  QGraphicsLineItem::setLine(*(QLineF **)(this + 0x208));
  this_01 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(this_01,(QGraphicsItem *)0x0);
  *(QGraphicsPixmapItem **)(this + 0x20c) = this_01;
  QString::QString((QString *)&local_44,":/res/easyconnect/btBg/v_up.png");
  QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_44,0);
  QGraphicsPixmapItem::setPixmap((QPixmap *)this_01);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString((QString *)&local_44);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x228));
  QGraphicsItem::setPos(960.0,358.0);
  QGraphicsItem::setZValue(9.0);
  QPen::~QPen(aQStack_48);
  QPen::~QPen(aQStack_4c);
  return;
}
