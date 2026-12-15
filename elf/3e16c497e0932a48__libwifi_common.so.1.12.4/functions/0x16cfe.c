// 功能：析构 WMSItemConfig 对象。
// 名称：~WMSItemConfig
// 地址：0x16cfe
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WMSItemConfig::~WMSItemConfig() */

void __thiscall network::WMSItemConfig::~WMSItemConfig(WMSItemConfig *this)

{
  ~WMSItemConfig(this + *(int *)(*(int *)this + -0xc));
  return;
}
