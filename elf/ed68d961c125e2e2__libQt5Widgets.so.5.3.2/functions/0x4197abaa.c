// 功能：实现 replayLastMouseEvent：处理相关业务逻辑；调用 QGraphicsViewPrivate::replayLastMouseEvent、FUN_4186e0fe、updateRubberBand、storeMouseEvent、QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent，操作全局量 LAB_4197ab5e，根据条件分支处理，包含循环遍历。
// 名称：replayLastMouseEvent
// 地址：0x4197abaa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::replayLastMouseEvent() */

void __thiscall QGraphicsViewPrivate::replayLastMouseEvent(QGraphicsViewPrivate *this)

{
  QObject *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QGraphicsItem *this_00;
  QGraphicsView *this_01;
  QGraphicsViewPrivate *pQVar4;
  bool bVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  QPoint aQStack_50 [8];
  QGraphicsSceneEvent aQStack_48 [10];
  byte bStack_3e;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;

  if ((-1 < (int)((uint)(byte)this[0x194] << 0x1c)) ||
     (iVar3 = FUN_4186e0fe(this + 0x29c), iVar3 == 0)) {
    return;
  }
  this_01 = *(QGraphicsView **)(this + 4);
  updateRubberBand(this,(QMouseEvent *)(this + 0x240));
  storeMouseEvent(this,(QMouseEvent *)(this + 0x240));
  this[0x24a] = (QGraphicsViewPrivate)((byte)this[0x24a] & 0xfb);
  if (-1 < (int)((uint)(byte)this[0x194] << 0x1f)) {
    return;
  }
  if (((byte)this[0x195] & 2) != 0) {
    return;
  }
  pQVar4 = this + 0x29c;
  iVar3 = FUN_4186e0fe(pQVar4);
  if (iVar3 == 0) {
    return;
  }
  QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)aQStack_48,0x9b);
  QGraphicsSceneEvent::setWidget(aQStack_48,*(QWidget **)(this + 0x150));
  QGraphicsSceneMouseEvent::setButtonDownScenePos
            (aQStack_48,*(undefined4 *)(this + 0x1f8),this + 0x1c0);
  QGraphicsSceneMouseEvent::setButtonDownScreenPos
            ((QGraphicsSceneMouseEvent *)aQStack_48,*(undefined4 *)(this + 0x1f8),this + 0x1d0);
  FUN_4187399e(aQStack_50,this + 0x254);
  uStack_38 = QGraphicsView::mapToScene(this_01,aQStack_50);
  QGraphicsSceneMouseEvent::setScenePos
            ((QGraphicsSceneMouseEvent *)aQStack_48,(QPointF *)&uStack_38);
  FUN_4187399e((QPointF *)&uStack_38,this + 0x264);
  QGraphicsSceneMouseEvent::setScreenPos
            ((QGraphicsSceneMouseEvent *)aQStack_48,(QPoint *)&uStack_38);
  QGraphicsSceneMouseEvent::setLastScenePos
            ((QGraphicsSceneMouseEvent *)aQStack_48,(QPointF *)(this + 0x1d8));
  QGraphicsSceneMouseEvent::setLastScreenPos
            ((QGraphicsSceneMouseEvent *)aQStack_48,(QPoint *)(this + 0x1e8));
  QGraphicsSceneMouseEvent::setButtons
            ((QGraphicsSceneMouseEvent *)aQStack_48,*(undefined4 *)(this + 0x270));
  QGraphicsSceneMouseEvent::setButton
            ((QGraphicsSceneMouseEvent *)aQStack_48,*(undefined4 *)(this + 0x26c));
  QGraphicsSceneMouseEvent::setModifiers
            ((QGraphicsSceneMouseEvent *)aQStack_48,*(undefined4 *)(this + 0x24c));
  uVar6 = QGraphicsSceneMouseEvent::scenePos((QGraphicsSceneMouseEvent *)aQStack_48);
  *(undefined8 *)(this + 0x1d8) = uVar6;
  QGraphicsSceneMouseEvent::screenPos();
  *(undefined4 *)(this + 0x1e8) = uStack_60;
  *(undefined4 *)(this + 0x1ec) = uStack_5c;
  bStack_3e = bStack_3e & 0xfb;
  if ((int)((uint)(byte)this[0x24a] << 0x1e) < 0) {
    pQVar1 = (QObject *)FUN_4186e0fe(pQVar4);
    QCoreApplication::sendSpontaneousEvent(pQVar1,(QEvent *)aQStack_48);
  }
  else {
    pQVar1 = (QObject *)FUN_4186e0fe(pQVar4);
    QCoreApplication::sendEvent(pQVar1,(QEvent *)aQStack_48);
  }
  bVar5 = (bStack_3e & 4) != 0;
  this[0x24a] = (QGraphicsViewPrivate)((byte)this[0x24a] & 0xfb | bVar5 << 2);
  if (bVar5) {
    iVar3 = QGraphicsSceneMouseEvent::buttons((QGraphicsSceneMouseEvent *)aQStack_48);
    if (iVar3 != 0) goto LAB_4197ab5e;
  }
  iVar3 = FUN_4186e0fe(pQVar4);
  iVar3 = *(int *)(iVar3 + 4);
  if ((((int)((uint)*(byte *)(iVar3 + 0x69) << 0x1b) < 0) &&
      (-1 < (int)((uint)*(byte *)(iVar3 + 0x69) << 0x1a))) &&
     (*(int *)(*(int *)(iVar3 + 0xe4) + 0xc) == *(int *)(*(int *)(iVar3 + 0xe4) + 8))) {
    QGraphicsSceneMouseEvent::screenPos();
    uVar7 = QGraphicsSceneMouseEvent::scenePos((QGraphicsSceneMouseEvent *)aQStack_48);
    uStack_38 = uVar7;
    uVar2 = QGraphicsSceneEvent::widget(aQStack_48);
    FUN_419670b0(&uStack_54,iVar3,aQStack_50,(QPointF *)&uStack_38,uVar2);
    uVar2 = *(undefined4 *)(iVar3 + 0xe4);
    *(undefined4 *)(iVar3 + 0xe4) = uStack_54;
    uStack_54 = uVar2;
    FUN_4195fe68(&uStack_54);
  }
  iVar3 = FUN_4186e0fe(pQVar4);
  FUN_419602ea((QPointF *)&uStack_38,*(int *)(iVar3 + 4) + 0xe4);
  uVar7 = uStack_38;
  while( true ) {
    uStack_38._4_4_ = (int)(uVar7 >> 0x20);
    uStack_38._0_4_ = (uint)uVar7;
    if ((uStack_38._4_4_ != 0) || (puStack_30 == puStack_2c)) break;
    this_00 = (QGraphicsItem *)*puStack_30;
    uStack_38._4_4_ = 1;
    do {
      iVar3 = QGraphicsItem::hasCursor(this_00);
      if (iVar3 != 0) {
        QGraphicsItem::cursor();
        _q_setViewportCursor(this,(QCursor *)aQStack_50);
        QCursor::~QCursor((QCursor *)aQStack_50);
        FUN_4195fe68((QPointF *)&uStack_38);
        goto LAB_4197ab5e;
      }
      uStack_38._4_4_ = uStack_38._4_4_ + -1;
    } while (uStack_38._4_4_ != 0);
    puStack_30 = puStack_30 + 1;
    uVar7 = (ulonglong)(uint)uStack_38;
  }
  uStack_38._4_4_ = uStack_38._4_4_ + 1;
  FUN_4195fe68((QPointF *)&uStack_38);
  if (this[0x2f0] != (QGraphicsViewPrivate)0x0) {
    this[0x2f0] = (QGraphicsViewPrivate)0x0;
    QWidget::setCursor(*(QCursor **)(this + 0x150));
  }
LAB_4197ab5e:
  QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)aQStack_48);
  return;
}
