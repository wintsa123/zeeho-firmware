// 功能：QGraphicsPixmapItem：设置 Offset。
// 名称：setOffset
// 地址：0x4195ab74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::setOffset(QPointF const&) */

void QGraphicsPixmapItem::setOffset(QPointF *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  undefined4 uVar2;
  int iVar3;
  QPointF *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar3 = *(int *)(param_1 + 4);
  local_28 = param_1;
  iVar1 = FUN_4195f63c((undefined4 *)(iVar3 + 0xd4));
  if (iVar1 == 0) {
    QGraphicsItem::prepareGeometryChange((QGraphicsItem *)param_1);
    uVar2 = in_r1[1];
    local_28 = (QPointF *)0x0;
    local_24 = 0;
    *(undefined4 *)(iVar3 + 0xd4) = *in_r1;
    *(undefined4 *)(iVar3 + 0xd8) = uVar2;
    *(undefined1 *)(iVar3 + 0xe4) = 0;
    local_20 = 0;
    local_1c = 0;
    QGraphicsItem::update((QGraphicsItem *)param_1,(QRectF *)&local_28);
  }
  return;
}
