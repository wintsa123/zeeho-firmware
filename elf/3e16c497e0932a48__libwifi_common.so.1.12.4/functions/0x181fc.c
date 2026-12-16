// 功能：析构 WMServiceNotifyFactory 对象。
// 名称：~WMServiceNotifyFactory
// 地址：0x181fc
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000181aa) */
/* WARNING: Removing unreachable block (ram,0x000181b0) */
/* network::WMServiceNotifyFactory::~WMServiceNotifyFactory() */

WMServiceNotifyFactory * __thiscall
network::WMServiceNotifyFactory::~WMServiceNotifyFactory(WMServiceNotifyFactory *this)

{
  *(undefined4 *)this = 0x29d48;
  *(undefined4 *)(this + 4) = 0x29d70;
  *(undefined **)this = &DAT_00029be0;
  *(undefined **)(this + 4) = &DAT_00029c08;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
