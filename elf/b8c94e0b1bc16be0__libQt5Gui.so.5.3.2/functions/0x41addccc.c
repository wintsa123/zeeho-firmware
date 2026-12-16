// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWindow::geometry、QRegion::QRegion、QBackingStore::beginPaint、QRegion::~QRegion、QBackingStore::paintDevice，读写参数对象字段。
// 名称：FUN_41addccc
// 地址：0x41addccc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41addccc(int param_1)

{
  QPaintDevice *pQVar1;
  QRegion *pQVar2;
  QBackingStore *this;
  QPainter aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  QWindow::geometry();
  pQVar2 = *(QRegion **)(param_1 + 0x14);
  local_30 = local_20 - local_28;
  local_38 = 0;
  uStack_34 = 0;
  iStack_2c = local_1c - local_24;
  QRegion::QRegion((QRegion *)&local_28,&local_38,0);
  QBackingStore::beginPaint(pQVar2);
  QRegion::~QRegion((QRegion *)&local_28);
  pQVar1 = (QPaintDevice *)QBackingStore::paintDevice(*(QBackingStore **)(param_1 + 0x14));
  QPainter::QPainter(aQStack_3c,pQVar1);
  QPainter::setCompositionMode(aQStack_3c,3);
  local_28 = 0;
  local_24 = 0;
  QPainter::drawPixmap(aQStack_3c,(QPointF *)&local_28,(QPixmap *)(param_1 + 0x18));
  QPainter::~QPainter(aQStack_3c);
  QBackingStore::endPaint(*(QBackingStore **)(param_1 + 0x14));
  this = *(QBackingStore **)(param_1 + 0x14);
  QRegion::QRegion((QRegion *)aQStack_3c,&local_38,0);
  local_28 = 0;
  local_24 = 0;
  QBackingStore::flush(this,(QRegion *)aQStack_3c,(QWindow *)0x0,(QPoint *)&local_28);
  QRegion::~QRegion((QRegion *)aQStack_3c);
  return;
}
