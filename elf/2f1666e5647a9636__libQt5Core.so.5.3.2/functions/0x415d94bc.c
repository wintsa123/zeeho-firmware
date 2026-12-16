// 功能：发出 QThread 的 started 信号。
// 名称：started
// 地址：0x415d94bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::started(QThread::QPrivateSignal) */

void QThread::started(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
