// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsLayoutItem::graphicsItem、QGraphicsItem::isWidget、QGraphicsWidget::layout、QGraphicsLayoutItem::sizePolicy，操作全局量 LAB_41963b70，根据条件分支处理，包含循环遍历。
// 名称：FUN_41963b1c
// 地址：0x41963b1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41963b1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  QGraphicsItem *this;
  undefined4 extraout_r2;
  undefined4 uVar4;
  undefined4 extraout_r2_00;
  QGraphicsLayoutItem *this_00;

  while (this_00 = *(QGraphicsLayoutItem **)(param_1 + 0x5c),
        -1 < (int)((uint)*(byte *)(param_1 + 0x58) << 0x1d)) {
    this = (QGraphicsItem *)QGraphicsLayoutItem::graphicsItem(this_00);
    if ((this == (QGraphicsItem *)0x0) || (iVar1 = QGraphicsItem::isWidget(this), iVar1 == 0))
    goto LAB_41963b70;
    iVar1 = QGraphicsWidget::layout((QGraphicsWidget *)(this + -8));
    if (iVar1 == 0) goto LAB_41963b70;
    iVar1 = QGraphicsWidget::layout((QGraphicsWidget *)(this + -8));
    param_1 = *(int *)(iVar1 + 4);
  }
  iVar1 = (**(code **)(*(int *)this_00 + 0x20))(this_00);
  uVar4 = extraout_r2;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = (**(code **)(*(int *)this_00 + 0x24))
                      (this_00,iVar1,uVar4,*(code **)(*(int *)this_00 + 0x24),param_4);
    uVar3 = FUN_41963b1c(*(undefined4 *)(iVar2 + 4));
    uVar4 = extraout_r2_00;
    if (uVar3 != 0) {
      return uVar3;
    }
  }
LAB_41963b70:
  uVar3 = QGraphicsLayoutItem::sizePolicy(this_00);
  return (uVar3 & 0x7fffffff) >> 0x1e;
}
