// 功能：SPWifiManagerImpl：停止 P2pListen。
// 名称：stopP2pListen
// 地址：0x16614
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::stopP2pListen(std::__cxx11::string const&) */

void __thiscall spnetwork::SPWifiManagerImpl::stopP2pListen(SPWifiManagerImpl *this,string *param_1)

{
  stopP2pListen(this + -8,param_1);
  return;
}
