// 功能：构造 WifiServiceInfo 对象。
// 名称：WifiServiceInfo
// 地址：0x1672c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiServiceInfo::WifiServiceInfo() */

WifiServiceInfo * __thiscall network::WifiServiceInfo::WifiServiceInfo(WifiServiceInfo *this)

{
  WMServiceProtocol *this_00;
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x2ba60;
  *(undefined4 *)(this + 8) = 0x2ba8c;
  this_00 = operator_new(0x18);
  network::WMServiceProtocol::WMServiceProtocol(this_00);
  iVar1 = *(int *)this_00;
  *(WMServiceProtocol **)(this + 4) = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  return this;
}
