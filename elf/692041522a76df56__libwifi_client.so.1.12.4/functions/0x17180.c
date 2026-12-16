// 功能：构造 WMSItemConfig 对象。
// 名称：WMSItemConfig
// 地址：0x17180
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WMSItemConfig::WMSItemConfig(int, network::SoftapConfig const&) */

WMSItemConfig * __thiscall
network::WMSItemConfig::WMSItemConfig(WMSItemConfig *this,int param_1,SoftapConfig *param_2)

{
  undefined4 uVar1;
  SoftapConfig *in_r3;
  int iVar2;

  WMServiceItem::WMServiceItem((WMServiceItem *)this);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(SoftapConfig **)(this + 4) = param_2;
  SoftapConfig::SoftapConfig((SoftapConfig *)(this + 8),in_r3);
  SupplicantApConfig::SupplicantApConfig((SupplicantApConfig *)(this + 0xcc));
  return this;
}
