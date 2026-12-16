// 功能：QTableWidget：设置 CellWidget。
// 名称：setCellWidget
// 地址：0x4194ca3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setCellWidget(int, int, QWidget*) */

void __thiscall
QTableWidget::setCellWidget(QTableWidget *this,int param_1,int param_2,QWidget *param_3)

{
  int *piVar1;
  QModelIndex aQStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  piVar1 = (int *)QAbstractItemView::model((QAbstractItemView *)this);
  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  (**(code **)(*piVar1 + 0x30))(aQStack_38,piVar1,param_1,param_2,&local_28);
  QAbstractItemView::setIndexWidget((QAbstractItemView *)this,aQStack_38,param_3);
  return;
}
