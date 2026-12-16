// 功能：析构 WMServiceItem 对象。
// 名称：~WMServiceItem
// 地址：0x16848
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WMServiceItem::~WMServiceItem() */

void __thiscall network::WMServiceItem::~WMServiceItem(WMServiceItem *this)

{
  ~WMServiceItem(this + *(int *)(*(int *)this + -0xc));
  return;
}
