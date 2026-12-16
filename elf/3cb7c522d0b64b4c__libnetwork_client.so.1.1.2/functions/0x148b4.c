// 功能：构造 NetworkServiceInfo 对象。
// 名称：NetworkServiceInfo
// 地址：0x148b4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkServiceInfo::NetworkServiceInfo() */

NetworkServiceInfo * __thiscall
network::NetworkServiceInfo::NetworkServiceInfo(NetworkServiceInfo *this)

{
  NMServiceProtocol *this_00;
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x26cb8;
  *(undefined4 *)(this + 8) = 0x26ce4;
  this_00 = operator_new(0x18);
  network::NMServiceProtocol::NMServiceProtocol(this_00);
  iVar1 = *(int *)this_00;
  *(NMServiceProtocol **)(this + 4) = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  return this;
}
