// 功能：发出 QAbstractItemModel 的 layoutAboutToBeChanged 信号。
// 名称：layoutAboutToBeChanged
// 地址：0x415da754
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::layoutAboutToBeChanged(QList<QPersistentModelIndex> const&,
   QAbstractItemModel::LayoutChangeHint) */

void QAbstractItemModel::layoutAboutToBeChanged(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,6,&local_14);
  return;
}
