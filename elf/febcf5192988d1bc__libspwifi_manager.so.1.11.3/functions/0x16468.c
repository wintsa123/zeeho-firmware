// 功能：SPWifiManagerImpl：启用 WifiP2p。
// 名称：enableWifiP2p
// 地址：0x16468
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::enableWifiP2p(std::__cxx11::string const&) */

void __thiscall spnetwork::SPWifiManagerImpl::enableWifiP2p(SPWifiManagerImpl *this,string *param_1)

{
  enableWifiP2p(this + -8,param_1);
  return;
}
