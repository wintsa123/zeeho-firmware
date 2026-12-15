// 功能：QGraphicsItemGroup：添加 ToGroup。
// 名称：addToGroup
// 地址：0x4195e102
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemGroup::addToGroup(QGraphicsItem*) */

void __thiscall QGraphicsItemGroup::addToGroup(QGraphicsItemGroup *this,QGraphicsItem *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  char local_161;
  int local_160;
  undefined8 local_15c;
  undefined8 local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  QGraphicsItem aQStack_12c [44];
  QTransform aQStack_100 [44];
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_7c;
  char *local_74;
  char *local_70;
  char *local_6c;

  if (param_1 == (QGraphicsItem *)0x0) {
    local_7c._4_4_ = 0x2ac6;
    pcVar3 = "QGraphicsItemGroup::addToGroup: cannot add null item";
  }
  else if (this == (QGraphicsItemGroup *)param_1) {
    local_7c._4_4_ = 0x2aca;
    pcVar3 = "QGraphicsItemGroup::addToGroup: cannot add a group to itself";
  }
  else {
    iVar4 = *(int *)(this + 4);
    QGraphicsItem::itemTransform(aQStack_12c,(bool *)param_1);
    if (local_161 != '\0') {
      FUN_4188a994(aQStack_100,aQStack_12c);
      local_7c._0_4_ = 0;
      local_7c._4_4_ = 0;
      local_154 = QGraphicsItem::mapFromItem((QGraphicsItem *)this,param_1,(QPointF *)&local_7c);
      local_7c = local_154;
      QGraphicsItem::setPos(param_1,(QPointF *)&local_7c);
      QGraphicsItem::setParentItem(param_1,(QGraphicsItem *)this);
      uVar8 = QGraphicsItem::pos(param_1);
      local_7c = uVar8;
      iVar1 = FUN_4195f620((QPointF *)&local_7c);
      if (iVar1 == 0) {
        uVar8 = QGraphicsItem::pos(param_1);
        local_7c = uVar8;
        uVar9 = QGraphicsItem::pos(param_1);
        local_7c = uVar9;
        QTransform::fromTranslate(-(float)uVar8,-(float)((ulonglong)uVar9 >> 0x20));
        QTransform::operator*=(aQStack_100,(QTransform *)&local_7c);
      }
      local_15c = QGraphicsItem::transformOriginPoint(param_1);
      fVar10 = (float)((ulonglong)local_15c >> 0x20);
      fVar5 = (float)local_15c;
      FUN_4195f890((QPointF *)&local_7c);
      QGraphicsItem::transformations();
      for (iVar1 = 0; iVar1 < *(int *)(local_160 + 0xc) - *(int *)(local_160 + 8); iVar1 = iVar1 + 1
          ) {
        piVar2 = *(int **)(local_160 + (*(int *)(local_160 + 8) + iVar1) * 4 + 0x10);
        (**(code **)(*piVar2 + 0x30))(piVar2,(QPointF *)&local_7c);
      }
      QMatrix4x4::toTransform();
      QTransform::inverted((bool *)&local_a8);
      QTransform::operator*=(aQStack_100,(QTransform *)&local_a8);
      QTransform::translate(fVar5,fVar10);
      fVar6 = (float)QGraphicsItem::rotation(param_1);
      QTransform::rotate(-fVar6,aQStack_100,2);
      fVar6 = (float)QGraphicsItem::scale(param_1);
      fVar7 = (float)QGraphicsItem::scale(param_1);
      QTransform::scale(1.0 / fVar6,1.0 / fVar7);
      QTransform::translate(-fVar5,-fVar10);
      QGraphicsItem::setTransform(param_1,aQStack_100,false);
      QGraphicsItemPrivate::setIsMemberOfGroup(SUB41(*(undefined4 *)(param_1 + 4),0));
      QGraphicsItem::prepareGeometryChange((QGraphicsItem *)this);
      (**(code **)(*(int *)param_1 + 0xc))(param_1);
      local_14c = extraout_s0;
      local_148 = extraout_s1;
      local_144 = extraout_s2;
      local_140 = extraout_s3;
      QGraphicsItem::childrenBoundingRect(param_1);
      local_13c = extraout_s0_00;
      local_138 = extraout_s1_00;
      local_134 = extraout_s2_00;
      local_130 = extraout_s3_00;
      QRectF::operator|((QRectF *)&local_14c,(QRectF *)&local_13c);
      local_d4 = extraout_s0_01;
      local_d0 = extraout_s1_01;
      local_cc = extraout_s2_01;
      local_c8 = extraout_s3_01;
      QTransform::mapRect((QRectF *)aQStack_12c);
      local_a8 = extraout_s0_02;
      local_a4 = extraout_s1_02;
      local_a0 = extraout_s2_02;
      local_9c = extraout_s3_02;
      FUN_4190e1fc(iVar4 + 0xb8,(QTransform *)&local_a8);
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      QGraphicsItem::update((QGraphicsItem *)this,(QRectF *)&local_a8);
      FUN_4195ffcc(&local_160);
      return;
    }
    local_7c._4_4_ = 0x2ad3;
    pcVar3 =
    "QGraphicsItemGroup::addToGroup: could not find a valid transformation from item to group coordinates"
    ;
  }
  local_6c = "default";
  local_70 = "void QGraphicsItemGroup::addToGroup(QGraphicsItem*)";
  local_74 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsitem.cpp";
  local_7c._0_4_ = 1;
  QMessageLogger::warning((char *)&local_7c,pcVar3);
  return;
}
