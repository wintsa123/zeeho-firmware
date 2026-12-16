// 功能：QCalendarWidget：设置 DateRange。
// 名称：setDateRange
// 地址：0x418c69fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::setDateRange(QDate const&, QDate const&) */

void __thiscall QCalendarWidget::setDateRange(QCalendarWidget *this,QDate *param_1,QDate *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QSpinBox *pQVar6;
  int iVar7;
  int iVar8;

  iVar4 = *(int *)(this + 4);
  iVar5 = *(int *)(iVar4 + 0x100);
  if ((((*(int *)(param_1 + 4) != *(int *)(iVar5 + 0x1c) ||
         *(int *)param_1 != *(int *)(iVar5 + 0x18)) ||
       (*(int *)(param_2 + 4) != *(int *)(iVar5 + 0x24) || *(int *)param_2 != *(int *)(iVar5 + 0x20)
       )) && (iVar1 = FUN_418c80c8(param_1), iVar1 != 0)) &&
     (iVar1 = FUN_418c80c8(param_2), iVar1 != 0)) {
    iVar7 = *(int *)(iVar5 + 0x10);
    iVar8 = *(int *)(iVar5 + 0x14);
    FUN_418c48b8(iVar5,param_1,param_2);
    pQVar6 = *(QSpinBox **)(iVar4 + 0x130);
    iVar5 = QDate::year();
    QSpinBox::setMinimum(pQVar6,iVar5);
    pQVar6 = *(QSpinBox **)(iVar4 + 0x130);
    iVar5 = QDate::year();
    QSpinBox::setMaximum(pQVar6,iVar5);
    FUN_418c61dc(iVar4);
    iVar5 = *(int *)(*(int *)(iVar4 + 0x100) + 0x10);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x100) + 0x14);
    if (iVar1 != iVar8 || iVar5 != iVar7) {
      FUN_418c4d74(iVar4);
      uVar2 = QDate::year();
      uVar3 = QDate::month();
      FUN_418c62a6(iVar4,uVar2,uVar3);
      iVar4 = *(int *)(iVar4 + 0x110);
      *(int *)(iVar4 + 0x20) = iVar5;
      *(int *)(iVar4 + 0x24) = iVar1;
      selectionChanged(this);
    }
  }
  return;
}
