// 功能：析构 BpTransportChannelCToS 对象。
// 名称：~BpTransportChannelCToS
// 地址：0x25770
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00025714) */
/* WARNING: Removing unreachable block (ram,0x00025702) */
/* WARNING: Removing unreachable block (ram,0x000256fa) */
/* WARNING: Removing unreachable block (ram,0x0002570c) */
/* WARNING: Removing unreachable block (ram,0x000256ee) */
/* resourcemanager::BpTransportChannelCToS::~BpTransportChannelCToS() */

BpTransportChannelCToS * __thiscall
resourcemanager::BpTransportChannelCToS::~BpTransportChannelCToS(BpTransportChannelCToS *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<resourcemanager::ITransportChannelCToS>::~BpInterface
            ((BpInterface<resourcemanager::ITransportChannelCToS> *)this);
  return this;
}
