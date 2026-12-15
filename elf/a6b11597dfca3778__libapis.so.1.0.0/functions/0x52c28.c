// 功能：WifiControlPrivate：处理 NetlinkEvent 事件。
// 名称：onNetlinkEvent
// 地址：0x52c28
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to WifiControlPrivate::onNetlinkEvent(service_utils::NetlinkEventDetail const&)
    */

void __thiscall
WifiControlPrivate::onNetlinkEvent(WifiControlPrivate *this,NetlinkEventDetail *param_1)

{
  onNetlinkEvent(this + -8,param_1);
  return;
}
