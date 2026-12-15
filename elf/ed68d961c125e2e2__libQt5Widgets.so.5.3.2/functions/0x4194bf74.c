// 功能：发出 QTableWidget 的 itemChanged 信号。
// 名称：itemChanged
// 地址：0x4194bf74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::itemChanged(QTableWidgetItem*) */

void __thiscall QTableWidget::itemChanged(QTableWidget *this,QTableWidgetItem *param_1)

{
  QTableWidgetItem *local_14;
  void *local_10;
  QTableWidgetItem **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
