// 功能：通过过程链接表转发对 spbt::BTCallbackThread::getCbkHandler 的调用。
// 名称：getCbkHandler
// 地址：0x2caf0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void spbt::BTCallbackThread::getCbkHandler(void)

{
  getCbkHandler();
  return;
}
