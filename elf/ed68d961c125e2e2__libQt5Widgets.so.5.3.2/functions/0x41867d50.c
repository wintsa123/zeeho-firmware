// 功能：通过过程链接表转发对 QThread::start 的调用。
// 名称：start
// 地址：0x41867d50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QThread::start(void)

{
  start();
  return;
}
