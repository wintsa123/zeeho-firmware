// 功能：SPWifiManagerImpl：禁用 WifiSta。
// 名称：disableWifiSta
// 地址：0x16218
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::disableWifiSta(std::__cxx11::string const&) */

void __thiscall
spnetwork::SPWifiManagerImpl::disableWifiSta(SPWifiManagerImpl *this,string *param_1)

{
  disableWifiSta(this + -4,param_1);
  return;
}
