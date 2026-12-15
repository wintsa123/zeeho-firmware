// 功能：WifiControlPrivate：处理 WifiApEvent 事件。
// 名称：onWifiApEvent
// 地址：0x52d58
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to WifiControlPrivate::onWifiApEvent(network::WifiApEventDetail const&) */

void __thiscall
WifiControlPrivate::onWifiApEvent(WifiControlPrivate *this,WifiApEventDetail *param_1)

{
  onWifiApEvent(this + -0x18,param_1);
  return;
}
