// 功能：发出 QAbstractItemModel 的 modelReset 信号。
// 名称：modelReset
// 地址：0x415da964
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::modelReset(QAbstractItemModel::QPrivateSignal) */

void QAbstractItemModel::modelReset(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x12,(void **)0x0);
  return;
}
