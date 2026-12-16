// 功能：实现 mapFromScene：处理相关业务逻辑；调用 QGraphicsView::mapFromScene、QTransform::map、QGraphicsViewPrivate::horizontalScroll、__aeabi_l2f、QGraphicsViewPrivate::verticalScroll，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mapFromScene
// 地址：0x4197a0e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mapFromScene(QRectF const&) const */

QRectF * QGraphicsView::mapFromScene(QRectF *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int in_r1;
  float *in_r2;
  undefined4 *puVar3;
  int iVar4;
  QPointF *pQVar5;
  QGraphicsViewPrivate *this;
  float fVar6;
  float fVar7;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  float local_28;
  float local_24;

  this = *(QGraphicsViewPrivate **)(in_r1 + 4);
  fVar6 = *in_r2;
  local_48._0_4_ = 0.0;
  local_48._4_4_ = 0.0;
  local_40._0_4_ = 0.0;
  local_40._4_4_ = 0.0;
  local_38._0_4_ = 0.0;
  local_38._4_4_ = 0.0;
  local_30._0_4_ = 0.0;
  local_30._4_4_ = 0.0;
  fVar7 = in_r2[1];
  uVar1 = *(undefined8 *)in_r2;
  if ((int)((uint)(byte)this[0x194] << 0x1b) < 0) {
    local_40 = CONCAT44(fVar7,fVar6 + in_r2[2]);
    local_30 = CONCAT44(fVar7 + in_r2[3],fVar6);
    local_38 = CONCAT44(fVar7 + in_r2[3],fVar6 + in_r2[2]);
  }
  else {
    pQVar5 = (QPointF *)(this + 0x1fc);
    local_28 = fVar6;
    local_24 = fVar7;
    local_48 = QTransform::map(pQVar5);
    local_24 = in_r2[1];
    local_28 = *in_r2 + in_r2[2];
    local_40 = QTransform::map(pQVar5);
    local_24 = in_r2[1] + in_r2[3];
    local_28 = *in_r2 + in_r2[2];
    local_38 = QTransform::map(pQVar5);
    local_28 = *in_r2;
    local_24 = in_r2[1] + in_r2[3];
    local_30 = QTransform::map(pQVar5);
    uVar1 = local_48;
  }
  local_48 = uVar1;
  QGraphicsViewPrivate::horizontalScroll(this);
  fVar6 = (float)__aeabi_l2f();
  QGraphicsViewPrivate::verticalScroll(this);
  fVar7 = (float)__aeabi_l2f();
  local_48._0_4_ = (float)local_48 - fVar6;
  local_48._4_4_ = local_48._4_4_ - fVar7;
  local_40._0_4_ = (float)local_40 - fVar6;
  local_40._4_4_ = local_40._4_4_ - fVar7;
  local_38._0_4_ = (float)local_38 - fVar6;
  local_38._4_4_ = local_38._4_4_ - fVar7;
  local_30._0_4_ = (float)local_30 - fVar6;
  local_30._4_4_ = local_30._4_4_ - fVar7;
  iVar2 = FUN_4197cb24(4,0);
  *(int *)param_1 = iVar2;
  *(undefined4 *)(iVar2 + 4) = 4;
  iVar4 = *(int *)(iVar2 + 0xc);
  for (puVar3 = (undefined4 *)(iVar2 + iVar4); puVar3 != (undefined4 *)(iVar4 + 0x20 + iVar2);
      puVar3 = puVar3 + 2) {
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  puVar3 = (undefined4 *)FUN_4197ce58(param_1);
  FUN_4187399e(&local_50,&local_48);
  *puVar3 = local_50;
  puVar3[1] = uStack_4c;
  iVar2 = FUN_4197ce58(param_1);
  FUN_4187399e(&local_50,&local_40);
  *(undefined4 *)(iVar2 + 8) = local_50;
  *(undefined4 *)(iVar2 + 0xc) = uStack_4c;
  iVar2 = FUN_4197ce58(param_1);
  FUN_4187399e(&local_50,&local_38);
  *(undefined4 *)(iVar2 + 0x10) = local_50;
  *(undefined4 *)(iVar2 + 0x14) = uStack_4c;
  iVar2 = FUN_4197ce58(param_1);
  FUN_4187399e(&local_50,&local_30);
  *(undefined4 *)(iVar2 + 0x18) = local_50;
  *(undefined4 *)(iVar2 + 0x1c) = uStack_4c;
  return param_1;
}
