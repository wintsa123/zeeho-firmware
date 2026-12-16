// 功能：QWidgetPrivate：设置 UpdatesEnabled_helper。
// 名称：setUpdatesEnabled_helper
// 地址：0x41884cec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setUpdatesEnabled_helper(bool) */

void __thiscall QWidgetPrivate::setUpdatesEnabled_helper(QWidgetPrivate *this,bool param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  QWidget *this_00;
  int iVar6;
  undefined4 uVar7;

  uVar5 = (uint)param_1;
  this_00 = *(QWidget **)(this + 4);
  if ((((uVar5 != 0) && (-1 < *(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f)) &&
      (*(int *)(*(int *)(this_00 + 4) + 8) != 0)) && (iVar6 = FUN_41876afe(), iVar6 == 0)) {
    return;
  }
  uVar1 = FUN_418739be(this_00,10);
  if (uVar1 == uVar5) {
    QWidget::setAttribute(this_00,10,uVar5 ^ 1);
    if (uVar5 == 0) {
      uVar7 = 10;
    }
    else {
      uVar7 = 0x3b;
      QWidget::update(this_00);
    }
    for (iVar6 = 0; iVar2 = FUN_4188ac06(this + 0xc), iVar6 < iVar2; iVar6 = iVar6 + 1) {
      puVar3 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar6);
      iVar2 = FUN_4188a9ce(*puVar3);
      if (((iVar2 != 0) && (-1 < *(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f)) &&
         (iVar4 = FUN_418739be(iVar2,uVar7), iVar4 == 0)) {
        setUpdatesEnabled_helper(*(QWidgetPrivate **)(iVar2 + 4),param_1);
      }
    }
  }
  return;
}
