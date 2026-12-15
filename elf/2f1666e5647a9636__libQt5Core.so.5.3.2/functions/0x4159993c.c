// 功能：QCoreApplicationPrivate：检查 ReceiverThread。
// 名称：checkReceiverThread
// 地址：0x4159993c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::checkReceiverThread(QObject*) */

void __thiscall
QCoreApplicationPrivate::checkReceiverThread(QCoreApplicationPrivate *this,QObject *param_1)

{
  QThread::currentThread();
  QObject::thread(param_1);
  return;
}
