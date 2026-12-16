// 功能：发出 QAbstractItemModel 的 modelAboutToBeReset 信号。
// 名称：modelAboutToBeReset
// 地址：0x415da944
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::modelAboutToBeReset(QAbstractItemModel::QPrivateSignal) */

void QAbstractItemModel::modelAboutToBeReset(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x11,(void **)0x0);
  return;
}
