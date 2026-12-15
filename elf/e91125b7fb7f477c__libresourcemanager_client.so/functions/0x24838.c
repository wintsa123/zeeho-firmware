// 功能：将调用转交给 resourcemanager::ITransportChannelCToS::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x24838
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<resourcemanager::ITransportChannelCToS>::getInterfaceDescriptor() const */

void android::BnInterface<resourcemanager::ITransportChannelCToS>::getInterfaceDescriptor(void)

{
  resourcemanager::ITransportChannelCToS::getInterfaceDescriptor();
  return;
}
