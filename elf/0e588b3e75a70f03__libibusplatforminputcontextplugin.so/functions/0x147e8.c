// 功能：QCoreApplication：发送 Event。
// 名称：sendEvent
// 地址：0x147e8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* QCoreApplication::sendEvent(QObject*, QEvent*) */

void QCoreApplication::sendEvent(QObject *param_1,QEvent *param_2)

{
  if (param_2 != (QEvent *)0x0) {
    param_2[10] = (QEvent)((byte)param_2[10] & 0xfd);
  }
  if (self == (QObject *)0x0) {
    return;
  }
  QCoreApplication::notifyInternal(self,(QEvent *)param_1);
  return;
}
