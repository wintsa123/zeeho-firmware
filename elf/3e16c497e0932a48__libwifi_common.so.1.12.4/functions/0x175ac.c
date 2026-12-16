// 功能：构造 WMServiceNotify 对象。
// 名称：WMServiceNotify
// 地址：0x175ac
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMServiceNotify::WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::WMServiceNotify(WMServiceNotify *this)

{
  accessory::ServiceNotify::ServiceNotify((ServiceNotify *)this);
  *(undefined4 *)this = 0x2955c;
  *(undefined4 *)(this + 4) = 0x2958c;
  return this;
}
