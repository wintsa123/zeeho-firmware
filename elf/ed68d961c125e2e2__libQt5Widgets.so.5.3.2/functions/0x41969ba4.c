// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsSceneMouseEvent::buttons、FUN_41972108、QGraphicsSceneMouseEvent::scenePos、QGraphicsSceneEvent::widget、QGraphicsItemPrivate::genericMapFromScene，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41969ba4
// 地址：0x41969ba4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969ba4(int param_1,QGraphicsSceneMouseEvent *param_2)

{
  uint uVar1;
  int *piVar2;
  QWidget *pQVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  QGraphicsItemPrivate *this;
  int iVar11;
  undefined8 uVar12;
  uint local_34;
  undefined8 local_30;
  undefined8 local_28;

  iVar11 = 5;
  uVar10 = 1;
  do {
    uVar1 = QGraphicsSceneMouseEvent::buttons(param_2);
    if ((uVar1 & uVar10) != 0) {
      local_34 = uVar10;
      piVar2 = (int *)FUN_41972108(param_1 + 0xd0);
      this = *(QGraphicsItemPrivate **)(*piVar2 + 4);
      local_30 = QGraphicsSceneMouseEvent::scenePos(param_2);
      pQVar3 = (QWidget *)QGraphicsSceneEvent::widget((QGraphicsSceneEvent *)param_2);
      uVar12 = QGraphicsItemPrivate::genericMapFromScene(this,(QPointF *)&local_30,pQVar3);
      local_28 = uVar12;
      FUN_41972682(param_1 + 0xf4,&local_34,&local_28);
      local_30._0_4_ = uVar10;
      uVar12 = QGraphicsSceneMouseEvent::scenePos(param_2);
      local_28 = uVar12;
      FUN_41972682(param_1 + 0xf8,(QPointF *)&local_30,&local_28);
      QGraphicsSceneMouseEvent::screenPos();
      if (1 < **(uint **)(param_1 + 0xfc)) {
        iVar4 = QMapDataBase::createData();
        iVar5 = *(int *)(*(int *)(param_1 + 0xfc) + 0xc);
        if (iVar5 != 0) {
          puVar6 = (uint *)FUN_41972720(iVar5,iVar4);
          uVar1 = *puVar6;
          *(uint **)(iVar4 + 0xc) = puVar6;
          *puVar6 = uVar1 & 3 | iVar4 + 8U;
        }
        iVar5 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0xfc));
        if (iVar5 == 0) {
          FUN_41971318(*(undefined4 *)(param_1 + 0xfc));
        }
        *(int *)(param_1 + 0xfc) = iVar4;
        QMapDataBase::recalcMostLeftNode();
      }
      iVar7 = *(int *)(param_1 + 0xfc);
      iVar5 = 0;
      iVar4 = *(int *)(iVar7 + 0xc);
      iVar9 = iVar7 + 8;
      while (iVar8 = iVar4, iVar8 != 0) {
        if (*(uint *)(iVar8 + 0xc) < uVar10) {
          iVar4 = *(int *)(iVar8 + 8);
        }
        else {
          iVar4 = *(int *)(iVar8 + 4);
          iVar5 = iVar8;
        }
        iVar9 = iVar8;
      }
      if ((iVar5 == 0) || (uVar10 < *(uint *)(iVar5 + 0xc))) {
        iVar4 = QMapDataBase::createNode(iVar7,0x18,(QMapNodeBase *)0x4,SUB41(iVar9,0));
        *(uint *)(iVar4 + 0xc) = uVar10;
        *(undefined8 *)(iVar4 + 0x10) = local_28;
      }
      else {
        *(undefined8 *)(iVar5 + 0x10) = local_28;
      }
    }
    iVar11 = iVar11 + -1;
    uVar10 = uVar10 << 1;
  } while (iVar11 != 0);
  return;
}
