// 功能：通过过程链接表转发对 spbt::BlueToothCallbackQueue::pendEventBTServiceCbk 的调用。
// 名称：pendEventBTServiceCbk
// 地址：0x35e04
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void spbt::BlueToothCallbackQueue::pendEventBTServiceCbk(void)

{
  pendEventBTServiceCbk();
  return;
}
