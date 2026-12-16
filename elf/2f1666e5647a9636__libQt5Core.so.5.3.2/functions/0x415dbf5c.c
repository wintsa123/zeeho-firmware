// 功能：发出 QAbstractState 的 exited 信号。
// 名称：exited
// 地址：0x415dbf5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractState::exited(QAbstractState::QPrivateSignal) */

void QAbstractState::exited(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
