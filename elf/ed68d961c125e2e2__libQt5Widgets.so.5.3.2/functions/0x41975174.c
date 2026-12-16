// 功能：实现 screenPos：处理相关业务逻辑；调用 QGraphicsSceneDragDropEvent::screenPos，返回处理结果。
// 名称：screenPos
// 地址：0x41975174
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::screenPos() const */

void QGraphicsSceneDragDropEvent::screenPos(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 0xc) + 0x20);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 0xc) + 0x1c);
  in_r0[1] = uVar1;
  return;
}
