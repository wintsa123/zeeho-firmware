// 功能：通过过程链接表转发对 spnetwork::SPWifiEventListenerImpl::registStaEventListener 的调用。
// 名称：registStaEventListener
// 地址：0x15f14
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall
spnetwork::SPWifiEventListenerImpl::registStaEventListener
          (SPWifiEventListenerImpl *this,SPWifiStaEventListener *param_1)

{
  registStaEventListener(this,param_1);
  return;
}
