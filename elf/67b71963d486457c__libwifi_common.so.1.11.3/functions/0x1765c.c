// 功能：构造 WMServiceReply 对象。
// 名称：WMServiceReply
// 地址：0x1765c
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceReply::WMServiceReply() */

WMServiceReply * __thiscall network::WMServiceReply::WMServiceReply(WMServiceReply *this)

{
  accessory::ServiceReply::ServiceReply((ServiceReply *)this);
  *(undefined4 *)this = 0x29aa0;
  *(undefined4 *)(this + 4) = 0x29ad0;
  return this;
}
