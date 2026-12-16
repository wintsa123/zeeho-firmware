// 功能：发出 QTimer 的 timeout 信号。
// 名称：timeout
// 地址：0x415dbbe8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimer::timeout(QTimer::QPrivateSignal) */

void QTimer::timeout(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
