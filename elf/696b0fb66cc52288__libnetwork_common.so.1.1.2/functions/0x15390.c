// 功能：析构 NMServiceNotify 对象。
// 名称：~NMServiceNotify
// 地址：0x15390
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015346) */
/* WARNING: Removing unreachable block (ram,0x0001534c) */
/* network::NMServiceNotify::~NMServiceNotify() */

NMServiceNotify * __thiscall network::NMServiceNotify::~NMServiceNotify(NMServiceNotify *this)

{
  *(undefined4 *)this = 0x276c4;
  *(undefined4 *)(this + 4) = 0x276f4;
  accessory::ServiceNotify::~ServiceNotify((ServiceNotify *)this);
  return this;
}
