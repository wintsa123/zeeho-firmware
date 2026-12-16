// 功能：SPWifiManagerImpl：启用 WifiSta。
// 名称：enableWifiSta
// 地址：0x161c4
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::enableWifiSta(std::__cxx11::string const&) */

void __thiscall spnetwork::SPWifiManagerImpl::enableWifiSta(SPWifiManagerImpl *this,string *param_1)

{
  enableWifiSta(this + -4,param_1);
  return;
}
