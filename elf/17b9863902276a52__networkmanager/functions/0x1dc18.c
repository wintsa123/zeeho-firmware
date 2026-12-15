// 功能：构造 WMServiceNotify 对象。
// 名称：WMServiceNotify
// 地址：0x1dc18
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* network::WMServiceNotify::WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::WMServiceNotify(WMServiceNotify *this)

{
  accessory::ServiceNotify::ServiceNotify((ServiceNotify *)this);
  *(undefined4 *)this = 0x3e880;
  *(undefined4 *)(this + 4) = 0x3e8b0;
  return this;
}
