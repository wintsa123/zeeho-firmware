// 功能：构造 NMServiceNotify 对象。
// 名称：NMServiceNotify
// 地址：0x156e4
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceNotify::NMServiceNotify() */

NMServiceNotify * __thiscall network::NMServiceNotify::NMServiceNotify(NMServiceNotify *this)

{
  accessory::ServiceNotify::ServiceNotify((ServiceNotify *)this);
  *(undefined4 *)this = 0x276c4;
  *(undefined4 *)(this + 4) = 0x276f4;
  return this;
}
