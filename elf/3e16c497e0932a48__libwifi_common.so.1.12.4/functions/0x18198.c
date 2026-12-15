// 功能：析构 WMServiceItemFactory 对象。
// 名称：~WMServiceItemFactory
// 地址：0x18198
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018148) */
/* WARNING: Removing unreachable block (ram,0x00018136) */
/* WARNING: Removing unreachable block (ram,0x0001813e) */
/* WARNING: Removing unreachable block (ram,0x0001812c) */
/* network::WMServiceItemFactory::~WMServiceItemFactory() */

WMServiceItemFactory * __thiscall
network::WMServiceItemFactory::~WMServiceItemFactory(WMServiceItemFactory *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
