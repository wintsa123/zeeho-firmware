// 功能：通过过程链接表转发对 spnetwork::SPWifiEventListenerImpl::unregistP2pEventListener 的调用。
// 名称：unregistP2pEventListener
// 地址：0x159e0
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall
spnetwork::SPWifiEventListenerImpl::unregistP2pEventListener
          (SPWifiEventListenerImpl *this,SPWifiP2pEventListener *param_1)

{
  unregistP2pEventListener(this,param_1);
  return;
}
