// 功能：析构 WMServiceItemFactory 对象。
// 名称：~WMServiceItemFactory
// 地址：0x17ec8
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WMServiceItemFactory::~WMServiceItemFactory() */

void __thiscall network::WMServiceItemFactory::~WMServiceItemFactory(WMServiceItemFactory *this)

{
  ~WMServiceItemFactory(this + *(int *)(*(int *)this + -0xc));
  return;
}
