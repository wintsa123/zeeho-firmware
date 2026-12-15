// 功能：构造 ITransportChannelCToS 对象。
// 名称：ITransportChannelCToS
// 地址：0x24d6c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ITransportChannelCToS::ITransportChannelCToS() */

ITransportChannelCToS * __thiscall
resourcemanager::ITransportChannelCToS::ITransportChannelCToS(ITransportChannelCToS *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x39cf0;
  *(undefined4 *)(this + 4) = 0x39d1c;
  return this;
}
