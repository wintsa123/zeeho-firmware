// 功能：析构 ServiceItem 对象。
// 名称：~ServiceItem
// 地址：0x167dc
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::ServiceItem::~ServiceItem() */

void __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  ~ServiceItem(this + *(int *)(*(int *)this + -0xc));
  return;
}
