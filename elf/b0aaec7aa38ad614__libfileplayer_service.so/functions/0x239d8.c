// 功能：将调用转交给 spfileplayer::IFilePlayerCallback::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x239d8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spfileplayer::IFilePlayerCallback>::getInterfaceDescriptor() const */

void android::BnInterface<spfileplayer::IFilePlayerCallback>::getInterfaceDescriptor(void)

{
  spfileplayer::IFilePlayerCallback::getInterfaceDescriptor();
  return;
}
