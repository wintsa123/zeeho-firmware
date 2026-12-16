// 功能：构造 WMServiceReply 对象。
// 名称：WMServiceReply
// 地址：0x17640
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceReply::WMServiceReply() */

WMServiceReply * __thiscall network::WMServiceReply::WMServiceReply(WMServiceReply *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  accessory::ServiceReply::ServiceReply((ServiceReply *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[5];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
