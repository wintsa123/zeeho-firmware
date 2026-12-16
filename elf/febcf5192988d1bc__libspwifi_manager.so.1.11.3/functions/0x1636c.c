// 功能：SPWifiManagerImpl：设置 P2pDeviceName。
// 名称：setP2pDeviceName
// 地址：0x1636c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spnetwork::SPWifiManagerImpl::setP2pDeviceName(std::__cxx11::string const&)
    */

void __thiscall
spnetwork::SPWifiManagerImpl::setP2pDeviceName(SPWifiManagerImpl *this,string *param_1)

{
  setP2pDeviceName(this + -8,param_1);
  return;
}
