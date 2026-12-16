// 功能：析构 WMServiceNotify 对象。
// 名称：~WMServiceNotify
// 地址：0x17110
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WMServiceNotify::~WMServiceNotify() */

void __thiscall network::WMServiceNotify::~WMServiceNotify(WMServiceNotify *this)

{
  ~WMServiceNotify(this + *(int *)(*(int *)this + -0xc));
  return;
}
