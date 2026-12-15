// 功能：构造 NMServiceNotify 对象。
// 名称：NMServiceNotify
// 地址：0x18028
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* network::NMServiceNotify::NMServiceNotify() */

NMServiceNotify * __thiscall network::NMServiceNotify::NMServiceNotify(NMServiceNotify *this)

{
  accessory::ServiceNotify::ServiceNotify((ServiceNotify *)this);
  *(undefined4 *)this = 0x3db54;
  *(undefined4 *)(this + 4) = 0x3db84;
  return this;
}
