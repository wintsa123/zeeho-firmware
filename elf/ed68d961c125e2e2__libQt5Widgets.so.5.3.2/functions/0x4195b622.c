// 功能：QGraphicsItem：设置 Y。
// 名称：setY
// 地址：0x4195b622
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setY(float) */

void QGraphicsItem::setY(float param_1)

{
  QGraphicsItem *in_r0;
  int iVar1;
  undefined4 local_18;
  float local_14;

  if ((-1 < (int)((uint)*(byte *)(*(int *)(in_r0 + 4) + 0xaa) << 0x19)) &&
     (iVar1 = qIsNaN(param_1), iVar1 == 0)) {
    local_18 = *(undefined4 *)(*(int *)(in_r0 + 4) + 0x2c);
    local_14 = param_1;
    setPos(in_r0,(QPointF *)&local_18);
  }
  return;
}
