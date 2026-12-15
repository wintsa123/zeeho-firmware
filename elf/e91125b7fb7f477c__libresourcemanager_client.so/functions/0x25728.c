// 功能：析构 BpTransportChannelCToS 对象。
// 名称：~BpTransportChannelCToS
// 地址：0x25728
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000256d2) */
/* WARNING: Removing unreachable block (ram,0x000256cc) */
/* WARNING: Removing unreachable block (ram,0x000256dc) */
/* resourcemanager::BpTransportChannelCToS::~BpTransportChannelCToS() */

BpTransportChannelCToS * __thiscall
resourcemanager::BpTransportChannelCToS::~BpTransportChannelCToS(BpTransportChannelCToS *this)

{
  *(undefined4 *)this = 0x395a0;
  *(undefined4 *)(this + 0x14) = 0x395ec;
  *(undefined4 *)(this + 4) = 0x395bc;
  android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface
            ((BpInterface<resourcemanager::ITransportChannelCToS> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
