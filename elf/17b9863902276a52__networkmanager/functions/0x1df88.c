// 功能：构造 WMSReplyCommon 对象。
// 名称：WMSReplyCommon
// 地址：0x1df88
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* network::WMSReplyCommon::WMSReplyCommon() */

WMSReplyCommon * __thiscall network::WMSReplyCommon::WMSReplyCommon(WMSReplyCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x48));
  WMServiceReply::WMServiceReply((WMServiceReply *)this);
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined **)this = &VTT;
  *(code **)(this + 0x48) = network_pps::NetEventPublisher::publishNetlinkEvent;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_0001db54(this + 0x18);
  FUN_0001db54(this + 0x30);
  return this;
}
