// 功能：发出 QTableWidget 的 itemSelectionChanged 信号。
// 名称：itemSelectionChanged
// 地址：0x4194bfdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::itemSelectionChanged() */

void __thiscall QTableWidget::itemSelectionChanged(QTableWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,7,(void **)0x0);
  return;
}
