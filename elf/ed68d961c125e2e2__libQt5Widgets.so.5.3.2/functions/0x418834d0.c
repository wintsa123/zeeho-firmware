// 功能：QWidgetPrivate：更新 IsOpaque。
// 名称：updateIsOpaque
// 地址：0x418834d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::updateIsOpaque() */

void __thiscall QWidgetPrivate::updateIsOpaque(QWidgetPrivate *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  bool bVar5;
  QWidget *this_00;

  setDirtyOpaqueRegion(this);
  if (*(int *)(this + 0x68) == 0) {
    this_00 = *(QWidget **)(this + 4);
    iVar1 = FUN_418739be(this_00,4);
    if ((iVar1 != 0) || (iVar1 = FUN_418739be(this_00,8), iVar1 != 0)) {
LAB_418834fe:
      bVar5 = true;
      goto LAB_418834de;
    }
    uVar2 = QWidget::palette(this_00);
    iVar1 = QWidget::autoFillBackground(this_00);
    if (iVar1 != 0) {
      uVar3 = QWidget::backgroundRole(this_00);
      piVar4 = (int *)FUN_4188a9c6(uVar2,uVar3);
      if ((*(int *)(*piVar4 + 4) != 0) && (iVar1 = QBrush::isOpaque(), iVar1 != 0))
      goto LAB_418834fe;
    }
    if ((*(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f < 0) &&
       (iVar1 = FUN_418739be(this_00,9), iVar1 == 0)) {
      uVar2 = QWidget::palette(this_00);
      piVar4 = (int *)FUN_4188a9c6(uVar2,10);
      if ((*(int *)(*piVar4 + 4) != 0) && (iVar1 = QBrush::isOpaque(), iVar1 != 0))
      goto LAB_418834fe;
    }
  }
  bVar5 = false;
LAB_418834de:
  setOpaque(this,bVar5);
  return;
}
