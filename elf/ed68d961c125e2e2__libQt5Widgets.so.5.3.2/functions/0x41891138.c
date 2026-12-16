// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::nearestGraphicsProxyWidget、QGraphicsItem::scene、QGraphicsScene::views、FUN_41891120、QAbstractScrollArea::viewport，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41891138
// 地址：0x41891138
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41891138(undefined4 *param_1,QWidget *param_2)

{
  int iVar1;
  QGraphicsScene *this;
  int iVar2;
  QGraphicsItem *this_00;
  QAbstractScrollArea *this_01;
  int extraout_s0;
  int extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  QArrayData *local_3c;
  QWidget *local_38;
  QWidget *pQStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  iVar1 = QWidgetPrivate::nearestGraphicsProxyWidget(param_2);
  if (iVar1 != 0) {
    for (; param_2 != (QWidget *)0x0; param_2 = *(QWidget **)(*(int *)(param_2 + 4) + 8)) {
      if (*(int *)(*(int *)(param_2 + 0x14) + 8) << 2 < 0) {
        return param_1;
      }
    }
    this_00 = (QGraphicsItem *)(iVar1 + 8);
    iVar1 = QGraphicsItem::scene(this_00);
    if (iVar1 != 0) {
      QGraphicsItem::scene(this_00);
      QGraphicsScene::views();
      iVar1 = *(int *)(local_28 + 8);
      iVar2 = *(int *)(local_28 + 0xc);
      FUN_41891120(&local_28);
      if (iVar2 - iVar1 == 1) {
        QGraphicsItem::scene(this_00);
        QGraphicsScene::views();
        this_01 = *(QAbstractScrollArea **)(local_28 + *(int *)(local_28 + 8) * 4 + 0x10);
        FUN_41891120(&local_28);
        iVar1 = QAbstractScrollArea::viewport(this_01);
        iVar1 = *(int *)(iVar1 + 0x14);
        local_30 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
        iStack_2c = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
        local_38 = param_2;
        pQStack_34 = param_2;
        QGraphicsView::mapToScene((QRect *)&local_3c);
        QPolygonF::boundingRect();
        local_28 = extraout_s0_00;
        local_24 = extraout_s1_00;
        local_20 = extraout_s2_00;
        local_1c = extraout_s3_00;
        FUN_418910dc(param_1,&local_28);
        iVar1 = FUN_4186e0b6(local_3c);
        if (iVar1 == 0) {
          QArrayData::deallocate(local_3c,8,4);
        }
      }
      else {
        this = (QGraphicsScene *)QGraphicsItem::scene(this_00);
        QGraphicsScene::sceneRect(this);
        local_28 = extraout_s0;
        local_24 = extraout_s1;
        local_20 = extraout_s2;
        local_1c = extraout_s3;
        FUN_418910dc(param_1,&local_28);
      }
    }
  }
  return param_1;
}
