// 功能：QCoreApplication：发送 Event。
// 名称：sendEvent
// 地址：0x4159bb48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::sendEvent(QObject*, QEvent*) */

void QCoreApplication::sendEvent(QObject *param_1,QEvent *param_2)

{
  if (param_2 != (QEvent *)0x0) {
    param_2[10] = (QEvent)((byte)param_2[10] & 0xfd);
  }
  if (self == 0) {
    return;
  }
  notifyInternal((QCoreApplication *)self,param_1,param_2);
  return;
}
