// 功能：QGraphicsEllipseItem：设置 Rect。
// 名称：setRect
// 地址：0x4195a92a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::setRect(QRectF const&) */

void __thiscall QGraphicsEllipseItem::setRect(QGraphicsEllipseItem *this,QRectF *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar5 = *(int *)(this + 4);
  iVar1 = FUN_4195f736((undefined4 *)(iVar5 + 0xd0));
  if (iVar1 == 0) {
    QGraphicsItem::prepareGeometryChange((QGraphicsItem *)this);
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar5 + 0xd0) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar5 + 0xd4) = uVar2;
    *(undefined4 *)(iVar5 + 0xd8) = uVar3;
    *(undefined4 *)(iVar5 + 0xdc) = uVar4;
    *(undefined4 *)(iVar5 + 0xc0) = 0;
    *(undefined4 *)(iVar5 + 0xc4) = 0;
    *(undefined4 *)(iVar5 + 200) = 0;
    *(undefined4 *)(iVar5 + 0xcc) = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    QGraphicsItem::update((QGraphicsItem *)this,(QRectF *)&local_28);
  }
  return;
}
