// 功能：构造 ITransportChannelSToC 对象。
// 名称：ITransportChannelSToC
// 地址：0x24a30
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ITransportChannelSToC::ITransportChannelSToC() */

ITransportChannelSToC * __thiscall
resourcemanager::ITransportChannelSToC::ITransportChannelSToC(ITransportChannelSToC *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
