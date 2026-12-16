// 功能：构造 NetworkServiceInfo 对象。
// 名称：NetworkServiceInfo
// 地址：0x14858
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkServiceInfo::NetworkServiceInfo() */

NetworkServiceInfo * __thiscall
network::NetworkServiceInfo::NetworkServiceInfo(NetworkServiceInfo *this)

{
  NMServiceProtocol *this_00;
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = in_r1[1];
  iVar1 = in_r1[2];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  this_00 = operator_new(0x18);
  network::NMServiceProtocol::NMServiceProtocol(this_00);
  iVar1 = *(int *)this_00;
  *(NMServiceProtocol **)(this + 4) = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  return this;
}
