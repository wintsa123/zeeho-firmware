// 功能：QWidget：设置 MinimumSize。
// 名称：setMinimumSize
// 地址：0x41885168
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setMinimumSize(int, int) */

void __thiscall QWidget::setMinimumSize(QWidget *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QWidgetPrivate *this_00;
  bool bVar4;
  uint in_fpscr;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  this_00 = *(QWidgetPrivate **)(this + 4);
  local_28 = param_2;
  local_24 = param_1;
  iVar1 = QWidgetPrivate::setMinimumSize_helper(this_00,&local_24,&local_28);
  if (iVar1 != 0) {
    if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
      QWidgetPrivate::setConstraints_sys(this_00);
    }
    iVar1 = *(int *)(this + 0x14);
    if (((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 1 < local_24) ||
       ((*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) + 1 < local_28)) {
      uVar2 = FUN_418739be(this,0x2a);
      iVar1 = isMaximized(this);
      iVar3 = *(int *)(this + 0x14);
      local_20 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1;
      local_1c = (*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1;
      if (local_20 < local_24) {
        local_20 = local_24;
      }
      if (local_1c < local_28) {
        local_1c = local_28;
      }
      resize(this,(QSize *)&local_20);
      setAttribute(this,0x2a,uVar2);
      if (iVar1 != 0) {
        *(byte *)(*(int *)(this + 0x14) + 0xc) = *(byte *)(*(int *)(this + 0x14) + 0xc) | 2;
      }
    }
    if ((*(int *)(this_00 + 0x40) != 0) &&
       (iVar1 = *(int *)(*(int *)(this_00 + 0x40) + 8), iVar1 != 0)) {
      local_20 = VectorSignedToFloat(local_24,(byte)(in_fpscr >> 0x16) & 3);
      local_1c = VectorSignedToFloat(local_28,(byte)(in_fpscr >> 0x16) & 3);
      QGraphicsLayoutItem::setMinimumSize((QGraphicsLayoutItem *)(iVar1 + 0x10),(QSizeF *)&local_20)
      ;
    }
    iVar1 = *(int *)(this_00 + 0x40);
    if (*(int *)(iVar1 + 0x28) == *(int *)(iVar1 + 0x30)) {
      bVar4 = *(int *)(iVar1 + 0x2c) == *(int *)(iVar1 + 0x34);
    }
    else {
      bVar4 = false;
    }
    QWidgetPrivate::updateGeometry_helper(this_00,bVar4);
  }
  return;
}
