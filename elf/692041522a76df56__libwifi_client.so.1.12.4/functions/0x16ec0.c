// 功能：构造 WMSItemConfig 对象。
// 名称：WMSItemConfig
// 地址：0x16ec0
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::WMSItemConfig(int, network::SupplicantApConfig) */

WMSItemConfig * __thiscall
network::WMSItemConfig::WMSItemConfig
          (WMSItemConfig *this,undefined4 param_1,SupplicantApConfig *param_3)

{
  android::RefBase::RefBase((RefBase *)(this + 300));
  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  *(undefined4 *)(this + 4) = param_1;
  *(code **)this = std::__throw_bad_alloc;
  *(code **)(this + 300) = android::RefBase::onLastWeakRef;
  SoftapConfig::SoftapConfig((SoftapConfig *)(this + 8));
  SupplicantApConfig::SupplicantApConfig((SupplicantApConfig *)(this + 0xcc),param_3);
  return this;
}
