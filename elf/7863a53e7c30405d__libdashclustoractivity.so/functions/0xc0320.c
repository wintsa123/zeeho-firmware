// 功能：DashTheme01：设置 ViewUi。
// 名称：setViewUi
// 地址：0xc0320
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::setViewUi() */

void __thiscall DashTheme01::setViewUi(DashTheme01 *this)

{
  byte bVar1;
  QDebug *pQVar2;
  int iVar3;
  QFont *pQVar4;
  ChargeWidget *pCVar5;
  DashTheme01 *pDVar6;
  uint in_fpscr;
  QFontMetrics aQStack_68 [4];
  undefined *local_64 [2];
  undefined *local_5c [2];
  undefined *local_54 [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined *local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x150;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "void DashTheme01::setViewUi()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_64,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)local_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x150);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setViewUi");
  QString::QString((QString *)local_44,"===|DashTheme01::setViewUi start");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_44);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)local_44);
  QString::~QString((QString *)&local_4c);
  QString::~QString((QString *)local_54);
  QDateTime::~QDateTime((QDateTime *)local_5c);
  QDebug::~QDebug((QDebug *)local_64);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
  pDVar6 = this + 0x1e4;
  *(undefined4 *)(this + 0x1f8) = *(undefined4 *)(this + 0x648);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x650);
  local_4c = 0x41100000;
  local_48 = 0x431f0000;
  local_54[0] = &DAT_0018b574;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)local_54,
             (QString *)&local_4c,0);
  QString::~QString((QString *)local_54);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x658);
  local_54[0] = &DAT_0018ab9c;
  local_48 = 0x431f0000;
  local_4c = 0x41100000;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)local_54,
             (QString *)&local_4c,1);
  QString::~QString((QString *)local_54);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x660);
  local_54[0] = &DAT_0018ad30;
  local_4c = 0x41100000;
  local_48 = 0x43590000;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)local_54,
             (QString *)&local_4c,1);
  QString::~QString((QString *)local_54);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x668);
  local_54[0] = &DAT_0018aebc;
  local_4c = 0x41100000;
  local_48 = 0x43898000;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)local_54,
             (QString *)&local_4c,1);
  QString::~QString((QString *)local_54);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x670);
  local_4c = 0x41100000;
  local_48 = 0x43a68000;
  local_54[0] = &DAT_0018b030;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)local_54,
             (QString *)&local_4c,1);
  QString::~QString((QString *)local_54);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x74);
  local_4c = 0x43d28000;
  local_48 = 0x43db0000;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)&local_4c,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x7c);
  local_4c = 0x44120000;
  local_48 = 0;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)&local_4c,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x678);
  local_4c = 0x431370a4;
  local_48 = 0x435670a4;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)&local_4c,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x680);
  local_4c = 0x42e40000;
  local_48 = 0x43360000;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)&local_4c,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QGraphicsItem::setZValue(2.0);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
  *(undefined4 *)(this + 500) = *(undefined4 *)(this + 0x688);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x84);
  local_4c = 0x44574000;
  local_48 = 0x44020000;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)&local_4c,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x94);
  local_4c = 0x44454000;
  local_48 = 0x44080000;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QString *)local_44,
             (QSharedPointer<QGraphicsPixmapItem> *)&local_3c,(QString *)&local_4c,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
  QGraphicsItem::setZValue(6.0);
  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x104) + 8));
  local_44[0] = &DAT_0018b19c;
  platformtheme::setItemFont((QString *)&local_3c,(int)this,(int)local_44);
  QFont::~QFont((QFont *)&local_3c);
  QString::~QString((QString *)local_44);
  QString::QString((QString *)&local_3c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)(this + 0x700));
  QString::~QString((QString *)&local_3c);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
  QGraphicsItem::setZValue(3.0);
  platformtheme::setItemFont((int)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x1fc);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_0018912b,0);
  local_54[0] = &DAT_0018b2f0;
  pQVar4 = (QFont *)(this + 0x2f4);
  local_48 = 0x430c0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QString *)local_44,(QSharedPointer<QGraphicsPixmapItem> *)&local_3c,
             (QDateTime *)local_5c,(QString *)&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x20c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_0018913f,0);
  local_54[0] = &DAT_0018b41c;
  local_48 = 0x435d0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QString *)local_44,&local_3c,(QDateTime *)local_5c,(QString *)&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x21c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_00189176,0);
  local_54[0] = &DAT_0018b51c;
  local_48 = 0x43970000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QString *)local_44,&local_3c,local_5c,(QString *)&local_4c,(QString *)local_54,
             pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x22c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_0018914c,0);
  local_54[0] = &DAT_0018b53c;
  local_4c = 0x429c0000;
  local_48 = 0x43bf8000;
  platformtheme::setQGraphicsTextItem
            (this,(QString *)local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,
             pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x204);
  local_5c[0] = &DAT_0018b55c;
  local_54[0] = &DAT_0018abe8;
  local_48 = 0x432b0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QString *)local_44,(QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,
             (QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x214);
  local_5c[0] = &DAT_0018ac08;
  local_54[0] = &DAT_0018ac30;
  local_48 = 0x437c0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QString *)local_44,(QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,
             (QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x224);
  local_5c[0] = &DAT_0018ac50;
  local_4c = 0x429c0000;
  local_54[0] = &DAT_0018ac78;
  local_48 = 0x43a68000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x234);
  local_5c[0] = &DAT_0018ac98;
  local_54[0] = &DAT_0018acb0;
  local_48 = 0x43cf0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((int)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x23c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_00189156,0);
  local_54[0] = &DAT_0018acd0;
  local_48 = 0x430c0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x24c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_00189163,0);
  local_54[0] = &DAT_0018acf0;
  local_48 = 0x435d0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x25c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_00189170,0);
  local_54[0] = &DAT_0018ad10;
  local_48 = 0x43970000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x26c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_00189183,0);
  local_54[0] = &DAT_0018ad7c;
  local_4c = 0x429c0000;
  local_48 = 0x43bf8000;
  platformtheme::setQGraphicsTextItem
            (this,local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x244);
  local_5c[0] = &DAT_0018ad9c;
  local_4c = 0x429c0000;
  local_54[0] = &DAT_0018adb4;
  local_48 = 0x432b0000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x254);
  local_5c[0] = &DAT_0018add4;
  local_4c = 0x429c0000;
  local_54[0] = &DAT_0018adfc;
  local_48 = 0x437c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x264);
  local_5c[0] = &DAT_0018ae1c;
  local_48 = 0x43a68000;
  local_54[0] = &DAT_0018ae44;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x274);
  local_5c[0] = &DAT_0018ae64;
  local_4c = 0x429c0000;
  local_54[0] = &DAT_0018ae7c;
  local_48 = 0x43cf0000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((int)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x27c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_00189196,0);
  local_54[0] = &DAT_0018ae9c;
  local_48 = 0x430c0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x28c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_001891a3,0);
  local_54[0] = &DAT_0018af08;
  local_48 = 0x435d0000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x29c);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_001891b0,0);
  local_54[0] = &DAT_0018af28;
  local_48 = 0x43970000;
  local_4c = 0x429c0000;
  platformtheme::setQGraphicsTextItem
            (this,local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x2ac);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_001891bd,0);
  local_54[0] = &DAT_0018af48;
  local_4c = 0x429c0000;
  local_48 = 0x43bf8000;
  platformtheme::setQGraphicsTextItem
            (this,local_44,&local_3c,(QString *)local_5c,&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x284);
  local_5c[0] = &DAT_0018af68;
  local_4c = 0x429c0000;
  local_54[0] = &DAT_0018af84;
  local_48 = 0x432b0000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x294);
  local_5c[0] = &DAT_0018afa4;
  local_4c = 0x429c0000;
  local_54[0] = &DAT_0018afbc;
  local_48 = 0x437c0000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x2a4);
  local_5c[0] = &DAT_0018afdc;
  local_4c = 0x429c0000;
  local_54[0] = &DAT_0018aff8;
  local_48 = 0x43a68000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x2b4);
  local_5c[0] = &DAT_0018b018;
  local_4c = 0x429c0000;
  local_54[0] = &DAT_0018b080;
  local_48 = 0x43cf0000;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0x690);
  QCoreApplication::translate((char *)local_5c,"TrMenu",&DAT_001891ca,0);
  local_4c = 0x41800000;
  local_48 = 0x44010000;
  local_54[0] = &DAT_0018b0a0;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,local_5c,&local_4c,local_54,pQVar4,1
            );
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0x698);
  local_5c[0] = &DAT_0018b0c0;
  local_48 = 0x43c08000;
  local_4c = 0x43040000;
  local_54[0] = &DAT_0018b0d4;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<QGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((int)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xb4);
  local_5c[0] = &DAT_0018b0f4;
  local_4c = 0x43c08000;
  local_48 = 0x42e40000;
  local_54[0] = &DAT_0018b10c;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((int)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QFontMetrics::QFontMetrics(aQStack_68,pQVar4);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xc4);
  local_64[0] = &DAT_0018b12c;
  QString::QString((QString *)local_5c,"H");
  iVar3 = QFontMetrics::width((QString *)aQStack_68,(int)local_5c);
  local_48 = 0x42cc0000;
  local_54[0] = &DAT_0018b140;
  local_4c = VectorSignedToFloat(0x200 - iVar3 / 2,(byte)(in_fpscr >> 0x16) & 3);
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_64,
             (platformtheme *)&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QString::~QString((QString *)local_64);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)local_64,(int)this);
  QFont::~QFont((QFont *)local_64);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xbc);
  local_5c[0] = &DAT_0018b160;
  local_4c = 0x43ed0000;
  local_48 = 0x43b80000;
  local_54[0] = &DAT_0018b17c;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,
             (platformtheme *)&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)local_5c,(int)this);
  QFont::~QFont((QFont *)local_5c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xcc);
  local_5c[0] = &DAT_0018b1cc;
  local_4c = 0x43ee8000;
  local_48 = 0x43dd8000;
  local_54[0] = &DAT_0018b1ec;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,
             (platformtheme *)&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)local_54,(int)this);
  QFont::~QFont((QFont *)local_54);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xd4);
  local_5c[0] = &DAT_0018b20c;
  local_4c = 0x44220000;
  local_48 = 0x40a00000;
  local_54[0] = &DAT_0018b224;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,
             (platformtheme *)&local_4c,(QString *)local_54,pQVar4,0);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)&local_4c,(int)this);
  QFont::~QFont((QFont *)&local_4c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xdc);
  local_5c[0] = &DAT_0018b244;
  local_4c = 0x43ad0000;
  local_48 = 0x440a0000;
  local_54[0] = &DAT_0018b260;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,
             (platformtheme *)&local_4c,(QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xdc);
  BaseTheme::saveItemPos
            ((BaseTheme *)this,(QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,this + 0x148);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  platformtheme::setItemFont((platformtheme *)local_44,(int)this);
  QFont::~QFont((QFont *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xe4);
  local_5c[0] = &DAT_0018b280;
  local_48 = 0x4408c000;
  local_4c = 0x43cf8000;
  local_54[0] = &DAT_0018b298;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xfc);
  local_5c[0] = &DAT_0018b2b8;
  local_48 = 0x4408c000;
  local_4c = 0x44544000;
  local_54[0] = &DAT_0018b2d0;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0xf4);
  local_5c[0] = &DAT_0018b310;
  local_48 = 0x4408c000;
  local_4c = 0x44684000;
  local_54[0] = &DAT_0018b32c;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
  QGraphicsItem::stackBefore((QGraphicsItem *)(*(int *)(this + 0x9c) + 8));
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer<MyQGraphicsPixmapItem>
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x8c);
  local_4c = 0x43a28000;
  local_48 = 0x440cc000;
  platformtheme::setQGraphicsPixmapItem
            ((platformtheme *)this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,&local_4c,0);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  platformtheme::setItemFont((platformtheme *)&local_3c,(int)this);
  QFont::~QFont((QFont *)&local_3c);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0x6a0);
  local_5c[0] = &DAT_0018b34c;
  local_48 = 0x44014000;
  local_4c = 0x425c0000;
  local_54[0] = &DAT_0018b360;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0x6b8);
  local_5c[0] = &DAT_0018b380;
  local_48 = 0x44014000;
  local_4c = 0x433f0000;
  local_54[0] = &DAT_0018b394;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0x6b0);
  local_5c[0] = &DAT_0018b3b4;
  local_48 = 0x44014000;
  local_4c = 0x42f40000;
  local_54[0] = &DAT_0018b3c8;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,&local_4c,
             (QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  QSharedPointer<QGraphicsScene>::QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0x6c8);
  local_48 = 0x44014000;
  local_5c[0] = &DAT_0018b3e8;
  local_4c = 0x43810000;
  local_54[0] = &DAT_0018b3fc;
  platformtheme::setQGraphicsTextItem
            (this,(QSharedPointer<QGraphicsScene> *)local_44,
             (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_5c,
             (QString *)&local_4c,(QString *)local_54,pQVar4,1);
  QString::~QString((QString *)local_54);
  QString::~QString((QString *)local_5c);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  iVar3 = ConfigWord::GetInstance();
  bVar1 = *(byte *)(iVar3 + 0x19);
  if ((bVar1 & 2) == 0) {
    QSharedPointer<QGraphicsScene>::QSharedPointer
              ((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x6a8);
    local_54[0] = &DAT_0018b43c;
    local_48 = 0x44040000;
    local_4c = 0x426c0000;
    platformtheme::setQGraphicsPixmapItem
              ((platformtheme *)this,(QSharedPointer<QGraphicsScene> *)local_44,
               (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_54,
               (QString *)&local_4c,(bVar1 & 3) >> 1);
    QString::~QString((QString *)local_54);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
    QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
    QSharedPointer<QGraphicsScene>::QSharedPointer
              ((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x6c0);
    local_54[0] = &DAT_0018b470;
    local_48 = 0x44040000;
    local_4c = 0x43430000;
    platformtheme::setQGraphicsPixmapItem
              ((platformtheme *)this,(QSharedPointer<QGraphicsScene> *)local_44,
               (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_54,
               (QString *)&local_4c,0);
  }
  else {
    QSharedPointer<QGraphicsScene>::QSharedPointer
              ((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x6a8);
    local_54[0] = &DAT_0018b4a8;
    local_48 = 0x44040000;
    local_4c = 0x42200000;
    platformtheme::setQGraphicsPixmapItem
              ((platformtheme *)this,(QSharedPointer<QGraphicsScene> *)local_44,
               (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_54,
               (QString *)&local_4c,0);
    QString::~QString((QString *)local_54);
    QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
    QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
    QSharedPointer<QGraphicsScene>::QSharedPointer
              ((QSharedPointer<QGraphicsScene> *)local_44,pDVar6);
    QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
              ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c,this + 0x6c0);
    local_54[0] = &DAT_0018b4e0;
    local_48 = 0x44040000;
    local_4c = 0x43230000;
    platformtheme::setQGraphicsPixmapItem
              ((platformtheme *)this,(QSharedPointer<QGraphicsScene> *)local_44,
               (QSharedPointer<ClipQGraphicsTextItem> *)&local_3c,(QString *)local_54,
               (QString *)&local_4c,0);
  }
  QString::~QString((QString *)local_54);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_3c);
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)local_44);
  pCVar5 = *(ChargeWidget **)(this + 0x6e0);
  QFont::QFont((QFont *)&local_3c,pQVar4);
  ChargeWidget::getFont(pCVar5,(QSharedPointer<ClipQGraphicsTextItem> *)&local_3c);
  QFont::~QFont((QFont *)&local_3c);
  iVar3 = (**(code **)(*(int *)this + 0x4a0))(this);
  local_3c = 1;
  if (iVar3 == 0) {
    local_38 = 0x1c4;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::setViewUi()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_5c,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setViewUi");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|setViewUi 2");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)local_44);
    QString::~QString((QString *)&local_4c);
    QDateTime::~QDateTime((QDateTime *)local_54);
    QDebug::~QDebug((QDebug *)local_5c);
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x6d0));
  }
  else {
    local_38 = 0x1be;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::setViewUi()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_5c,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_4c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_44);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1be);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setViewUi");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|setViewUi 1");
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)local_44);
    QString::~QString((QString *)&local_4c);
    QDateTime::~QDateTime((QDateTime *)local_54);
    QDebug::~QDebug((QDebug *)local_5c);
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x1e4));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x6e0) + 8));
    QGraphicsItem::setZValue(-1.0);
  }
  local_3c = 1;
  local_38 = 0x1c7;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "void DashTheme01::setViewUi()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_64,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)local_54,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c7);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setViewUi");
  QString::QString((QString *)local_44,"===|DashTheme01::setViewUi end");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_44);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)local_44);
  QString::~QString((QString *)&local_4c);
  QString::~QString((QString *)local_54);
  QDateTime::~QDateTime((QDateTime *)local_5c);
  QDebug::~QDebug((QDebug *)local_64);
  QFontMetrics::~QFontMetrics(aQStack_68);
  return;
}
