// 功能：实现 translateTouchEvent：转换、编码或序列化数据；调用 QGraphicsViewPrivate::translateTouchEvent、FUN_41873aa4、QListData::detach、QTouchEvent::TouchPoint::TouchPoint、FUN_4186e0b6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：translateTouchEvent
// 地址：0x41979c3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::translateTouchEvent(QGraphicsViewPrivate*, QTouchEvent*) */

void QGraphicsViewPrivate::translateTouchEvent(QGraphicsViewPrivate *param_1,QTouchEvent *param_2)

{
  undefined4 uVar1;
  int iVar2;
  TouchPoint *pTVar3;
  TouchPoint *this;
  QRectF *pQVar4;
  int iVar5;
  TouchPoint *pTVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  uint *local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_41873aa4(&local_4c,param_2 + 0x24);
  iVar5 = 0;
  while( true ) {
    if ((int)(local_4c[3] - local_4c[2]) <= iVar5) break;
    if (1 < *local_4c) {
      pTVar6 = (TouchPoint *)(local_4c + local_4c[2] + 4);
      uVar1 = QListData::detach((int)&local_4c);
      pTVar3 = (TouchPoint *)(local_4c + local_4c[3] + 4);
      for (this = (TouchPoint *)(local_4c + local_4c[2] + 4); pTVar3 != this; this = this + 4) {
        QTouchEvent::TouchPoint::TouchPoint(this,pTVar6);
        pTVar6 = pTVar6 + 4;
      }
      iVar2 = FUN_4186e0b6(uVar1);
      if (iVar2 == 0) {
        FUN_41976fec(uVar1);
      }
    }
    iVar2 = local_4c[2] + iVar5;
    iVar5 = iVar5 + 1;
    pQVar4 = (QRectF *)(local_4c + iVar2 + 4);
    QTouchEvent::TouchPoint::rect();
    local_48._0_4_ = extraout_s0;
    local_48._4_4_ = extraout_s1;
    local_40 = extraout_s2;
    local_3c = extraout_s3;
    mapToScene(param_1,(QRectF *)&local_48);
    local_38._0_4_ = extraout_s0_00;
    local_38._4_4_ = extraout_s1_00;
    local_30 = extraout_s2_00;
    local_2c = extraout_s3_00;
    QTouchEvent::TouchPoint::setSceneRect(pQVar4);
    local_48 = QTouchEvent::TouchPoint::startPos();
    local_38 = mapToScene(param_1,(QPointF *)&local_48);
    QTouchEvent::TouchPoint::setStartScenePos((QPointF *)pQVar4);
    uVar7 = QTouchEvent::TouchPoint::lastPos();
    local_48 = uVar7;
    uVar7 = mapToScene(param_1,(QPointF *)&local_48);
    local_38 = uVar7;
    QTouchEvent::TouchPoint::setLastScenePos((QPointF *)pQVar4);
  }
  if (local_4c != *(uint **)(param_2 + 0x24)) {
    FUN_41873aa4(&local_38,&local_4c);
    uVar1 = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(param_2 + 0x24) = (undefined4)local_38;
    local_38._0_4_ = uVar1;
    FUN_41873d76(&local_38);
  }
  FUN_41873d76(&local_4c);
  return;
}
