// 功能：发出 QStandardItemModel 的 itemChanged 信号。
// 名称：itemChanged
// 地址：0x41bba638
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::itemChanged(QStandardItem*) */

void __thiscall QStandardItemModel::itemChanged(QStandardItemModel *this,QStandardItem *param_1)

{
  QStandardItem *local_14;
  void *local_10;
  QStandardItem **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
