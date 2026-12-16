// 功能：SetupEqView::balancdFadeValueChange：列表至少含两个值时取前两个元素作为平衡/前后声场当前值，更新 BalanceAdjustArea 显示。
// 名称：balancdFadeValueChange
// 地址：0x77378
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::balancdFadeValueChange(QList<int>) */

void __thiscall SetupEqView::balancdFadeValueChange(SetupEqView *this,QList<int> *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = QList<int>::count(param_2);
  if (iVar1 < 2) {
    return;
  }
  piVar2 = (int *)QList<int>::at(param_2,0);
  piVar3 = (int *)QList<int>::at(param_2,1);
  BalanceAdjustArea::setCurrentValue(*(BalanceAdjustArea **)(this + 0x24),*piVar2,*piVar3);
  return;
}
