// 功能：DashTheme01 slot_debugtimer 中可见写入图形文本、显示图形项、隐藏图形项，间接调用目标待核。
// 名称：slot_debugtimer
// 地址：0x4afd8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_debugtimer() */

void __thiscall DashTheme01::slot_debugtimer(DashTheme01 *this)

{
  code *pcVar1;
  QString *pQVar2;
  QString aQStack_20 [4];
  QString aQStack_1c [8];

  (**(code **)(*(int *)this + 0x428))();
  (**(code **)(*(int *)this + 0x430))(this,1);
  pQVar2 = *(QString **)(this + 0xcc);
  QString::QString(aQStack_20,"%1mph");
  QString::arg(aQStack_1c,aQStack_20,0x18,0,0,10,0x20);
  QGraphicsTextItem::setPlainText(pQVar2);
  QString::~QString(aQStack_1c);
  QString::~QString(aQStack_20);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xb4) + 8));
  (**(code **)(*(int *)this + 0x194))(this,0x58);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x8c) + 8));
  pQVar2 = *(QString **)(this + 0xdc);
  QString::QString(aQStack_1c,"100%");
  QGraphicsTextItem::setPlainText(pQVar2);
  QString::~QString(aQStack_1c);
  pQVar2 = *(QString **)(this + 0xe4);
  QString::QString(aQStack_1c,"110km");
  QGraphicsTextItem::setPlainText(pQVar2);
  QString::~QString(aQStack_1c);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xac) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xcc) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x114) + 8));
  pcVar1 = *(code **)(*(int *)this + 0x170);
  QString::QString(aQStack_1c,"12:45");
  (*pcVar1)(this,aQStack_1c);
  QString::~QString(aQStack_1c);
  pcVar1 = *(code **)(*(int *)this + 0x2b8);
  QString::QString(aQStack_1c,"40");
  (*pcVar1)(this,aQStack_1c);
  QString::~QString(aQStack_1c);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x2c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x34) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x44) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x11c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x4c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x54) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x5c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 100) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x6c) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x1e0) + 8));
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xc4) + 8));
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x84) + 8));
  return;
}
