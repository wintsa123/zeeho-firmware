// 功能：发出 QItemSelectionModel 的 currentRowChanged 信号。
// 名称：currentRowChanged
// 地址：0x41581db4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionModel::currentRowChanged(QModelIndex const&, QModelIndex const&) */

void __thiscall
QItemSelectionModel::currentRowChanged
          (QItemSelectionModel *this,QModelIndex *param_1,QModelIndex *param_2)

{
  void *local_14;
  QModelIndex *pQStack_10;
  QModelIndex *local_c;

  local_14 = (void *)0x0;
  pQStack_10 = param_1;
  local_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_14);
  return;
}
