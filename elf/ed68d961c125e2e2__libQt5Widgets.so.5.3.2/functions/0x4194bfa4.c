// 功能：发出 QTableWidget 的 currentItemChanged 信号。
// 名称：currentItemChanged
// 地址：0x4194bfa4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::currentItemChanged(QTableWidgetItem*, QTableWidgetItem*) */

void __thiscall
QTableWidget::currentItemChanged
          (QTableWidget *this,QTableWidgetItem *param_1,QTableWidgetItem *param_2)

{
  QTableWidgetItem *local_20;
  QTableWidgetItem *apQStack_1c [2];
  void *local_14;
  QTableWidgetItem **local_10;
  QTableWidgetItem **local_c;

  local_14 = (void *)0x0;
  local_10 = apQStack_1c;
  local_c = &local_20;
  local_20 = param_2;
  apQStack_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_14);
  return;
}
