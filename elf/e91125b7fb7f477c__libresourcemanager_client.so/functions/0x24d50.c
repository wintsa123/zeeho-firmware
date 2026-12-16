// 功能：构造 ITransportChannelCToS 对象。
// 名称：ITransportChannelCToS
// 地址：0x24d50
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ITransportChannelCToS::ITransportChannelCToS() */

ITransportChannelCToS * __thiscall
resourcemanager::ITransportChannelCToS::ITransportChannelCToS(ITransportChannelCToS *this)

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
