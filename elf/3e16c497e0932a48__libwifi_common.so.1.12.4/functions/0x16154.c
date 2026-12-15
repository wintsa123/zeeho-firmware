// 功能：通过过程链接表转发对 accessory::ServiceItem::~ServiceItem 的调用。
// 名称：~ServiceItem
// 地址：0x16154
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall accessory::ServiceItem::~ServiceItem(ServiceItem *this)

{
  ~ServiceItem(this);
  return;
}
