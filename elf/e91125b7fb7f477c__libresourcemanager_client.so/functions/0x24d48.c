// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x24d48
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024cec) */
/* WARNING: Removing unreachable block (ram,0x00024cdc) */
/* WARNING: Removing unreachable block (ram,0x00024cca) */
/* WARNING: Removing unreachable block (ram,0x00024cd2) */
/* WARNING: Removing unreachable block (ram,0x00024ce4) */
/* WARNING: Removing unreachable block (ram,0x00024cbe) */
/* android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface() */

BnInterface<resourcemanager::ITransportChannelSToC> * __thiscall
android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface
          (BnInterface<resourcemanager::ITransportChannelSToC> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  resourcemanager::ITransportChannelSToC::~ITransportChannelSToC((ITransportChannelSToC *)this);
  return this;
}
