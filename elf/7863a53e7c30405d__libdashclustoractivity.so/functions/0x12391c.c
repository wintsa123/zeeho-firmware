// 功能：CallInfo::DownOperator：读取当前索引，通过模型虚函数 +0x3c 查询行数；若不是最后一行则选中行号加一，调用 SetSelectRow。
// 名称：DownOperator
// 地址：0x12391c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::DownOperator(OperatorWidget*) */

void CallInfo::DownOperator(OperatorWidget *param_1)

{
  int iVar1;
  OperatorWidget *pOVar2;
  OperatorWidget *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = param_1;
  QAbstractItemView::currentIndex();
  pOVar2 = local_20;
  local_20 = (OperatorWidget *)0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x3c))(*(int **)(param_1 + 0x78),&local_20);
  if ((OperatorWidget *)(iVar1 + -1) != pOVar2) {
    pOVar2 = pOVar2 + 1;
  }
  FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,(int)pOVar2);
  return;
}
