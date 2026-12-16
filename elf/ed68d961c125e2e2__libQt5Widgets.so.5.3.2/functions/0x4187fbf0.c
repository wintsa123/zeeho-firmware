// 功能：QStackedLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x4187fbf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::setGeometry(QRect const&) */

void __thiscall QStackedLayout::setGeometry(QStackedLayout *this,QRect *param_1)

{
  undefined4 *puVar1;
  QWidget *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(*(int *)(this + 4) + 0x78);
  if (iVar3 == 0) {
    pQVar2 = (QWidget *)currentWidget(this);
    if (pQVar2 != (QWidget *)0x0) {
      QWidget::setGeometry(pQVar2,param_1);
      return;
    }
  }
  else if (iVar3 == 1) {
    iVar4 = *(int *)(this + 4) + 0x70;
    iVar3 = FUN_4188012c(iVar4);
    if (iVar3 != 0) {
      for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
        puVar1 = (undefined4 *)FUN_4188011c(iVar4,iVar5);
        pQVar2 = (QWidget *)(**(code **)(*(int *)*puVar1 + 0x34))();
        if (pQVar2 != (QWidget *)0x0) {
          QWidget::setGeometry(pQVar2,param_1);
        }
      }
    }
  }
  return;
}
