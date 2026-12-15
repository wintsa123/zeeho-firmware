// 功能：析构 WMServiceNotifyFactory 对象。
// 名称：~WMServiceNotifyFactory
// 地址：0x17f54
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceNotifyFactory::~WMServiceNotifyFactory() */

WMServiceNotifyFactory * __thiscall
network::WMServiceNotifyFactory::~WMServiceNotifyFactory(WMServiceNotifyFactory *this)

{
  ~WMServiceNotifyFactory(this);
  operator_delete(this,0xc);
  return this;
}
