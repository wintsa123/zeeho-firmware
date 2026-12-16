// 功能：析构 WMServiceItem 对象。
// 名称：~WMServiceItem
// 地址：0x15a6c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015986) */
/* WARNING: Removing unreachable block (ram,0x0001598c) */
/* network::WMServiceItem::~WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::~WMServiceItem(WMServiceItem *this)

{
  *(undefined4 *)this = 0x2a9fc;
  *(undefined4 *)(this + 4) = 0x2aa2c;
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
