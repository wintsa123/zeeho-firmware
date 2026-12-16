// 功能：通过过程链接表转发对 QCoreApplication::postEvent 的调用。
// 名称：postEvent
// 地址：0x414d1ca0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QCoreApplication::postEvent(QObject *param_1,QEvent *param_2,int param_3)

{
  postEvent(param_1,param_2,param_3);
  return;
}
