// 功能：发出 QState 的 finished 信号。
// 名称：finished
// 地址：0x415dc074
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::finished(QState::QPrivateSignal) */

void QState::finished(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
