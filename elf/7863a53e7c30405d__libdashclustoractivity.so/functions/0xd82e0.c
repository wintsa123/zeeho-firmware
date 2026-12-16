// 功能：platformtheme::NormalSence_ctrl(bool)：常规场景显隐控制；把 this[0x604] 设为入参并在一大批场景图形项上调用 setVisibleSenceItem（偏移 0x428/0x400/0x430/0x438/0x420/0x3b8/0x410/0x418/0xb4/0xbc/0xc4/0x74/0xcc/0xac/0x440/0x124/0x448 等）；参数为假时从 QGraphicsScene 移除 this+0x1e4 项并停定时器、调 PgearUiSheet、设置黑色背景；为真时加入该项，按 this[0x301] 设透明/黑背景，按场景 this+0x574 决定调用 INFOobj_show+DashUiSheet 还是 PgearUiSheet，最后 slot_delayUpdateGear。
// 名称：NormalSence_ctrl
// 地址：0xd82e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::NormalSence_ctrl(bool) */

void platformtheme::NormalSence_ctrl(bool param_1)

{
  platformtheme *this;
  int in_r1;
  QString *pQVar1;
  platformtheme *appStack_20 [3];

  this = (platformtheme *)(uint)param_1;
  this[0x604] = SUB41(in_r1,0);
  if (*(int *)(this + 0x1e4) != 0) {
    appStack_20[0] = this;
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x428);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x400);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x430);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x438);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x420);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x428);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x3b8);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x410);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x418);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xb4);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xbc);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xc4);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x74);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xcc);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20,this + 0xac);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)appStack_20);
    if (in_r1 == 0) {
      QGraphicsScene::removeItem(*(QGraphicsItem **)(this + 0x1e4));
    }
    else {
      QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
    }
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x440);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x124);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20,this + 0x448);
    setVisibleSenceItem(this,(QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    QSharedPointer<MyQGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<MyQGraphicsPixmapItem> *)appStack_20);
    if (in_r1 == 0) {
      QTimer::stop();
      PgearUiSheet();
      pQVar1 = *(QString **)(this + 0x1ec);
      QString::QString((QString *)appStack_20,"background: black;");
      QWidget::setStyleSheet(pQVar1);
      QString::~QString((QString *)appStack_20);
    }
    else {
      pQVar1 = *(QString **)(this + 0x1ec);
      if (this[0x301] == (platformtheme)0x0) {
        QString::QString((QString *)appStack_20,"background: transparent;");
        QWidget::setStyleSheet(pQVar1);
      }
      else {
        QString::QString((QString *)appStack_20,"background: black;");
        QWidget::setStyleSheet(pQVar1);
      }
      QString::~QString((QString *)appStack_20);
      if ((*(uint *)(this + 0x574) & 0xfffffffd) == 1) {
        INFOobj_show(this,*(undefined4 *)(this + 0x584));
        DashUiSheet(this);
      }
      else {
        PgearUiSheet();
      }
    }
    slot_delayUpdateGear(this);
  }
  return;
}
