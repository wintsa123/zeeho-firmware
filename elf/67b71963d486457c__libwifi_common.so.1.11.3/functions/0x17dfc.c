// 功能：析构 WMServiceReplyFactory 对象。
// 名称：~WMServiceReplyFactory
// 地址：0x17dfc
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017daa) */
/* WARNING: Removing unreachable block (ram,0x00017db0) */
/* network::WMServiceReplyFactory::~WMServiceReplyFactory() */

WMServiceReplyFactory * __thiscall
network::WMServiceReplyFactory::~WMServiceReplyFactory(WMServiceReplyFactory *this)

{
  *(undefined4 *)this = 0x29cfc;
  *(undefined4 *)(this + 4) = 0x29d24;
  *(undefined **)this = &DAT_00029b94;
  *(undefined **)(this + 4) = &DAT_00029bbc;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
