// 功能：通过过程链接表转发对 spnetwork::SPWifiEventListenerImpl::unregistStaEventListener 的调用。
// 名称：unregistStaEventListener
// 地址：0x15f38
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall
spnetwork::SPWifiEventListenerImpl::unregistStaEventListener
          (SPWifiEventListenerImpl *this,SPWifiStaEventListener *param_1)

{
  unregistStaEventListener(this,param_1);
  return;
}
