// 功能：析构 WMServiceReply 对象。
// 名称：~WMServiceReply
// 地址：0x1793c
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000178f2) */
/* WARNING: Removing unreachable block (ram,0x000178f8) */
/* network::WMServiceReply::~WMServiceReply() */

WMServiceReply * __thiscall network::WMServiceReply::~WMServiceReply(WMServiceReply *this)

{
  *(undefined4 *)this = 0x29aa0;
  *(undefined4 *)(this + 4) = 0x29ad0;
  accessory::ServiceReply::~ServiceReply((ServiceReply *)this);
  return this;
}
