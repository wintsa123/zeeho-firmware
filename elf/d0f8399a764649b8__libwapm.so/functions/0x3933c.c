// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：routing_mode
// 地址：0x3933c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EchoControlMobileImpl::routing_mode() const */

undefined4 __thiscall webrtc::EchoControlMobileImpl::routing_mode(EchoControlMobileImpl *this)

{
  return *(undefined4 *)(this + 0x24);
}
