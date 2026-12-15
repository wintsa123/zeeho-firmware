// 功能：实现 activateChildLayoutsRecursively：处理相关业务逻辑；调用 QWidgetPrivate::activateChildLayoutsRecursively、sendPendingMoveAndResizeEvents、FUN_4188ac06、FUN_4188ac10、FUN_4188a9ce，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：activateChildLayoutsRecursively
// 地址：0x41888164
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::activateChildLayoutsRecursively() */

void __thiscall QWidgetPrivate::activateChildLayoutsRecursively(QWidgetPrivate *this)

{
  int iVar1;
  undefined4 *puVar2;
  QWidget *this_00;
  QLayout *this_01;
  int iVar3;
  QWidgetPrivate *this_02;

  sendPendingMoveAndResizeEvents(this,false,true);
  for (iVar3 = 0; iVar1 = FUN_4188ac06(this + 0xc), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar3);
    this_00 = (QWidget *)FUN_4188a9ce(*puVar2);
    if (((this_00 != (QWidget *)0x0) && (iVar1 = FUN_4188ab80(), iVar1 == 0)) &&
       (-1 < *(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f)) {
      QWidget::ensurePolished(this_00);
      this_02 = *(QWidgetPrivate **)(this_00 + 4);
      this_01 = *(QLayout **)(this_02 + 0x50);
      if (this_01 != (QLayout *)0x0) {
        QLayout::activate(this_01);
      }
      iVar1 = QWidget::isVisible(this_00);
      if (iVar1 == 0) {
        QWidget::setAttribute(this_00,0xf,1);
      }
      activateChildLayoutsRecursively(this_02);
      if (iVar1 == 0) {
        QWidget::setAttribute(this_00,0xf,0);
      }
    }
  }
  return;
}
