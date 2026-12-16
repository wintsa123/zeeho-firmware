// 功能：QGraphicsPathItem：设置 Path。
// 名称：setPath
// 地址：0x4195a896
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPathItem::setPath(QPainterPath const&) */

void __thiscall QGraphicsPathItem::setPath(QGraphicsPathItem *this,QPainterPath *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(this + 4);
  iVar1 = QPainterPath::operator==((QPainterPath *)(iVar2 + 0xd0),param_1);
  if (iVar1 == 0) {
    QGraphicsItem::prepareGeometryChange((QGraphicsItem *)this);
    QPainterPath::operator=((QPainterPath *)(iVar2 + 0xd0),param_1);
    *(undefined4 *)(iVar2 + 0xc0) = 0;
    *(undefined4 *)(iVar2 + 0xc4) = 0;
    *(undefined4 *)(iVar2 + 200) = 0;
    *(undefined4 *)(iVar2 + 0xcc) = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    QGraphicsItem::update((QGraphicsItem *)this,(QRectF *)&local_28);
  }
  return;
}
