// 功能：析构 ITransportChannelSToC 对象。
// 名称：~ITransportChannelSToC
// 地址：0x24ac8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024aaa) */
/* WARNING: Removing unreachable block (ram,0x00024aa2) */
/* WARNING: Removing unreachable block (ram,0x00024ab4) */
/* resourcemanager::ITransportChannelSToC::~ITransportChannelSToC() */

ITransportChannelSToC * __thiscall
resourcemanager::ITransportChannelSToC::~ITransportChannelSToC(ITransportChannelSToC *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
