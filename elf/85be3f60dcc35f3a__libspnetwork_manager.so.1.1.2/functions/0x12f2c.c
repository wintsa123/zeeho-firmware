// 功能：通过过程链接表转发对 spnetwork::SPNetworkMsgListenerImpl::unregistNetDevMsgListener 的调用。
// 名称：unregistNetDevMsgListener
// 地址：0x12f2c
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall
spnetwork::SPNetworkMsgListenerImpl::unregistNetDevMsgListener
          (SPNetworkMsgListenerImpl *this,SPNetDevMsgListener *param_1)

{
  unregistNetDevMsgListener(this,param_1);
  return;
}
