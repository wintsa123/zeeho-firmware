// 功能：构造 WMSItemConfig 对象。
// 名称：WMSItemConfig
// 地址：0x16f40
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::WMSItemConfig(int, network::SupplicantApConfig) */

WMSItemConfig * __thiscall
network::WMSItemConfig::WMSItemConfig
          (WMSItemConfig *this,int *param_1,undefined4 param_3,SupplicantApConfig *param_4)

{
  int iVar1;
  int iVar2;

  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  iVar2 = *param_1;
  iVar1 = param_1[7];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(undefined4 *)(this + 4) = param_3;
  SoftapConfig::SoftapConfig((SoftapConfig *)(this + 8));
  SupplicantApConfig::SupplicantApConfig((SupplicantApConfig *)(this + 0xcc),param_4);
  return this;
}
