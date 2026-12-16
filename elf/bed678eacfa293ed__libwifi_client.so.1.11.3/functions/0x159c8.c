// 功能：析构 WMServiceItem 对象。
// 名称：~WMServiceItem
// 地址：0x159c8
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000159aa) */
/* WARNING: Removing unreachable block (ram,0x000159a2) */
/* WARNING: Removing unreachable block (ram,0x000159b4) */
/* network::WMServiceItem::~WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::~WMServiceItem(WMServiceItem *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
