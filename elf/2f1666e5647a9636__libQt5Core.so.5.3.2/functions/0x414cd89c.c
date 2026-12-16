// 功能：通过过程链接表转发对 QThread::QThread 的调用。
// 名称：QThread
// 地址：0x414cd89c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QThread::QThread(QThread *this,QThreadPrivate *param_1,QObject *param_2)

{
  QThread(this,param_1,param_2);
  return;
}
