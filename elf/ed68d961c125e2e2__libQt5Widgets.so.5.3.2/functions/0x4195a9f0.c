// 功能：QGraphicsPolygonItem：设置 Polygon。
// 名称：setPolygon
// 地址：0x4195a9f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::setPolygon(QPolygonF const&) */

void __thiscall QGraphicsPolygonItem::setPolygon(QGraphicsPolygonItem *this,QPolygonF *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = *(int *)(this + 4);
  iVar4 = *(int *)param_1;
  iVar2 = *(int *)(iVar5 + 0xd0);
  iVar1 = *(int *)(iVar2 + 4);
  if (iVar1 == *(int *)(iVar4 + 4)) {
    if (iVar2 == iVar4) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 0xc) + iVar2;
    iVar6 = iVar2 + iVar1 * 8;
    iVar4 = *(int *)(iVar4 + 0xc) + iVar1 * 8 + iVar4;
    do {
      if (iVar2 == iVar6) {
        return;
      }
      iVar6 = iVar6 + -8;
      iVar4 = iVar4 + -8;
      iVar1 = FUN_4195f63c(iVar6,iVar4);
    } while (iVar1 != 0);
  }
  QGraphicsItem::prepareGeometryChange((QGraphicsItem *)this);
  if (*(int *)param_1 != *(int *)(iVar5 + 0xd0)) {
    FUN_41873b42(&local_30,param_1);
    uVar3 = *(undefined4 *)(iVar5 + 0xd0);
    *(undefined4 *)(iVar5 + 0xd0) = local_30;
    local_30 = uVar3;
    FUN_418a7f48(&local_30);
  }
  *(undefined4 *)(iVar5 + 0xc0) = 0;
  *(undefined4 *)(iVar5 + 0xc4) = 0;
  *(undefined4 *)(iVar5 + 200) = 0;
  *(undefined4 *)(iVar5 + 0xcc) = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  QGraphicsItem::update((QGraphicsItem *)this,(QRectF *)&local_30);
  return;
}
