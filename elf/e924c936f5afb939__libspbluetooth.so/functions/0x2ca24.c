// 功能：通过过程链接表转发对 android::BnInterface::BnInterface 的调用。
// 名称：BnInterface
// 地址：0x2ca24
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

void android::BnInterface<spbt::IBlueToothCallback>::BnInterface(void)

{
  BnInterface();
  return;
}
