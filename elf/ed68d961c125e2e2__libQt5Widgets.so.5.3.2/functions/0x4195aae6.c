// 功能：QGraphicsLineItem：设置 Line。
// 名称：setLine
// 地址：0x4195aae6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLineItem::setLine(QLineF const&) */

void QGraphicsLineItem::setLine(QLineF *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  QLineF *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar5 = *(int *)(param_1 + 4);
  local_20 = param_1;
  iVar1 = FUN_4195f778((undefined4 *)(iVar5 + 0xb8));
  if (iVar1 == 0) {
    QGraphicsItem::prepareGeometryChange((QGraphicsItem *)param_1);
    uVar2 = in_r1[1];
    uVar3 = in_r1[2];
    uVar4 = in_r1[3];
    *(undefined4 *)(iVar5 + 0xb8) = *in_r1;
    *(undefined4 *)(iVar5 + 0xbc) = uVar2;
    *(undefined4 *)(iVar5 + 0xc0) = uVar3;
    *(undefined4 *)(iVar5 + 0xc4) = uVar4;
    local_20 = (QLineF *)0x0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    QGraphicsItem::update((QGraphicsItem *)param_1,(QRectF *)&local_20);
  }
  return;
}
