// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x25020
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024fbe) */
/* WARNING: Removing unreachable block (ram,0x00024fae) */
/* WARNING: Removing unreachable block (ram,0x00024fb4) */
/* WARNING: Removing unreachable block (ram,0x00024fc8) */
/* android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface() */

BnInterface<resourcemanager::ITransportChannelCToS> * __thiscall
android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface
          (BnInterface<resourcemanager::ITransportChannelCToS> *this)

{
  *(undefined4 *)this = 0x397dc;
  *(undefined4 *)(this + 0x10) = 0x3985c;
  *(undefined4 *)(this + 4) = 0x397fc;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  resourcemanager::ITransportChannelCToS::~ITransportChannelCToS((ITransportChannelCToS *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
