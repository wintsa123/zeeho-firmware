// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x24f3c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<resourcemanager::ITransportChannelCToS>::BnInterface() */

BnInterface<resourcemanager::ITransportChannelCToS> * __thiscall
android::BnInterface<resourcemanager::ITransportChannelCToS>::BnInterface
          (BnInterface<resourcemanager::ITransportChannelCToS> *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  resourcemanager::ITransportChannelCToS::ITransportChannelCToS((ITransportChannelCToS *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x397dc;
  *(undefined4 *)(this + 0x10) = 0x3985c;
  *(undefined4 *)(this + 4) = 0x397fc;
  return this;
}
