// 功能：发出 QAbstractProxyModel 的 sourceModelChanged 信号。
// 名称：sourceModelChanged
// 地址：0x41581388
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractProxyModel::sourceModelChanged(QAbstractProxyModel::QPrivateSignal) */

void QAbstractProxyModel::sourceModelChanged(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
