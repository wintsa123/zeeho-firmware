// 功能：platformtheme::AnimationOPTIONINFO_Init：把 this+0x1fc–0x234、0x23c–0x274、0x27c–0x2b4 的 8 个 ClipQGraphicsTextItem 共享指针各组成 QList，分别存入 this+0x2d0/0x2d4/0x2d8；再对三组列表逐项设置 "pos" 属性动画（300ms，QEasingCurve 线性）用于选项进出场，并把 this+0x508..0x51c 的 finished 连到 slot_optionAnimation_finish、this+0x540..0x554 连到 slot_optionAnimation_hide。
// 名称：AnimationOPTIONINFO_Init
// 地址：0xd0f8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::AnimationOPTIONINFO_Init() */

void __thiscall platformtheme::AnimationOPTIONINFO_Init(platformtheme *this)

{
  int iVar1;
  undefined4 *puVar2;
  QEasingCurve *pQVar3;
  undefined4 uVar4;
  int iVar5;
  QList<QSharedPointer<ClipQGraphicsTextItem>> *this_00;
  QList<QSharedPointer<ClipQGraphicsTextItem>> *this_01;
  QList<QSharedPointer<ClipQGraphicsTextItem>> *this_02;
  bool bVar6;
  undefined8 uVar7;
  QByteArray aQStack_bc [4];
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  QSharedPointer<ClipQGraphicsTextItem> *local_98;
  undefined4 local_94;
  QSharedPointer<ClipQGraphicsTextItem> *local_90;
  undefined4 local_8c;
  QSharedPointer<ClipQGraphicsTextItem> *local_88;
  undefined4 local_84;
  undefined4 local_80 [4];
  QEasingCurve aQStack_70 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_68 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_60 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_58 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_50 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_48 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_40 [8];
  QSharedPointer<ClipQGraphicsTextItem> aQStack_38 [12];

  this_02 = (QList<QSharedPointer<ClipQGraphicsTextItem>> *)(this + 0x2d0);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,this + 0x1fc);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_68,this + 0x204);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_60,this + 0x20c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_58,this + 0x214);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_50,this + 0x21c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_48,this + 0x224);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_40,this + 0x22c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_38,this + 0x234);
  local_94 = 8;
  local_98 = (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70;
  QList<QSharedPointer<ClipQGraphicsTextItem>>::QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
             (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,8);
  uVar4 = *(undefined4 *)(this + 0x2d0);
  *(undefined4 *)(this + 0x2d0) = local_80[0];
  local_80[0] = uVar4;
  QList<QSharedPointer<ClipQGraphicsTextItem>>::~QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80);
  iVar5 = 7;
  do {
    QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70 + iVar5 * 8);
    bVar6 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar6);
  this_00 = (QList<QSharedPointer<ClipQGraphicsTextItem>> *)(this + 0x2d4);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,this + 0x23c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_68,this + 0x244);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_60,this + 0x24c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_58,this + 0x254);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_50,this + 0x25c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_48,this + 0x264);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_40,this + 0x26c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_38,this + 0x274);
  local_8c = 8;
  local_90 = (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70;
  QList<QSharedPointer<ClipQGraphicsTextItem>>::QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
             (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,8);
  uVar4 = *(undefined4 *)(this + 0x2d4);
  *(undefined4 *)(this + 0x2d4) = local_80[0];
  local_80[0] = uVar4;
  QList<QSharedPointer<ClipQGraphicsTextItem>>::~QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80);
  iVar5 = 7;
  do {
    QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70 + iVar5 * 8);
    bVar6 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar6);
  this_01 = (QList<QSharedPointer<ClipQGraphicsTextItem>> *)(this + 0x2d8);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,this + 0x27c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_68,this + 0x284);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_60,this + 0x28c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_58,this + 0x294);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_50,this + 0x29c);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_48,this + 0x2a4);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_40,this + 0x2ac);
  QSharedPointer<ClipQGraphicsTextItem>::QSharedPointer(aQStack_38,this + 0x2b4);
  local_84 = 8;
  local_88 = (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70;
  QList<QSharedPointer<ClipQGraphicsTextItem>>::QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
             (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,8);
  uVar4 = *(undefined4 *)(this + 0x2d8);
  iVar5 = 7;
  *(undefined4 *)(this + 0x2d8) = local_80[0];
  local_80[0] = uVar4;
  QList<QSharedPointer<ClipQGraphicsTextItem>>::~QList
            ((QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80);
  do {
    QSharedPointer<ClipQGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70 + iVar5 * 8);
    bVar6 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar6);
  for (iVar5 = 0; iVar1 = QList<QSharedPointer<ClipQGraphicsTextItem>>::size(this_02), iVar5 < iVar1
      ; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x43810000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x429c0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyStartAnimation
                       (this,8,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x429c0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0xc2cc0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyEndAnimation
                       (this,8,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
  }
  for (iVar5 = 0; iVar1 = QList<QSharedPointer<ClipQGraphicsTextItem>>::size(this_02), iVar5 < iVar1
      ; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0xc2cc0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x429c0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyStartAnimation
                       (this,9,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x429c0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_02,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x43810000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyEndAnimation
                       (this,9,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
  }
  for (iVar5 = 0; iVar1 = QList<QSharedPointer<ClipQGraphicsTextItem>>::size(this_00), iVar5 < iVar1
      ; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x43810000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x429c0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyStartAnimation
                       (this,10,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x429c0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0xc2cc0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyEndAnimation
                       (this,10,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
  }
  for (iVar5 = 0; iVar1 = QList<QSharedPointer<ClipQGraphicsTextItem>>::size(this_00), iVar5 < iVar1
      ; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0xc2cc0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x429c0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyStartAnimation
                       (this,0xb,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x429c0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_00,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x43810000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyEndAnimation
                       (this,0xb,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
  }
  iVar5 = 0;
  while( true ) {
    iVar1 = QList<QSharedPointer<ClipQGraphicsTextItem>>::size(this_01);
    if (iVar1 <= iVar5) break;
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x43810000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x429c0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyStartAnimation
                       (this,0xc,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x429c0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0xc2cc0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyEndAnimation
                       (this,0xc,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    iVar5 = iVar5 + 1;
    QEasingCurve::~QEasingCurve(aQStack_70);
  }
  for (iVar5 = 0; iVar1 = QList<QSharedPointer<ClipQGraphicsTextItem>>::size(this_01), iVar5 < iVar1
      ; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0xc2cc0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x429c0000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyStartAnimation
                       (this,0xd,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,
                        (QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
    puVar2 = (undefined4 *)QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar4 = *puVar2;
    QByteArray::QByteArray(aQStack_bc,"pos",-1);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_ac = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_b0 = 0x429c0000;
    local_b8 = uVar7;
    QVariant::QVariant((QVariant *)local_80,(QPointF *)&local_b0);
    QList<QSharedPointer<ClipQGraphicsTextItem>>::at(this_01,iVar5);
    uVar7 = QGraphicsItem::pos();
    local_9c = (undefined4)((ulonglong)uVar7 >> 0x20);
    local_a0 = 0x43810000;
    local_a8 = uVar7;
    QVariant::QVariant((QVariant *)aQStack_70,(QPointF *)&local_a0);
    pQVar3 = (QEasingCurve *)
             setQPropertyEndAnimation
                       (this,0xd,uVar4,aQStack_bc,300,
                        (QList<QSharedPointer<ClipQGraphicsTextItem>> *)local_80,aQStack_70);
    QVariant::~QVariant((QVariant *)aQStack_70);
    QVariant::~QVariant((QVariant *)local_80);
    QByteArray::~QByteArray(aQStack_bc);
    QEasingCurve::QEasingCurve(aQStack_70,0);
    QVariantAnimation::setEasingCurve(pQVar3);
    QEasingCurve::~QEasingCurve(aQStack_70);
  }
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x508)
                   ,"2finished()",this,"1slot_optionAnimation_finish()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x50c)
                   ,"2finished()",this,"1slot_optionAnimation_finish()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x510)
                   ,"2finished()",this,"1slot_optionAnimation_finish()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x514)
                   ,"2finished()",this,"1slot_optionAnimation_finish()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x518)
                   ,"2finished()",this,"1slot_optionAnimation_finish()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x51c)
                   ,"2finished()",this,"1slot_optionAnimation_finish()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x540)
                   ,"2finished()",this,"1slot_optionAnimation_hide()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x544)
                   ,"2finished()",this,"1slot_optionAnimation_hide()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x548)
                   ,"2finished()",this,"1slot_optionAnimation_hide()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x54c)
                   ,"2finished()",this,"1slot_optionAnimation_hide()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x550)
                   ,"2finished()",this,"1slot_optionAnimation_hide()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  QObject::connect((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70,*(undefined4 *)(this + 0x554)
                   ,"2finished()",this,"1slot_optionAnimation_hide()",0);
  QMetaObject::Connection::~Connection((QSharedPointer<ClipQGraphicsTextItem> *)aQStack_70);
  return;
}
