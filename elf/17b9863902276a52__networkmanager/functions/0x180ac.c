// 功能：析构 NMServiceNotify 对象。
// 名称：~NMServiceNotify
// 地址：0x180ac
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018062) */
/* WARNING: Removing unreachable block (ram,0x00018068) */
/* network::NMServiceNotify::~NMServiceNotify() */

NMServiceNotify * __thiscall network::NMServiceNotify::~NMServiceNotify(NMServiceNotify *this)

{
  *(undefined4 *)this = 0x3db54;
  *(undefined4 *)(this + 4) = 0x3db84;
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
