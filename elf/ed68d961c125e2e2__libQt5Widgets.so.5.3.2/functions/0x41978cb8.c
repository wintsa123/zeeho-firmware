// 功能：QGraphicsView：设置 SceneRect。
// 名称：setSceneRect
// 地址：0x41978cb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setSceneRect(QRectF const&) */

void __thiscall QGraphicsView::setSceneRect(QGraphicsView *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 uVar4;
  QGraphicsViewPrivate *this_00;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  if (*(float *)(param_1 + 8) == 0.0) {
    if (*(float *)(param_1 + 0xc) == 0.0) {
      bVar3 = 1;
    }
    else {
      bVar3 = 0;
    }
  }
  else {
    bVar3 = 0;
  }
  this_00[0x194] = (QGraphicsViewPrivate)((byte)this_00[0x194] & 0xfd | (bVar3 ^ 1) << 1);
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this_00 + 0x198) = *(undefined4 *)param_1;
  *(undefined4 *)(this_00 + 0x19c) = uVar1;
  *(undefined4 *)(this_00 + 0x1a0) = uVar2;
  *(undefined4 *)(this_00 + 0x1a4) = uVar4;
  QGraphicsViewPrivate::recalculateContentSize(this_00);
  return;
}
