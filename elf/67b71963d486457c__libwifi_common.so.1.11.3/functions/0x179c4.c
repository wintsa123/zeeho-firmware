// 功能：构造 WMServiceProtocol 对象。
// 名称：WMServiceProtocol
// 地址：0x179c4
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000178fc) */
/* WARNING: Removing unreachable block (ram,0x000178c2) */
/* WARNING: Removing unreachable block (ram,0x00017906) */
/* network::WMServiceProtocol::WMServiceProtocol() */

WMServiceProtocol * __thiscall
network::WMServiceProtocol::WMServiceProtocol(WMServiceProtocol *this)

{
  WMServiceNotifyFactory *this_00;
  WMServiceItemFactory *this_01;
  WMServiceReplyFactory *this_02;
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = in_r1[1];
  iVar1 = in_r1[2];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  this_00 = operator_new(0xc);
  WMServiceNotifyFactory::WMServiceNotifyFactory(this_00);
  iVar1 = *(int *)this_00;
  *(WMServiceNotifyFactory **)(this + 4) = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  this_01 = operator_new(0xc);
  WMServiceItemFactory::WMServiceItemFactory(this_01);
  iVar1 = *(int *)this_01;
  *(WMServiceItemFactory **)(this + 8) = this_01;
  android::RefBase::incStrong(this_01 + *(int *)(iVar1 + -0xc));
  this_02 = operator_new(0xc);
  WMServiceReplyFactory::WMServiceReplyFactory(this_02);
  iVar1 = *(int *)this_02;
  *(WMServiceReplyFactory **)(this + 0xc) = this_02;
  android::RefBase::incStrong(this_02 + *(int *)(iVar1 + -0xc));
  return this;
}
