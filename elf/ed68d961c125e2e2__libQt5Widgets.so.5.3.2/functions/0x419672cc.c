// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41873aa4、QListData::detach、FUN_41966544、FUN_4186e0b6、FUN_4196659c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419672cc
// 地址：0x419672cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419672cc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  QGraphicsItemPrivate *pQVar4;
  QRectF *pQVar5;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  uint *local_50;
  QRectF aQStack_4c [4];
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_41873aa4(&local_50,param_2 + 0x24);
  iVar6 = 0;
  while( true ) {
    if ((int)(local_50[3] - local_50[2]) <= iVar6) break;
    if (1 < *local_50) {
      puVar3 = local_50 + local_50[2] + 4;
      uVar1 = QListData::detach((int)&local_50);
      FUN_41966544(local_50 + local_50[2] + 4,local_50 + local_50[3] + 4,puVar3);
      iVar2 = FUN_4186e0b6(uVar1);
      if (iVar2 == 0) {
        FUN_4196659c(uVar1);
      }
    }
    iVar2 = local_50[2] + iVar6;
    iVar6 = iVar6 + 1;
    pQVar5 = (QRectF *)(local_50 + iVar2 + 4);
    QTouchEvent::TouchPoint::sceneRect();
    local_48._0_4_ = extraout_s0;
    local_48._4_4_ = extraout_s1;
    local_40 = extraout_s2;
    local_3c = extraout_s3;
    QGraphicsItem::mapFromScene(aQStack_4c);
    QPolygonF::boundingRect();
    local_38._0_4_ = extraout_s0_00;
    local_38._4_4_ = extraout_s1_00;
    local_30 = extraout_s2_00;
    local_2c = extraout_s3_00;
    QTouchEvent::TouchPoint::setRect(pQVar5);
    FUN_418a7f48(aQStack_4c);
    pQVar4 = *(QGraphicsItemPrivate **)(param_1 + 4);
    local_48 = QTouchEvent::TouchPoint::startScenePos();
    local_38 = QGraphicsItemPrivate::genericMapFromScene
                         (pQVar4,(QPointF *)&local_48,*(QWidget **)(param_2 + 0x18));
    QTouchEvent::TouchPoint::setStartPos((QPointF *)pQVar5);
    pQVar4 = *(QGraphicsItemPrivate **)(param_1 + 4);
    uVar7 = QTouchEvent::TouchPoint::lastScenePos();
    local_48 = uVar7;
    uVar7 = QGraphicsItemPrivate::genericMapFromScene
                      (pQVar4,(QPointF *)&local_48,*(QWidget **)(param_2 + 0x18));
    local_38 = uVar7;
    QTouchEvent::TouchPoint::setLastPos((QPointF *)pQVar5);
  }
  FUN_4197070a(param_2 + 0x24,&local_50);
  FUN_41873d76(&local_50);
  return;
}
