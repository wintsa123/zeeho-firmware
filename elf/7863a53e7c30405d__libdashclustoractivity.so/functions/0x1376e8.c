// 功能：MenuSet::UpOperator：取列表当前行；若为第 0 行，则通过模型虚函数 +0x3c 取总行数作为新行（即回到末行），否则减一；调用 SetSelectRow 选中。
// 名称：UpOperator
// 地址：0x1376e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuSet::UpOperator(OperatorWidget*) */

void MenuSet::UpOperator(OperatorWidget *param_1)

{
  int iVar1;
  int local_20 [3];
  int iStack_14;

  QAbstractItemView::currentIndex();
  iVar1 = local_20[0];
  if (local_20[0] == 0) {
    local_20[2] = local_20[0];
    iStack_14 = local_20[0];
    local_20[0] = -1;
    local_20[1] = 0xffffffff;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_20);
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,iVar1 + -1);
  return;
}
