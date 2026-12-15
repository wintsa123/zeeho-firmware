// 功能：MessageCenter::UpOperator 上移选中项：取列表当前行，若当前索引无效则通过 OperatorWidget 虚函数取首个有效索引，再调用 FirstBaseWidget::SetSelectRow 选中上一行。
// 名称：UpOperator
// 地址：0x174c80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MessageCenter::UpOperator(OperatorWidget*) */

void MessageCenter::UpOperator(OperatorWidget *param_1)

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
