// 功能：析构 WMServiceItemFactory 对象。
// 名称：~WMServiceItemFactory
// 地址：0x1815c
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001810a) */
/* WARNING: Removing unreachable block (ram,0x00018110) */
/* network::WMServiceItemFactory::~WMServiceItemFactory() */

WMServiceItemFactory * __thiscall
network::WMServiceItemFactory::~WMServiceItemFactory(WMServiceItemFactory *this)

{
  *(undefined4 *)this = 0x29cb0;
  *(undefined4 *)(this + 4) = 0x29cd8;
  *(undefined **)this = &DAT_00029b48;
  *(undefined **)(this + 4) = &DAT_00029b70;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
