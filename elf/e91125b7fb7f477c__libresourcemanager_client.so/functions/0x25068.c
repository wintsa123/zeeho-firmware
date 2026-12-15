// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x25068
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002500c) */
/* WARNING: Removing unreachable block (ram,0x00024ffc) */
/* WARNING: Removing unreachable block (ram,0x00024fea) */
/* WARNING: Removing unreachable block (ram,0x00024ff2) */
/* WARNING: Removing unreachable block (ram,0x00025004) */
/* WARNING: Removing unreachable block (ram,0x00024fde) */
/* android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface() */

BnInterface<resourcemanager::ITransportChannelCToS> * __thiscall
android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface
          (BnInterface<resourcemanager::ITransportChannelCToS> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  resourcemanager::ITransportChannelCToS::~ITransportChannelCToS((ITransportChannelCToS *)this);
  return this;
}
