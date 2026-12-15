// 功能：通过过程链接表转发对 QThread::currentThread 的调用。
// 名称：currentThread
// 地址：0x414ccaa8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QThread::currentThread(void)

{
  currentThread();
  return;
}
