// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4197f9fc、QGraphicsItemPrivate::setParentItemHelper、QSizePolicy::setControlType、QGraphicsLayoutItem::setSizePolicy、QGraphicsLayoutItem::setGraphicsItem，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41980a3c
// 地址：0x41980a3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980a3c(int param_1,QGraphicsItem *param_2,undefined4 param_3)

{
  QGraphicsItemPrivate *this;
  QGraphicsItem *pQVar1;
  uint uVar2;
  QGraphicsWidget *this_00;
  undefined4 local_24 [2];
  undefined4 local_1c [2];

  this_00 = *(QGraphicsWidget **)(param_1 + 0xb4);
  if (this_00 != (QGraphicsWidget *)0x0) {
    this_00 = this_00 + -8;
  }
  *(ushort *)(param_1 + 0xd8) = *(ushort *)(param_1 + 0xd8) & 0xfc00;
  *(QGraphicsWidget **)(param_1 + 0xe0) = this_00;
  *(QGraphicsWidget **)(param_1 + 0xe4) = this_00;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(byte *)(param_1 + 0xa6) = *(byte *)(param_1 + 0xa6) | 0x80;
  local_24[0] = param_3;
  this = (QGraphicsItemPrivate *)FUN_4197f9fc(param_1,local_24);
  *(undefined4 *)(param_1 + 0xe8) = local_24[0];
  if (param_2 != (QGraphicsItem *)0x0) {
    QGraphicsItemPrivate::setParentItemHelper(this,param_2,(QVariant *)0x0,(QVariant *)0x0);
  }
  local_1c[0] = 0x550000;
  QSizePolicy::setControlType((QSizePolicy *)local_1c,1);
  QGraphicsLayoutItem::setSizePolicy
            ((QGraphicsLayoutItem *)(this_00 + 0x10),(QSizePolicy *)local_1c);
  if (this_00 == (QGraphicsWidget *)0x0) {
    pQVar1 = (QGraphicsItem *)0x0;
  }
  else {
    pQVar1 = (QGraphicsItem *)(this_00 + 8);
  }
  QGraphicsLayoutItem::setGraphicsItem((QGraphicsLayoutItem *)(this_00 + 0x10),pQVar1);
  FUN_41980a06(param_1);
  QGraphicsWidget::unsetWindowFrameMargins(this_00);
  uVar2 = *(uint *)(param_1 + 0xa8);
  *(uint *)(param_1 + 0xa8) = uVar2 & 0xfff80000 | uVar2 & 0x7ffff | 0xa00;
  if (*(int *)(param_1 + 0xe8) << 0x1f < 0) {
    *(uint *)(param_1 + 0xa8) = uVar2 & 0xfff80000 | uVar2 & 0x7ffff | 0x4a00;
  }
  return;
}
