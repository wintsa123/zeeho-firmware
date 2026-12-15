// 功能：析构 WMSNotifyCommon 对象。
// 名称：~WMSNotifyCommon
// 地址：0x170bc
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSNotifyCommon::~WMSNotifyCommon() */

WMSNotifyCommon * __thiscall network::WMSNotifyCommon::~WMSNotifyCommon(WMSNotifyCommon *this)

{
  ~WMSNotifyCommon(this);
  operator_delete(this,100);
  return this;
}
