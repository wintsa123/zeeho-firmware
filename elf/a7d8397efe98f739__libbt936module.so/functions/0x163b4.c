// 功能：通过过程链接表转发对 QThread::start 的调用。
// 名称：start
// 地址：0x163b4
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

void QThread::start(void)

{
  start();
  return;
}
