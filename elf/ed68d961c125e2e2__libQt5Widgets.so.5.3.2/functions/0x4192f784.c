// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QHeaderView::orientation、QHeaderView::logicalIndexAt，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192f784
// 地址：0x4192f784
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f784(QHeaderView *param_1,int *param_2)

{
  int iVar1;

  iVar1 = QHeaderView::orientation(param_1);
  if (iVar1 != 1) {
    param_2 = param_2 + 1;
  }
  QHeaderView::logicalIndexAt(param_1,*param_2);
  return;
}
