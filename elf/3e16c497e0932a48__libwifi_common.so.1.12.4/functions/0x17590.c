// 功能：构造 WMServiceNotify 对象。
// 名称：WMServiceNotify
// 地址：0x17590
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceNotify::WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::WMServiceNotify(WMServiceNotify *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  accessory::ServiceNotify::ServiceNotify((ServiceNotify *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[5];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
