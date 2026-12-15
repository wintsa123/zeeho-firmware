// 功能：析构 WMServiceItem 对象。
// 名称：~WMServiceItem
// 地址：0x15a84
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceItem::~WMServiceItem() */

WMServiceItem * __thiscall network::WMServiceItem::~WMServiceItem(WMServiceItem *this)

{
  ~WMServiceItem(this);
  operator_delete(this,0xc);
  return this;
}
