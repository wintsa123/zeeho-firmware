// 功能：将调用转交给 spbt::IBlueToothCallback::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2f940
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueToothCallback>::getInterfaceDescriptor() const */

void android::BnInterface<spbt::IBlueToothCallback>::getInterfaceDescriptor(void)

{
  spbt::IBlueToothCallback::getInterfaceDescriptor();
  return;
}
