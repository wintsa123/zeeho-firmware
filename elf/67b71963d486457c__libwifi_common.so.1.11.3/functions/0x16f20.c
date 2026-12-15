// 功能：析构 WMServiceNotify 对象。
// 名称：~WMServiceNotify
// 地址：0x16f20
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016ed6) */
/* WARNING: Removing unreachable block (ram,0x00016edc) */
/* network::WMServiceNotify::~WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::~WMServiceNotify(WMServiceNotify *this)

{
  *(undefined4 *)this = 0x2955c;
  *(undefined4 *)(this + 4) = 0x2958c;
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
