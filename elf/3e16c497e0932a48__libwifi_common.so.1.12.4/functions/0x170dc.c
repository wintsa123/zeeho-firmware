// 功能：析构 WMServiceNotify 对象。
// 名称：~WMServiceNotify
// 地址：0x170dc
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000170be) */
/* WARNING: Removing unreachable block (ram,0x000170b6) */
/* WARNING: Removing unreachable block (ram,0x000170c8) */
/* network::WMServiceNotify::~WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::~WMServiceNotify(WMServiceNotify *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
