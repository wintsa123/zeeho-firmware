// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x24b50
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024b3c) */
/* WARNING: Removing unreachable block (ram,0x00024b2c) */
/* WARNING: Removing unreachable block (ram,0x00024b1a) */
/* WARNING: Removing unreachable block (ram,0x00024b22) */
/* WARNING: Removing unreachable block (ram,0x00024b34) */
/* WARNING: Removing unreachable block (ram,0x00024b0e) */
/* android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface() */

BpInterface<resourcemanager::ITransportChannelSToC> * __thiscall
android::BpInterface<resourcemanager::ITransportChannelSToC>::~BpInterface
          (BpInterface<resourcemanager::ITransportChannelSToC> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  resourcemanager::ITransportChannelSToC::~ITransportChannelSToC((ITransportChannelSToC *)this);
  return this;
}
