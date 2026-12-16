// 功能：AmbientLight::DownOperator：当前行加一（末行回绕 0），再按其隐藏行跳过循环（IsRowHidden 仅带控件参数），最后 SetSelectRow。
// 名称：DownOperator
// 地址：0x139cf2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::DownOperator(OperatorWidget*) */

void AmbientLight::DownOperator(OperatorWidget *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_30 [5];

  iVar3 = 0;
  QAbstractItemView::currentIndex();
  iVar2 = local_30[0];
  while( true ) {
    local_30[0] = -1;
    local_30[1] = 0xffffffff;
    local_30[2] = 0;
    local_30[3] = 0;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_30);
    if (iVar1 + -1 == iVar2) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + 1;
    }
    local_30[0] = -1;
    local_30[1] = 0xffffffff;
    local_30[2] = 0;
    local_30[3] = 0;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_30);
    if ((iVar1 <= iVar3) || (iVar1 = FirstBaseWidget::IsRowHidden((int)param_1), iVar1 == 0)) break;
    iVar3 = iVar3 + 1;
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,iVar2);
  return;
}
