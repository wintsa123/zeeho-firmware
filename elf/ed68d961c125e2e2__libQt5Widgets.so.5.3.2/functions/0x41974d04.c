// 功能：实现 lastScreenPos：处理相关业务逻辑；调用 QGraphicsSceneMouseEvent::lastScreenPos，返回处理结果。
// 名称：lastScreenPos
// 地址：0x41974d04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::lastScreenPos() const */

void QGraphicsSceneMouseEvent::lastScreenPos(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 0xc) + 0x38);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 0xc) + 0x34);
  in_r0[1] = uVar1;
  return;
}
