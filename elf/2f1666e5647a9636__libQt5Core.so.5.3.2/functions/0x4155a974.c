// 功能：发出 QProcess 的 started 信号。
// 名称：started
// 地址：0x4155a974
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::started(QProcess::QPrivateSignal) */

void QProcess::started(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
