// 功能：QStackedLayout：设置 StackingMode。
// 名称：setStackingMode
// 地址：0x4187fc48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::setStackingMode(QStackedLayout::StackingMode) */

void QStackedLayout::setStackingMode
               (QStackedLayout *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  QWidget *this;
  int iVar6;
  QStackedLayout *local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar6 = *(int *)(param_1 + 4);
  if (*(int *)(iVar6 + 0x78) != param_2) {
    *(int *)(iVar6 + 0x78) = param_2;
    iVar6 = iVar6 + 0x70;
    local_28 = param_1;
    local_24 = param_2;
    local_20 = param_3;
    local_1c = param_4;
    iVar1 = FUN_4188012c(iVar6);
    if (iVar1 != 0) {
      if (param_2 == 0) {
        iVar2 = currentIndex(param_1);
        iVar4 = 0;
        if (iVar2 != 0) {
          for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
            puVar5 = (undefined4 *)FUN_4188011c(iVar6,iVar4);
            piVar3 = (int *)(**(code **)(*(int *)*puVar5 + 0x34))();
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x34))(piVar3,iVar4 == iVar2);
            }
          }
        }
      }
      else if (param_2 == 1) {
        local_28 = (QStackedLayout *)0x0;
        local_24 = 0;
        local_20 = -1;
        local_1c = -1;
        iVar4 = currentWidget(param_1);
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar4 + 0x14);
          local_28 = *(QStackedLayout **)(iVar4 + 0x10);
          local_24 = *(int *)(iVar4 + 0x14);
          local_20 = *(int *)(iVar4 + 0x18);
          local_1c = *(int *)(iVar4 + 0x1c);
        }
        for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
          puVar5 = (undefined4 *)FUN_4188011c(iVar6,iVar4);
          this = (QWidget *)(**(code **)(*(int *)*puVar5 + 0x34))();
          if (this != (QWidget *)0x0) {
            if ((local_20 != (int)local_28 + -1) || (local_1c != local_24 + -1)) {
              QWidget::setGeometry(this,(QRect *)&local_28);
            }
            (**(code **)(*(int *)this + 0x34))(this,1);
          }
        }
      }
    }
  }
  return;
}
