// 功能：通过过程链接表转发对 QCoreApplication::postEvent 的调用。
// 名称：postEvent
// 地址：0x41f97368
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::postEvent(QObject *param_1,QEvent *param_2,int param_3)

{
  postEvent(param_1,param_2,param_3);
  return;
}
