// 功能：MotoSet::UpOperator：取当前行并按环绕上移一位（第 0 行时取模型总行数），随后循环按其跳过隐藏行逻辑递增计数，最后 SetSelectRow 选中目标行（反编译中 IsRowHidden 仅传控件参数，跳过判断可能失真）。
// 名称：UpOperator
// 地址：0x1383ba
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::UpOperator(OperatorWidget*) */

void MotoSet::UpOperator(OperatorWidget *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_30 [5];

  iVar3 = 0;
  QAbstractItemView::currentIndex();
  iVar1 = local_30[0];
  while( true ) {
    if (iVar1 == 0) {
      local_30[0] = -1;
      local_30[1] = 0xffffffff;
      local_30[2] = iVar1;
      local_30[3] = iVar1;
      iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_30);
    }
    iVar1 = iVar1 + -1;
    local_30[0] = -1;
    local_30[1] = 0xffffffff;
    local_30[2] = 0;
    local_30[3] = 0;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_30);
    if ((iVar2 <= iVar3) || (iVar2 = FirstBaseWidget::IsRowHidden((int)param_1), iVar2 == 0)) break;
    iVar3 = iVar3 + 1;
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,iVar1);
  return;
}
