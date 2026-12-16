// 功能：QListWidget：设置 ItemWidget。
// 名称：setItemWidget
// 地址：0x4194910c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::setItemWidget(QListWidgetItem*, QWidget*) */

void QListWidget::setItemWidget(QListWidgetItem *param_1,QWidget *param_2)

{
  undefined4 uVar1;
  QWidget *in_r2;
  QListWidgetItem *pQStack_20;
  QWidget *pQStack_1c;

  pQStack_20 = param_1;
  pQStack_1c = param_2;
  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  FUN_41948f12((QModelIndex *)&pQStack_20,uVar1,param_2);
  QAbstractItemView::setIndexWidget((QAbstractItemView *)param_1,(QModelIndex *)&pQStack_20,in_r2);
  return;
}
