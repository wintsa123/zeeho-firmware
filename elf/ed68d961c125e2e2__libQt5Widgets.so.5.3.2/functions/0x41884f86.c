// 功能：实现 move：复制、移动或整理数据；调用 QWidget::move、setAttribute、FUN_418739be、QWidgetPrivate::topData、x，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：move
// 地址：0x41884f86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::move(QPoint const&) */

void QWidget::move(QPoint *param_1)

{
  int iVar1;
  int iVar2;
  int *in_r1;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  QWidgetPrivate *this;
  int iVar7;
  QPoint *pQVar8;

  this = *(QWidgetPrivate **)(param_1 + 4);
  pQVar8 = param_1;
  setAttribute(param_1,0x2b,1,in_r3,param_1);
  iVar1 = FUN_418739be(param_1,0x3c);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
      iVar1 = QWidgetPrivate::topData(this);
      *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) | 1;
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar1 = *in_r1;
    iVar2 = *(int *)(iVar3 + 0x10);
    *(int *)(iVar3 + 0x10) = iVar1;
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + (iVar1 - iVar2);
    iVar2 = *(int *)(iVar3 + 0x14);
    iVar1 = in_r1[1];
    *(int *)(iVar3 + 0x14) = iVar1;
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + (iVar1 - iVar2);
    setAttribute(param_1,0x22,1,iVar3,pQVar8);
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
      iVar1 = QWidgetPrivate::topData(this);
      *(byte *)(iVar1 + 0x51) = *(byte *)(iVar1 + 0x51) & 0xfe;
    }
    iVar3 = *in_r1;
    iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
    iVar1 = x((QWidget *)param_1);
    iVar4 = in_r1[1];
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
    iVar2 = y();
    iVar6 = *(int *)(param_1 + 0x14);
    QWidgetPrivate::setGeometry_sys
              ((int)this,(iVar7 + iVar3) - iVar1,(iVar5 + iVar4) - iVar2,
               (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10)) + 1,
               (bool)(((char)*(undefined4 *)(iVar6 + 0x1c) - (char)*(undefined4 *)(iVar6 + 0x14)) +
                     '\x01'));
    QWidgetPrivate::setDirtyOpaqueRegion(this);
  }
  if ((*(int *)(this + 0x40) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(this + 0x40) + 0x45) << 0x1f))) {
    return;
  }
  QWindowContainer::parentWasMoved((QWidget *)param_1);
  return;
}
