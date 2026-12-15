// 功能：析构 NMServiceItem 对象。
// 名称：~NMServiceItem
// 地址：0x14710
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000146c6) */
/* WARNING: Removing unreachable block (ram,0x000146cc) */
/* network::NMServiceItem::~NMServiceItem() */

NMServiceItem * __thiscall network::NMServiceItem::~NMServiceItem(NMServiceItem *this)

{
  *(undefined4 *)this = 0x26c04;
  *(undefined4 *)(this + 4) = 0x26c34;
  accessory::ServiceItem::~ServiceItem((ServiceItem *)this);
  return this;
}
