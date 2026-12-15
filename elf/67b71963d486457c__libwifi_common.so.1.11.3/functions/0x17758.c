// 功能：构造 WMSReplyCommon 对象。
// 名称：WMSReplyCommon
// 地址：0x17758
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WMSReplyCommon::WMSReplyCommon() */

WMSReplyCommon * __thiscall network::WMSReplyCommon::WMSReplyCommon(WMSReplyCommon *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x48));
  WMServiceReply::WMServiceReply((WMServiceReply *)this);
  *(undefined8 *)(this + 0x10) = 0xff;
  *(undefined4 *)this = 0x29e98;
  *(undefined4 *)(this + 0x48) = 0x29ec8;
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  FUN_0001713c(this + 0x18);
  FUN_0001713c(this + 0x30);
  return this;
}
