// 功能：析构 BnTransportChannelCToS 对象。
// 名称：~BnTransportChannelCToS
// 地址：0x256b8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002565e) */
/* WARNING: Removing unreachable block (ram,0x0002564c) */
/* WARNING: Removing unreachable block (ram,0x00025644) */
/* WARNING: Removing unreachable block (ram,0x00025656) */
/* WARNING: Removing unreachable block (ram,0x00025638) */
/* resourcemanager::BnTransportChannelCToS::~BnTransportChannelCToS() */

BnTransportChannelCToS * __thiscall
resourcemanager::BnTransportChannelCToS::~BnTransportChannelCToS(BnTransportChannelCToS *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<resourcemanager::TransportChannelCToSReceiver>::~sp
            ((sp<resourcemanager::TransportChannelCToSReceiver> *)(this + 0x10));
  android::BnInterface<resourcemanager::ITransportChannelCToS>::~BnInterface
            ((BnInterface<resourcemanager::ITransportChannelCToS> *)this);
  return this;
}
