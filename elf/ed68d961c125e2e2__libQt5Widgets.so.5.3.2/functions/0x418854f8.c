// 功能：QWidget：设置 Geometry。
// 名称：setGeometry
// 地址：0x418854f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setGeometry(QRect const&) */

void __thiscall QWidget::setGeometry(QWidget *this,QRect *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QWidgetPrivate *this_00;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  this_00 = *(QWidgetPrivate **)(this + 4);
  setAttribute(this,0x2a,1);
  setAttribute(this,0x2b,1);
  if (*(int *)(*(int *)(this + 0x14) + 8) << 0x1f < 0) {
    iVar1 = QWidgetPrivate::topData(this_00);
    *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) & 0xfe;
  }
  iVar1 = FUN_418739be(this,0x3c);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    iVar1 = *(int *)(this + 0x14);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    FUN_41876a52(&local_38,param_1);
    maximumSize();
    local_20 = local_38;
    if (local_30 <= local_38) {
      local_20 = local_30;
    }
    iVar3 = local_2c;
    if (local_34 <= local_2c) {
      iVar3 = local_34;
    }
    minimumSize();
    if (local_20 < local_28) {
      local_20 = local_28;
    }
    if (iVar3 < local_24) {
      local_1c = local_24;
    }
    else {
      local_1c = iVar3;
    }
    FUN_4188a966(iVar1 + 0x10,&local_20);
    setAttribute(this,0x22,1);
    setAttribute(this,0x23,1);
  }
  else {
    QWidgetPrivate::setGeometry_sys
              ((int)this_00,*(int *)param_1,*(int *)(param_1 + 4),
               (*(int *)(param_1 + 8) - *(int *)param_1) + 1,
               (bool)(((char)*(undefined4 *)(param_1 + 0xc) - (char)*(int *)(param_1 + 4)) + '\x01')
              );
    QWidgetPrivate::setDirtyOpaqueRegion(this_00);
  }
  if ((*(int *)(this_00 + 0x40) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(this_00 + 0x40) + 0x45) << 0x1f) < 0)) {
    QWindowContainer::parentWasMoved(this);
  }
  return;
}
