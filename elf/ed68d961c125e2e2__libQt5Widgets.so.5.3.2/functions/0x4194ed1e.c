// 功能：QTableWidget：设置 ItemSelected。
// 名称：setItemSelected
// 地址：0x4194ed1e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setItemSelected(QTableWidgetItem const*, bool) */

void QTableWidget::setItemSelected(QTableWidgetItem *param_1,bool param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int in_r2;
  QTableWidgetItem *pQStack_20;
  uint uStack_1c;

  pQStack_20 = param_1;
  uStack_1c = (uint)param_2;
  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  FUN_4194e548(&pQStack_20,uVar1,(uint)param_2);
  piVar2 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)param_1);
  if (in_r2 == 0) {
    uVar1 = 4;
  }
  else {
    uVar1 = 2;
  }
  (**(code **)(*piVar2 + 0x34))(piVar2,&pQStack_20,uVar1);
  return;
}
