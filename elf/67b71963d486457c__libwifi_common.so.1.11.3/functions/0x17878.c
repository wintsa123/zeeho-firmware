// 功能：析构 WMServiceProtocol 对象。
// 名称：~WMServiceProtocol
// 地址：0x17878
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WMServiceProtocol::~WMServiceProtocol() */

void __thiscall network::WMServiceProtocol::~WMServiceProtocol(WMServiceProtocol *this)

{
  ~WMServiceProtocol(this + *(int *)(*(int *)this + -0xc));
  return;
}
