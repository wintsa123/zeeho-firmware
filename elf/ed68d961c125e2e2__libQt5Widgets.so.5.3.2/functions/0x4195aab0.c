// 功能：QGraphicsLineItem：设置 Pen。
// 名称：setPen
// 地址：0x4195aab0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::setPen(QPen const&) */

void QGraphicsLineItem::setPen(QPen *param_1)

{
  int iVar1;
  QPen *in_r1;
  int iVar2;
  QPen *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = *(int *)(param_1 + 4);
  local_20 = param_1;
  iVar1 = QPen::operator==((QPen *)(iVar2 + 200),in_r1);
  if (iVar1 == 0) {
    QGraphicsItem::prepareGeometryChange((QGraphicsItem *)param_1);
    QPen::operator=((QPen *)(iVar2 + 200),in_r1);
    local_20 = (QPen *)0x0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    QGraphicsItem::update((QGraphicsItem *)param_1,(QRectF *)&local_20);
  }
  return;
}
