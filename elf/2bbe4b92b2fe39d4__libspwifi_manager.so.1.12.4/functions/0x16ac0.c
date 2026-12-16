// 功能：SPWifiManagerImpl：禁用 WifiP2p。
// 名称：disableWifiP2p
// 地址：0x16ac0
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::disableWifiP2p(std::__cxx11::string const&) */

void __thiscall
spnetwork::SPWifiManagerImpl::disableWifiP2p(SPWifiManagerImpl *this,string *param_1)

{
  disableWifiP2p(this + -8,param_1);
  return;
}
