// 功能：实现 mouseDoubleClickEvent：处理相关业务逻辑；调用 QGraphicsView::mouseDoubleClickEvent、FUN_4186e0fe、QGraphicsViewPrivate::storeMouseEvent、FUN_4187399e、mapToScene，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseDoubleClickEvent
// 地址：0x4197b194
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mouseDoubleClickEvent(QMouseEvent*) */

void __thiscall QGraphicsView::mouseDoubleClickEvent(QGraphicsView *this,QMouseEvent *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  QObject *pQVar3;
  QGraphicsViewPrivate *pQVar4;
  uint uVar5;
  QGraphicsViewPrivate *this_00;
  QPoint *pQVar6;
  QPoint *pQVar7;
  undefined8 uVar8;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  byte local_2e;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  pQVar4 = this_00 + 0x29c;
  iVar1 = FUN_4186e0fe(pQVar4);
  if ((iVar1 != 0) && ((int)((uint)(byte)this_00[0x194] << 0x1f) < 0)) {
    pQVar7 = (QPoint *)(this_00 + 0x1c8);
    QGraphicsViewPrivate::storeMouseEvent(this_00,param_1);
    pQVar6 = (QPoint *)(this_00 + 0x1d0);
    FUN_4187399e((QGraphicsSceneEvent *)&local_38,param_1 + 0x14);
    *(undefined4 *)pQVar7 = local_38;
    *(undefined4 *)(this_00 + 0x1cc) = uStack_34;
    uVar8 = mapToScene(this,pQVar7);
    *(undefined8 *)(this_00 + 0x1c0) = uVar8;
    FUN_4187399e((QGraphicsSceneEvent *)&local_38,param_1 + 0x24);
    *(undefined4 *)pQVar6 = local_38;
    *(undefined4 *)(this_00 + 0x1d4) = uStack_34;
    *(undefined4 *)(this_00 + 0x1d8) = *(undefined4 *)(this_00 + 0x1c0);
    *(undefined4 *)(this_00 + 0x1dc) = *(undefined4 *)(this_00 + 0x1c4);
    *(undefined4 *)(this_00 + 0x1e8) = *(undefined4 *)pQVar6;
    *(undefined4 *)(this_00 + 0x1ec) = *(undefined4 *)(this_00 + 0x1d4);
    *(undefined4 *)(this_00 + 0x1f8) = *(undefined4 *)(param_1 + 0x2c);
    QGraphicsSceneMouseEvent::QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)&local_38,0x9e);
    pQVar2 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    QGraphicsSceneEvent::setWidget((QGraphicsSceneEvent *)&local_38,pQVar2);
    QGraphicsSceneMouseEvent::setButtonDownScenePos
              ((QGraphicsSceneEvent *)&local_38,*(undefined4 *)(this_00 + 0x1f8),this_00 + 0x1c0);
    QGraphicsSceneMouseEvent::setButtonDownScreenPos
              ((QGraphicsSceneMouseEvent *)&local_38,*(undefined4 *)(this_00 + 0x1f8),pQVar6);
    local_40 = mapToScene(this,pQVar7);
    QGraphicsSceneMouseEvent::setScenePos
              ((QGraphicsSceneMouseEvent *)&local_38,(QPointF *)&local_40);
    QGraphicsSceneMouseEvent::setScreenPos((QGraphicsSceneMouseEvent *)&local_38,pQVar6);
    QGraphicsSceneMouseEvent::setLastScenePos
              ((QGraphicsSceneMouseEvent *)&local_38,(QPointF *)(this_00 + 0x1d8));
    QGraphicsSceneMouseEvent::setLastScreenPos
              ((QGraphicsSceneMouseEvent *)&local_38,(QPoint *)(this_00 + 0x1e8));
    QGraphicsSceneMouseEvent::setButtons
              ((QGraphicsSceneMouseEvent *)&local_38,*(undefined4 *)(param_1 + 0x30));
    local_2e = local_2e & 0xfb;
    QGraphicsSceneMouseEvent::setButton
              ((QGraphicsSceneMouseEvent *)&local_38,*(undefined4 *)(param_1 + 0x2c));
    QGraphicsSceneMouseEvent::setModifiers
              ((QGraphicsSceneMouseEvent *)&local_38,*(undefined4 *)(param_1 + 0xc));
    if (((byte)param_1[10] & 2) == 0) {
      pQVar3 = (QObject *)FUN_4186e0fe(pQVar4);
      QCoreApplication::sendEvent(pQVar3,(QEvent *)&local_38);
    }
    else {
      pQVar3 = (QObject *)FUN_4186e0fe(pQVar4);
      QCoreApplication::sendSpontaneousEvent(pQVar3,(QEvent *)&local_38);
    }
    uVar5 = (local_2e & 7) >> 2;
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb | (byte)(uVar5 << 2));
    this_00[0x24a] = (QGraphicsViewPrivate)((byte)this_00[0x24a] & 0xfb | (byte)(uVar5 << 2));
    QGraphicsSceneMouseEvent::~QGraphicsSceneMouseEvent((QGraphicsSceneMouseEvent *)&local_38);
  }
  return;
}
