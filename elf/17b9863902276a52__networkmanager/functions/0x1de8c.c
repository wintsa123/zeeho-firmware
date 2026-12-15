// 功能：构造 WMServiceReply 对象。
// 名称：WMServiceReply
// 地址：0x1de8c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* network::WMServiceReply::WMServiceReply() */

WMServiceReply * __thiscall network::WMServiceReply::WMServiceReply(WMServiceReply *this)

{
  accessory::ServiceReply::ServiceReply((ServiceReply *)this);
  *(undefined4 *)this = 0x3e990;
  *(undefined4 *)(this + 4) = 0x3e9c0;
  return this;
}
