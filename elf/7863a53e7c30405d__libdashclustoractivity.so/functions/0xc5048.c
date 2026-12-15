// 功能：构造 DashTheme01 对象。
// 名称：DashTheme01
// 地址：0xc5048
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::DashTheme01(QWidget*) */

DashTheme01 * __thiscall DashTheme01::DashTheme01(DashTheme01 *this,QWidget *param_1)

{
  byte bVar1;
  QDebug *pQVar2;
  DrawSportMode *this_00;
  QGraphicsObject *this_01;
  QGraphicsPixmapItem *pQVar3;
  ClipQGraphicsTextItem *pCVar4;
  QGraphicsTextItem *pQVar5;
  QGraphicsScene *pQVar6;
  int iVar7;
  int iVar8;
  ChargeWidget *this_02;
  QGraphicsView *this_03;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  QVector<QSharedPointer<QGraphicsPixmapItem>> *this_04;
  QGraphicsItem *pQVar13;
  int iVar14;
  QString *pQVar15;
  undefined4 *puVar16;
  QVector aQStack_220 [4];
  undefined1 auStack_21c [4];
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  undefined1 auStack_210 [4];
  undefined1 auStack_20c [4];
  undefined1 auStack_208 [4];
  undefined1 auStack_204 [4];
  DrawSportMode *local_200;
  QObject *local_1fc;
  QGraphicsObject *local_1f8;
  QObject *local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  QSharedPointer<ClipQGraphicsTextItem> aQStack_1b8 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_1b0 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_1a8 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_1a0 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_198 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_190 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_188 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_180 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_178 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_170 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_168 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_160 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_158 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_150 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_148 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_140 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_138 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_130 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_128 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_120 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_118 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_110 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_108 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_100 [8];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  QGraphicsScene *local_b8;
  QObject *local_b4;
  ChargeWidget *local_b0;
  QObject *local_ac;
  QGraphicsView *local_a8;
  QObject *local_a4;
  code *local_a0;
  undefined4 local_9c;
  code *local_98;
  undefined4 uStack_94;
  code *local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 uStack_84;
  code *local_80;
  undefined4 local_7c;
  code *local_78;
  undefined4 uStack_74;
  code *local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 uStack_64;
  code *local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  code *local_50;
  int local_4c;
  char *local_48;
  char *local_44;
  char *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  platformtheme::platformtheme((platformtheme *)this,param_1);
  this_04 = (QVector<QSharedPointer<QGraphicsPixmapItem>> *)(this + 0x6ec);
  *(undefined2 *)(this + 0x644) = 0;
  *(undefined **)(this + 8) = &DAT_02127c28;
  *(undefined ***)this = &PTR_metaObject_02127718;
  this[0x646] = (DashTheme01)0x0;
  *(undefined4 *)(this + 0x648) = 0;
  *(undefined4 *)(this + 0x64c) = 0;
  *(undefined4 *)(this + 0x650) = 0;
  *(undefined4 *)(this + 0x654) = 0;
  *(undefined4 *)(this + 0x658) = 0;
  *(undefined4 *)(this + 0x65c) = 0;
  *(undefined4 *)(this + 0x660) = 0;
  *(undefined4 *)(this + 0x664) = 0;
  *(undefined4 *)(this + 0x668) = 0;
  *(undefined4 *)(this + 0x66c) = 0;
  *(undefined4 *)(this + 0x670) = 0;
  *(undefined4 *)(this + 0x674) = 0;
  *(undefined4 *)(this + 0x678) = 0;
  *(undefined4 *)(this + 0x67c) = 0;
  *(undefined4 *)(this + 0x680) = 0;
  *(undefined4 *)(this + 0x684) = 0;
  *(undefined4 *)(this + 0x688) = 0;
  *(undefined4 *)(this + 0x68c) = 0;
  *(undefined4 *)(this + 0x690) = 0;
  *(undefined4 *)(this + 0x694) = 0;
  *(undefined4 *)(this + 0x698) = 0;
  *(undefined4 *)(this + 0x69c) = 0;
  *(undefined4 *)(this + 0x6a0) = 0;
  *(undefined4 *)(this + 0x6a4) = 0;
  *(undefined4 *)(this + 0x6a8) = 0;
  *(undefined4 *)(this + 0x6ac) = 0;
  *(undefined4 *)(this + 0x6b0) = 0;
  *(undefined4 *)(this + 0x6b4) = 0;
  *(undefined4 *)(this + 0x6b8) = 0;
  *(undefined4 *)(this + 0x6bc) = 0;
  *(undefined4 *)(this + 0x6c0) = 0;
  *(undefined4 *)(this + 0x6c4) = 0;
  *(undefined4 *)(this + 0x6c8) = 0;
  *(undefined4 *)(this + 0x6cc) = 0;
  *(undefined4 *)(this + 0x6d0) = 0;
  *(undefined4 *)(this + 0x6d4) = 0;
  *(undefined4 *)(this + 0x6d8) = 0;
  *(undefined4 *)(this + 0x6dc) = 0;
  *(undefined4 *)(this + 0x6e0) = 0;
  *(undefined4 *)(this + 0x6e4) = 0;
  *(undefined4 *)(this + 0x6e8) = 0;
  *(undefined4 *)(this + 0x6f4) = 0;
  *(undefined4 **)(this + 0x6ec) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x6f0) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x6f8) = 0xffffffff;
  *(undefined4 *)(this + 0x6fc) = 0xffffffff;
  QFont::QFont((QFont *)(this + 0x700));
  *(undefined4 *)(this + 0x708) = 0;
  QImage::QImage((QImage *)(this + 0x70c));
  *(undefined4 *)(this + 0x71c) = 0xffffffff;
  *(undefined4 *)(this + 0x724) = 0xffffffff;
  *(undefined2 *)(this + 0x720) = 0;
  QString::QString((QString *)(this + 0x728),"");
  QString::QString((QString *)(this + 0x72c),"");
  QTimer::QTimer((QTimer *)(this + 0x730),(QObject *)0x0);
  *(undefined4 *)(this + 0x74c) = 3;
  *(undefined4 *)(this + 0x748) = 0;
  QString::QString((QString *)(this + 0x750),"");
  QString::QString((QString *)(this + 0x754),"");
  QTimer::QTimer((QTimer *)(this + 0x758),(QObject *)0x0);
  QTimer::QTimer((QTimer *)(this + 0x770),(QObject *)0x0);
  QTimer::QTimer((QTimer *)(this + 0x788),(QObject *)0x0);
  *(undefined4 *)(this + 0x7a0) = 0;
  *(undefined4 *)(this + 0x7a4) = 0;
  *(undefined4 *)(this + 0x7a8) = 0;
  this[0x7ac] = (DashTheme01)0x0;
  *(undefined4 *)(this + 0x7b0) = 0;
  *(undefined4 *)(this + 0x7b4) = 0;
  local_50 = (code *)0x1;
  local_4c = 0xb;
  *(undefined4 *)(this + 0x7b8) = 0;
  local_48 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  *(undefined4 *)(this + 0x7bc) = 0;
  *(undefined4 *)(this + 0x7c0) = 0;
  local_44 = "DashTheme01::DashTheme01(QWidget*)";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_78,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_60,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_70);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_70);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xb);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DashTheme01");
  QString::QString((QString *)&local_58,"===|DashTheme01 start");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_58);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_58);
  QString::~QString((QString *)&local_70);
  QString::~QString((QString *)&local_60);
  QDateTime::~QDateTime((QDateTime *)&local_68);
  QDebug::~QDebug((QDebug *)&local_78);
  QWidget::setWindowFlags(this,0x800);
  QWidget::setAttribute(this,0x78,1);
  QWidget::setFocusPolicy(this,0xb);
  this_00 = operator_new(0x170);
  DrawSportMode::DrawSportMode(this_00);
  local_200 = this_00;
  local_1fc = operator_new(0x10);
  *(DrawSportMode **)(local_1fc + 0xc) = this_00;
  *(code **)(local_1fc + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<DrawSportMode,QtSharedPointer::NormalDeleter>::deleter;
  *(undefined4 *)local_1fc = 1;
  *(undefined4 *)(local_1fc + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(local_1fc,SUB41(this_00,0));
  uVar11 = *(undefined4 *)(this + 0x68c);
  *(QObject **)(this + 0x68c) = local_1fc;
  uVar12 = *(undefined4 *)(this + 0x688);
  *(DrawSportMode **)(this + 0x688) = local_200;
  local_200 = (DrawSportMode *)uVar12;
  local_1fc = (QObject *)uVar11;
  QSharedPointer<DrawSportMode>::~QSharedPointer((QSharedPointer<DrawSportMode> *)&local_200);
  this_01 = operator_new(0x10);
  *(undefined4 *)this_01 = 0;
  *(undefined4 *)(this_01 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this_01 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this_01 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  QGraphicsObject::QGraphicsObject(this_01,(QGraphicsItem *)0x0);
  *(undefined **)(this_01 + 8) = &DAT_02127c90;
  *(undefined ***)this_01 = &PTR_metaObject_02127c50;
  local_1f8 = this_01;
  local_1f4 = operator_new(0x10);
  *(QGraphicsObject **)(local_1f4 + 0xc) = this_01;
  *(code **)(local_1f4 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<DrawToolMenu,QtSharedPointer::NormalDeleter>::deleter;
  *(undefined4 *)local_1f4 = 1;
  *(undefined4 *)(local_1f4 + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(local_1f4,SUB41(this_01,0));
  uVar11 = *(undefined4 *)(this + 0x64c);
  *(QObject **)(this + 0x64c) = local_1f4;
  uVar12 = *(undefined4 *)(this + 0x648);
  *(QGraphicsObject **)(this + 0x648) = local_1f8;
  local_1f8 = (QGraphicsObject *)uVar12;
  local_1f4 = (QObject *)uVar11;
  QSharedPointer<DrawToolMenu>::~QSharedPointer((QSharedPointer<DrawToolMenu> *)&local_1f8);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1f0,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x684);
  *(undefined4 *)(this + 0x684) = local_1ec;
  uVar12 = *(undefined4 *)(this + 0x680);
  *(undefined4 *)(this + 0x680) = local_1f0;
  local_1f0 = uVar12;
  local_1ec = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1f0);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1e8,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x654);
  *(undefined4 *)(this + 0x654) = local_1e4;
  uVar12 = *(undefined4 *)(this + 0x650);
  *(undefined4 *)(this + 0x650) = local_1e8;
  local_1e8 = uVar12;
  local_1e4 = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1e8);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1e0,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x65c);
  *(undefined4 *)(this + 0x65c) = local_1dc;
  uVar12 = *(undefined4 *)(this + 0x658);
  *(undefined4 *)(this + 0x658) = local_1e0;
  local_1e0 = uVar12;
  local_1dc = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1e0);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1d8,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x664);
  *(undefined4 *)(this + 0x664) = local_1d4;
  uVar12 = *(undefined4 *)(this + 0x660);
  *(undefined4 *)(this + 0x660) = local_1d8;
  local_1d8 = uVar12;
  local_1d4 = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1d8);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1d0,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x66c);
  *(undefined4 *)(this + 0x66c) = local_1cc;
  uVar12 = *(undefined4 *)(this + 0x668);
  *(undefined4 *)(this + 0x668) = local_1d0;
  local_1d0 = uVar12;
  local_1cc = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1d0);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1c8,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x674);
  *(undefined4 *)(this + 0x674) = local_1c4;
  uVar12 = *(undefined4 *)(this + 0x670);
  *(undefined4 *)(this + 0x670) = local_1c8;
  local_1c8 = uVar12;
  local_1c4 = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1c8);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1c0,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x67c);
  *(undefined4 *)(this + 0x67c) = local_1bc;
  uVar12 = *(undefined4 *)(this + 0x678);
  *(undefined4 *)(this + 0x678) = local_1c0;
  local_1c0 = uVar12;
  local_1bc = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_1c0);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_1b8,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x1fc),aQStack_1b8);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_1b8);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_1b0,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x204),aQStack_1b0);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_1b0);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_1a8,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x20c),aQStack_1a8);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_1a8);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_1a0,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x214),aQStack_1a0);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_1a0);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_198,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x21c),aQStack_198);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_198);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_190,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x224),aQStack_190);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_190);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_188,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x22c),aQStack_188);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_188);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_180,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x234),aQStack_180);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_180);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_178,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x23c),aQStack_178);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_178);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_170,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x244),aQStack_170);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_170);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_168,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x24c),aQStack_168);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_168);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_160,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x254),aQStack_160);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_160);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_158,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x25c),aQStack_158);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_158);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_150,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x264),aQStack_150);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_150);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_148,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x26c),aQStack_148);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_148);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_140,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x274),aQStack_140);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_140);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_138,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x27c),aQStack_138);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_138);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_130,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x284),aQStack_130);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_130);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_128,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x28c),aQStack_128);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_128);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_120,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x294),aQStack_120);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_120);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_118,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x29c),aQStack_118);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_118);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_110,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x2a4),aQStack_110);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_110);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_108,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x2ac),aQStack_108);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_108);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pCVar4 = operator_new(0x14);
  ClipQGraphicsTextItem::QGraphicsTextItem(pCVar4,pQVar13);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_100,pCVar4);
  QSharedPointer<ClipQGraphicsTextItem>::internalSwap
            ((QSharedPointer<ClipQGraphicsTextItem> *)(this + 0x2b4),aQStack_100);
  QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer(aQStack_100);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar5 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar5,pQVar13);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_f8,pQVar5);
  uVar11 = *(undefined4 *)(this + 0x694);
  *(undefined4 *)(this + 0x694) = local_f4;
  uVar12 = *(undefined4 *)(this + 0x690);
  *(undefined4 *)(this + 0x690) = local_f8;
  local_f8 = uVar12;
  local_f4 = uVar11;
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_f8)
  ;
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar5 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar5,pQVar13);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_f0,pQVar5);
  uVar11 = *(undefined4 *)(this + 0x69c);
  *(undefined4 *)(this + 0x69c) = local_ec;
  uVar12 = *(undefined4 *)(this + 0x698);
  *(undefined4 *)(this + 0x698) = local_f0;
  local_f0 = uVar12;
  local_ec = uVar11;
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_f0)
  ;
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar5 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar5,pQVar13);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_e8,pQVar5);
  uVar11 = *(undefined4 *)(this + 0x6a4);
  *(undefined4 *)(this + 0x6a4) = local_e4;
  uVar12 = *(undefined4 *)(this + 0x6a0);
  *(undefined4 *)(this + 0x6a0) = local_e8;
  local_e8 = uVar12;
  local_e4 = uVar11;
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_e8)
  ;
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_e0,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x6ac);
  *(undefined4 *)(this + 0x6ac) = local_dc;
  uVar12 = *(undefined4 *)(this + 0x6a8);
  *(undefined4 *)(this + 0x6a8) = local_e0;
  local_e0 = uVar12;
  local_dc = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_e0);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar5 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar5,pQVar13);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_d8,pQVar5);
  uVar11 = *(undefined4 *)(this + 0x6b4);
  *(undefined4 *)(this + 0x6b4) = local_d4;
  uVar12 = *(undefined4 *)(this + 0x6b0);
  *(undefined4 *)(this + 0x6b0) = local_d8;
  local_d8 = uVar12;
  local_d4 = uVar11;
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_d8)
  ;
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar5 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar5,pQVar13);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_d0,pQVar5);
  uVar11 = *(undefined4 *)(this + 0x6bc);
  *(undefined4 *)(this + 0x6bc) = local_cc;
  uVar12 = *(undefined4 *)(this + 0x6b8);
  *(undefined4 *)(this + 0x6b8) = local_d0;
  local_d0 = uVar12;
  local_cc = uVar11;
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_d0)
  ;
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar3 = operator_new(8);
  QGraphicsPixmapItem::QGraphicsPixmapItem(pQVar3,pQVar13);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_c8,pQVar3);
  uVar11 = *(undefined4 *)(this + 0x6c4);
  *(undefined4 *)(this + 0x6c4) = local_c4;
  uVar12 = *(undefined4 *)(this + 0x6c0);
  *(undefined4 *)(this + 0x6c0) = local_c8;
  local_c8 = uVar12;
  local_c4 = uVar11;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&local_c8);
  pQVar13 = *(QGraphicsItem **)(this + 0x648);
  if (pQVar13 != (QGraphicsItem *)0x0) {
    pQVar13 = pQVar13 + 8;
  }
  pQVar5 = operator_new(0x14);
  QGraphicsTextItem::QGraphicsTextItem(pQVar5,pQVar13);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_c0,pQVar5);
  uVar11 = *(undefined4 *)(this + 0x6cc);
  *(undefined4 *)(this + 0x6cc) = local_bc;
  uVar12 = *(undefined4 *)(this + 0x6c8);
  *(undefined4 *)(this + 0x6c8) = local_c0;
  local_c0 = uVar12;
  local_bc = uVar11;
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_c0)
  ;
  pQVar6 = operator_new(8);
  QGraphicsScene::QGraphicsScene(pQVar6,(QObject *)this);
  local_b8 = pQVar6;
  local_b4 = operator_new(0x10);
  *(QGraphicsScene **)(local_b4 + 0xc) = pQVar6;
  *(code **)(local_b4 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<QGraphicsScene,QtSharedPointer::NormalDeleter>::deleter;
  *(undefined4 *)local_b4 = 1;
  *(undefined4 *)(local_b4 + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(local_b4,SUB41(pQVar6,0));
  uVar11 = *(undefined4 *)(this + 0x6d4);
  *(QObject **)(this + 0x6d4) = local_b4;
  uVar12 = *(undefined4 *)(this + 0x6d0);
  *(QGraphicsScene **)(this + 0x6d0) = local_b8;
  local_b8 = (QGraphicsScene *)uVar12;
  local_b4 = (QObject *)uVar11;
  QSharedPointer<QGraphicsScene>::~QSharedPointer((QSharedPointer<QGraphicsScene> *)&local_b8);
  QGraphicsScene::setItemIndexMethod(*(undefined4 *)(this + 0x6d0),0xffffffff);
  iVar7 = BaseTheme::getUnlockNotify();
  iVar8 = ConfigWord::GetInstance();
  bVar1 = *(byte *)(iVar8 + 0x10);
  this_02 = operator_new(0x104);
  ChargeWidget::ChargeWidget(this_02,iVar7,(uint)(bVar1 >> 6));
  local_b0 = this_02;
  local_ac = operator_new(0x10);
  *(ChargeWidget **)(local_ac + 0xc) = this_02;
  *(code **)(local_ac + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<ChargeWidget,QtSharedPointer::NormalDeleter>::deleter;
  *(undefined4 *)local_ac = 1;
  *(undefined4 *)(local_ac + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(local_ac,SUB41(this_02,0));
  uVar11 = *(undefined4 *)(this + 0x6e4);
  *(QObject **)(this + 0x6e4) = local_ac;
  uVar12 = *(undefined4 *)(this + 0x6e0);
  *(ChargeWidget **)(this + 0x6e0) = local_b0;
  local_b0 = (ChargeWidget *)uVar12;
  local_ac = (QObject *)uVar11;
  QSharedPointer<ChargeWidget>::~QSharedPointer((QSharedPointer<ChargeWidget> *)&local_b0);
  pQVar6 = *(QGraphicsScene **)(this + 0x6d0);
  this_03 = operator_new(0x18);
  QGraphicsView::QGraphicsView(this_03,pQVar6,(QWidget *)this);
  local_a8 = this_03;
  local_a4 = operator_new(0x10);
  *(QGraphicsView **)(local_a4 + 0xc) = this_03;
  *(code **)(local_a4 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<QGraphicsView,QtSharedPointer::NormalDeleter>::deleter;
  *(undefined4 *)local_a4 = 1;
  *(undefined4 *)(local_a4 + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(local_a4,SUB41(this_03,0));
  uVar11 = *(undefined4 *)(this + 0x6dc);
  *(QObject **)(this + 0x6dc) = local_a4;
  uVar12 = *(undefined4 *)(this + 0x6d8);
  *(QGraphicsView **)(this + 0x6d8) = local_a8;
  local_a8 = (QGraphicsView *)uVar12;
  local_a4 = (QObject *)uVar11;
  QSharedPointer<QGraphicsView>::~QSharedPointer((QSharedPointer<QGraphicsView> *)&local_a8);
  QGraphicsView::setViewportUpdateMode(*(undefined4 *)(this + 0x6d8),1);
  QAbstractScrollArea::setVerticalScrollBarPolicy(*(undefined4 *)(this + 0x6d8),1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(undefined4 *)(this + 0x6d8),1);
  local_50 = (code *)0x0;
  local_4c = 0;
  local_48 = (char *)0x44800000;
  local_44 = (char *)0x44160000;
  QGraphicsView::setSceneRect(*(QRectF **)(this + 0x6d8));
  QWidget::setFixedSize(*(int *)(this + 0x6d8),0x400);
  pQVar15 = *(QString **)(this + 0x6d8);
  QString::QString((QString *)&local_50,"background: black;");
  QWidget::setStyleSheet(pQVar15);
  QString::~QString((QString *)&local_50);
  QWidget::hide();
  QVector<QSharedPointer<QGraphicsPixmapItem>>::append(this_04,this + 0x650);
  QVector<QSharedPointer<QGraphicsPixmapItem>>::append(this_04,this + 0x658);
  QVector<QSharedPointer<QGraphicsPixmapItem>>::append(this_04,this + 0x660);
  QVector<QSharedPointer<QGraphicsPixmapItem>>::append(this_04,this + 0x668);
  QVector<QSharedPointer<QGraphicsPixmapItem>>::append(this_04,this + 0x670);
  local_50 = (code *)0x9;
  local_4c = 0x9f;
  local_48 = (char *)0x9;
  local_44 = (char *)0xd9;
  local_40 = (char *)0x9;
  uStack_3c = 0x113;
  uStack_38 = 9;
  uStack_34 = 0x14d;
  local_30 = 9;
  uStack_2c = 0x187;
  iVar8 = QTypedArrayData<QPoint>::allocate(5,0);
  iVar14 = *(int *)(iVar8 + 0xc);
  iVar7 = 0;
  do {
    puVar16 = (undefined4 *)(iVar14 + iVar8 + iVar7 * 8);
    iVar10 = iVar7 + 1;
    iVar9 = (&local_4c)[iVar7 * 2];
    *puVar16 = (&local_50)[iVar7 * 2];
    puVar16[1] = iVar9;
    iVar7 = iVar10;
  } while (iVar10 != 5);
  *(undefined4 *)(iVar8 + 4) = 5;
  local_58 = *(code **)(this + 0x6f0);
  *(int *)(this + 0x6f0) = iVar8;
  QVector<QPoint>::QVector(aQStack_220);
  QVector<QPoint>::~QVector((QVector<QPoint> *)aQStack_220);
  QVector<QPoint>::~QVector((QVector<QPoint> *)&local_58);
  *(undefined4 *)(this + 0x6f4) = 3;
  *(undefined4 *)(this + 0x6fc) = 6;
  *(undefined4 *)(this + 0x748) = 0xc;
  GetECActivieState(this);
  InitEcModule(this);
  InitOtaModule(this);
  local_60 = BaseTheme::sig_setKm_Mile;
  local_5c = 0;
  local_58 = slot_getKm_Mile;
  local_54 = 0;
  puVar16 = operator_new(0x10);
  *puVar16 = 1;
  puVar16[1] = QtPrivate::QSlotObject<void(DashTheme01::*)(int),QtPrivate::List<int>,void>::impl;
  puVar16[2] = local_58;
  puVar16[3] = local_54;
  QObject::connectImpl
            (auStack_21c,this,&local_60,this,&local_58,puVar16,0,0,BaseTheme::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_21c);
  local_9c = 0;
  local_a0 = QTimer::timeout;
  local_98 = slot_contactTimerFunc;
  uStack_94 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DashTheme01::*)()>
            (auStack_218,(QTimer *)(this + 0x730),QTimer::timeout,0,this,slot_contactTimerFunc,0,0);
  QMetaObject::Connection::~Connection(auStack_218);
  this[0x76c] = (DashTheme01)((byte)this[0x76c] | 1);
  local_90 = QTimer::timeout;
  this[0x784] = (DashTheme01)((byte)this[0x784] | 1);
  this[0x79c] = (DashTheme01)((byte)this[0x79c] | 1);
  local_8c = 0;
  local_88 = slots_clickUp;
  uStack_84 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DashTheme01::*)()>
            (auStack_214,(QTimer *)(this + 0x758),QTimer::timeout,0,this,slots_clickUp,0,0);
  QMetaObject::Connection::~Connection(auStack_214);
  local_80 = QTimer::timeout;
  local_7c = 0;
  local_78 = slots_clickDown;
  uStack_74 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DashTheme01::*)()>
            (auStack_210,(QTimer *)(this + 0x770),QTimer::timeout,0,this,slots_clickDown,0,0);
  QMetaObject::Connection::~Connection(auStack_210);
  local_70 = QTimer::timeout;
  local_6c = 0;
  local_68 = slots_clickBack;
  uStack_64 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DashTheme01::*)()>
            (auStack_20c,(QTimer *)(this + 0x788),QTimer::timeout,0,this,slots_clickBack,0,0);
  QMetaObject::Connection::~Connection(auStack_20c);
  setViewUi(this);
  platformtheme::newFinishcb((platformtheme *)this);
  uVar11 = MCUCOMModule::GetInstance();
  QObject::connect(auStack_208,uVar11,"2MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int)",this,
                   "1updateDashViewInsEleConsumption(int)",0);
  QMetaObject::Connection::~Connection(auStack_208);
  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_vehicle_info1();
  updateDashViewInsEleConsumption(this,local_4c);
  local_50 = platformtheme::m_sigUpdateToolBar;
  local_4c = 0;
  puVar16 = operator_new(0xc);
  *puVar16 = 1;
  puVar16[1] = &DAT_000c9347;
  puVar16[2] = this;
  QObject::connectImpl
            (auStack_204,this,&local_50,this,0,puVar16,1,0,platformtheme::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_204);
  local_4c = 0x8a;
  local_50 = (code *)0x1;
  local_48 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_44 = "DashTheme01::DashTheme01(QWidget*)";
  local_40 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b8,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_60,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_b0);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_b0);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x8a);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DashTheme01");
  QString::QString((QString *)&local_58,"===|DashTheme01 end");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_58);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_58);
  QString::~QString((QString *)&local_b0);
  QString::~QString((QString *)&local_60);
  QDateTime::~QDateTime((QDateTime *)&local_a8);
  QDebug::~QDebug((QDebug *)&local_b8);
  return this;
}
