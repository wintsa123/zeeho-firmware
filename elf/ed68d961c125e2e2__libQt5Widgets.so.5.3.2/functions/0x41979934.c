// 功能：QGraphicsViewPrivate：查找 Items。
// 名称：findItems
// 地址：0x41979934
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::findItems(QRegion const&, bool*, QTransform const&) const */

QRegion * QGraphicsViewPrivate::findItems(QRegion *param_1,bool *param_2,QTransform *param_3)

{
  int *piVar1;
  QGraphicsScene *this;
  int iVar2;
  undefined4 uVar3;
  undefined1 *in_r3;
  bool *pbVar4;
  QPainterPath *pQVar5;
  undefined4 extraout_s0;
  int extraout_s0_00;
  undefined4 extraout_s1;
  int extraout_s1_00;
  undefined4 extraout_s2;
  int extraout_s2_00;
  undefined4 extraout_s3;
  int extraout_s3_00;
  undefined4 in_stack_00000000;
  QRect aQStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  pQVar5 = *(QPainterPath **)(param_2 + 4);
  QRegion::boundingRect();
  local_38 = local_48 + -1;
  local_34 = local_44 + -1;
  local_30 = (int)local_40 + 1;
  local_2c = (int)local_3c + 1;
  QGraphicsView::mapToScene(aQStack_5c);
  QPolygonF::boundingRect();
  local_58 = extraout_s0;
  local_54 = extraout_s1;
  local_50 = extraout_s2;
  local_4c = extraout_s3;
  FUN_418a7f48(aQStack_5c);
  pbVar4 = param_2 + 0x29c;
  this = (QGraphicsScene *)FUN_4186e0fe(pbVar4);
  QGraphicsScene::sceneRect(this);
  local_38 = extraout_s0_00;
  local_34 = extraout_s1_00;
  local_30 = extraout_s2_00;
  local_2c = extraout_s3_00;
  iVar2 = QRectF::contains((QRectF *)&local_58);
  if (iVar2 == 0) {
    iVar2 = QRegion::rectCount();
    if ((iVar2 == 1) && (iVar2 = QTransform::type(), iVar2 < 3)) {
      uVar3 = FUN_4186e0fe(pbVar4);
      QGraphicsScene::items(param_1,uVar3,(QRectF *)&local_58,3,0,in_stack_00000000);
    }
    else {
      QRegion::QRegion((QRegion *)aQStack_5c);
      QRegion::rects();
      FUN_4188b34a((QGraphicsView *)&local_48,(QRegion *)&local_38);
      FUN_4188ad1e((QRegion *)&local_38);
      while( true ) {
        piVar1 = local_40;
        iVar2 = local_44 + 1;
        if (local_44 != 0) break;
        local_44 = 1;
        if (local_40 == local_3c) break;
        do {
          local_34 = piVar1[1] + -1;
          local_38 = *piVar1 + -1;
          local_30 = piVar1[2] + 1;
          local_2c = piVar1[3] + 1;
          QRegion::operator+=((QRegion *)aQStack_5c,(QRect *)&local_38);
          local_44 = local_44 + -1;
        } while (local_44 != 0);
        local_40 = local_40 + 4;
        local_44 = 0;
      }
      local_44 = iVar2;
      FUN_4188ad1e((QGraphicsView *)&local_48);
      qt_regionToPath((QRegion *)&local_38);
      QGraphicsView::mapToScene((QGraphicsView *)&local_48,pQVar5);
      QPainterPath::~QPainterPath((QPainterPath *)&local_38);
      uVar3 = FUN_4186e0fe(pbVar4);
      QGraphicsScene::items(param_1,uVar3,(QGraphicsView *)&local_48,3,0,in_stack_00000000);
      QPainterPath::~QPainterPath((QPainterPath *)&local_48);
      QRegion::~QRegion((QRegion *)aQStack_5c);
    }
  }
  else {
    *in_r3 = 1;
    uVar3 = FUN_4186e0fe(pbVar4);
    QGraphicsScene::items((QGraphicsScene *)param_1,uVar3,0);
  }
  return param_1;
}
