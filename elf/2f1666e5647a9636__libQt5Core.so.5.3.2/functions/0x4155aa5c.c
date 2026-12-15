// 功能：发出 QProcess 的 readyReadStandardOutput 信号。
// 名称：readyReadStandardOutput
// 地址：0x4155aa5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::readyReadStandardOutput(QProcess::QPrivateSignal) */

void QProcess::readyReadStandardOutput(QObject *param_1)

{
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,5,(void **)0x0);
  return;
}
