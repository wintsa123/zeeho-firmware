// 功能：析构 WMServiceReply 对象。
// 名称：~WMServiceReply
// 地址：0x17968
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WMServiceReply::~WMServiceReply() */

void __thiscall network::WMServiceReply::~WMServiceReply(WMServiceReply *this)

{
  ~WMServiceReply(this + *(int *)(*(int *)this + -0xc));
  return;
}
