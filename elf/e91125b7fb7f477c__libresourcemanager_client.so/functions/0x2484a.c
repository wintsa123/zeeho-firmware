// 功能：将调用转交给 resourcemanager::ITransportChannelSToC::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x2484a
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<resourcemanager::ITransportChannelSToC>::getInterfaceDescriptor() const */

void android::BnInterface<resourcemanager::ITransportChannelSToC>::getInterfaceDescriptor(void)

{
  resourcemanager::ITransportChannelSToC::getInterfaceDescriptor();
  return;
}
