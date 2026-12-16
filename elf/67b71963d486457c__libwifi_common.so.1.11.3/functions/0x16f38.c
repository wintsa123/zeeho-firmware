// 功能：析构 WMServiceNotify 对象。
// 名称：~WMServiceNotify
// 地址：0x16f38
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMServiceNotify::~WMServiceNotify() */

WMServiceNotify * __thiscall network::WMServiceNotify::~WMServiceNotify(WMServiceNotify *this)

{
  ~WMServiceNotify(this);
  operator_delete(this,0xc);
  return this;
}
