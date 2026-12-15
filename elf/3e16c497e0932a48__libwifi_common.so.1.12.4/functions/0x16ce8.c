// 功能：析构 WMSItemConfig 对象。
// 名称：~WMSItemConfig
// 地址：0x16ce8
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::~WMSItemConfig() */

WMSItemConfig * __thiscall network::WMSItemConfig::~WMSItemConfig(WMSItemConfig *this)

{
  ~WMSItemConfig(this);
  operator_delete(this,0x134);
  return this;
}
