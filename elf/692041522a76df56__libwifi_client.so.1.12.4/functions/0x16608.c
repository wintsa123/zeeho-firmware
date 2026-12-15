// 功能：析构 WMServiceItem 对象。
// 名称：~WMServiceItem
// 地址：0x16608
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000164c6) */
/* WARNING: Removing unreachable block (ram,0x000164cc) */
/* network::WMServiceItem::~WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::~WMServiceItem(WMServiceItem *this)

{
  *(undefined4 *)this = 0x2b9ac;
  *(undefined4 *)(this + 4) = 0x2b9dc;
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
